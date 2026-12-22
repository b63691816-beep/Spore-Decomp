/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x007fde00 (47 insns) */
uint FUN_007fde00(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx + 0x4u)));
  fa = esi; fb = (*(uint *)(eax + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(eax + 0x14u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa <= fb)) goto L_7fde63;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
L_7fde20: ;
  ecx = (uint)((*(uint *)(esi)));
  edi = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fde2f;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fde2f: ;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fde50;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x243a853u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_7fde50;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fde50: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  *(uint *)(esi) = (uint)(edi);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebp; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(ecx + 0x14u)) & 0xffffffffu;
  if ((fa < fb)) goto L_7fde20;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_7fde63: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fde70 (40 insns) */
uint FUN_007fde70(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(edi + 0x14u)));
  fa = esi; fb = (*(uint *)(edi + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fdec7;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(ecx + 0x4u) = (uint)(eax);
  edx = (uint)((*(uint *)(edi + 0x14u)));
  *(uint *)(ecx + 0x8u) = (uint)(edx);
  *(uint *)(ecx) = (uint)(((uint)GIMG(0x1415fa4u)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(edi + 0x14u)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa <= fb)) goto L_7fdec2;
L_7fdeb2: ;
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(eax) = (uint)(edx);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = (*(uint *)(edi + 0x14u)) & 0xffffffffu;
  if ((fa < fb)) goto L_7fdeb2;
L_7fdec2: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fdec7: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fded0 (11 insns) */
uint FUN_007fded0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1415fa4u)));
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fa = edx; fb = (*(uint *)(ecx + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x14u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdf00 (7 insns) */
uint FUN_007fdf00(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdf20 (4 insns) */
uint FUN_007fdf20(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x48u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdf30 (7 insns) */
uint FUN_007fdf30(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x44u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdf50 (2 insns) */
uint FUN_007fdf50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe330(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdf60 (2 insns) */
uint FUN_007fdf60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xcu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe330(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fdfe0 (36 insns) */
uint FUN_007fdfe0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_007f9ae0(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x40u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fe030;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x254a4bbu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_7fe02f;
  fa = (*(uint *)(esi + 0x38u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7fe026;
  ecx = (uint)((*(uint *)(esi + 0x38u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00985db0(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe026: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00985db0(ecx, *(uint *)esp);
  esp += 0x4u;
L_7fe02f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_7fe030: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe0b0 (2 insns) */
uint FUN_007fe0b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x33f7ad6u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe0c0 (2 insns) */
uint FUN_007fe0c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe390(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe0d0 (2 insns) */
uint FUN_007fe0d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xcu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe390(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe0e0 (19 insns) */
uint FUN_007fe0e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  fr = edi & edi;
  if ((!(fr == 0u))) goto L_7fe0fd;
  ecx = (uint)((*(uint *)(esi + 0x40u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fe0fd;
  *(uint *)(esi + 0x40u) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fe0fd: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_007f9ae0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe110 (9 insns) */
uint FUN_007fe110(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(ecx + 0x40u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fe127;
  *(uint *)(ecx + 0x40u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_7fe127: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe3f0 (242 insns) */
uint FUN_007fe3f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7fe633;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_7fe633;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7fe633;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fe130(ecx));
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_7fe629;
  eax = (uint)((*(uint *)(edi + 0x3cu)));
  fa = eax & 0xffffffffu; fb = 0x13u & 0xffffffffu;
  if ((fa > fb)) goto L_7fe629;
  switch (eax) {
    case 0: goto L_7fe44f;
    case 1: goto L_7fe46d;
    case 2: goto L_7fe48b;
    case 3: goto L_7fe4a9;
    case 4: goto L_7fe4c7;
    case 5: goto L_7fe4e5;
    case 6: goto L_7fe503;
    case 7: goto L_7fe524;
    case 8: goto L_7fe545;
    case 9: goto L_7fe545;
    case 10: goto L_7fe59d;
    case 11: goto L_7fe59d;
    case 12: goto L_7fe5bd;
    case 13: goto L_7fe5bd;
    case 14: goto L_7fe5dd;
    case 15: goto L_7fe5ec;
    case 16: goto L_7fe580;
    case 17: goto L_7fe5fe;
    case 18: goto L_7fe608;
    case 19: goto L_7fe608;
    default: ghidra_trap();
  }
L_7fe44f: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe46d: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe48b: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe4a9: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe4c7: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe4e5: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe503: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1000u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe524: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1000u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe545: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005ca960(*(uint *)esp));
  ebx = (uint)(eax);
  esp += 0x4u;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_7fe629;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa == fb)) goto L_7fe629;
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  edx = (uint)((*(uint *)(ebx)));
  eax = (eax & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ecx = (uint)((eax & 0xffu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
L_7fe57b: ;
  edx = (uint)((*(uint *)(edx + 0x28u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_7fe580: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
L_7fe588: ;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe59d: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005ca960(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fe629;
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0xau & 0xffffffffu;
  edx = (uint)((*(uint *)(eax)));
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ecx = (uint)((ecx & 0xffu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  goto L_7fe57b;
L_7fe5bd: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005ca960(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fe629;
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  edx = (uint)((*(uint *)(eax)));
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ecx = (uint)((ecx & 0xffu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  goto L_7fe57b;
L_7fe5dd: ;
  ecx = (uint)((*(uint *)(edi + 0x48u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_7fe580;
L_7fe5ec: ;
  ecx = (uint)((*(uint *)(edi + 0x48u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_7fe580;
L_7fe5fe: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x98u)));
  goto L_7fe588;
L_7fe608: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x14u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x58u)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0x12u & 0xffffffffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = esi;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_7fe629: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_7fe633: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe4a9 (14 insns) [esp_unbalanced] */
uint FUN_007fe4a9(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[67] = a0;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe524 (14 insns) [esp_unbalanced] */
uint FUN_007fe524(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[67] = a0;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1000u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe57b (2 insns) */
uint FUN_007fe57b(uint p_ecx, uint p_edx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[65] = a0;
  edx = (uint)((*(uint *)(edx + 0x28u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)());
  ghidra_in_esi = esi; ghidra_in_edi = edi;
  eax = FUN_007fe580(*(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe580 (12 insns) [esp_unbalanced] */
uint FUN_007fe580(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[66] = a0;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe59d (13 insns) */
uint FUN_007fe59d(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[67] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005ca960(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) {
  ghidra_in_edi = edi;
  eax = FUN_007fe629(*(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0xau & 0xffffffffu;
  edx = (uint)((*(uint *)(eax)));
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ecx = (uint)((ecx & 0xffu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  ghidra_in_esi = esi; ghidra_in_edi = edi;
  eax = FUN_007fe57b(ecx, edx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe5bd (21 insns) [esp_unbalanced] */
uint FUN_007fe5bd(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[67] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005ca960(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fe629;
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  edx = (uint)((*(uint *)(eax)));
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ecx = (uint)((ecx & 0xffu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  ghidra_in_esi = esi; ghidra_in_edi = edi;
  eax = FUN_007fe57b(ecx, edx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
L_7fe629: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe629 (8 insns) [esp_unbalanced] */
uint FUN_007fe629(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[66] = a0;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_007fb3b0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x007fe63c: not lifted: insn in @7fe63d */
uint FUN_007fe63c() { ghidra_unimplemented("FUN_007fe63c"); return 0u; }

/* lifted from 0x007fe690 (47 insns) */
uint FUN_007fe690(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx + 0x4u)));
  fa = esi; fb = (*(uint *)(eax + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(eax + 0x14u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa <= fb)) goto L_7fe6f3;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
L_7fe6b0: ;
  ecx = (uint)((*(uint *)(esi)));
  edi = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fe6bf;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fe6bf: ;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_7fe6e0;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x243c076u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_7fe6e0;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_7fe6e0: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  *(uint *)(esi) = (uint)(edi);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebp; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(ecx + 0x14u)) & 0xffffffffu;
  if ((fa < fb)) goto L_7fe6b0;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_7fe6f3: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe700 (40 insns) */
uint FUN_007fe700(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(edi + 0x14u)));
  fa = esi; fb = (*(uint *)(edi + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_7fe757;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(ecx + 0x4u) = (uint)(eax);
  edx = (uint)((*(uint *)(edi + 0x14u)));
  *(uint *)(ecx + 0x8u) = (uint)(edx);
  *(uint *)(ecx) = (uint)(((uint)GIMG(0x1416040u)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(edi + 0x14u)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa <= fb)) goto L_7fe752;
L_7fe742: ;
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(eax) = (uint)(edx);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = (*(uint *)(edi + 0x14u)) & 0xffffffffu;
  if ((fa < fb)) goto L_7fe742;
L_7fe752: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_7fe757: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe760 (11 insns) */
uint FUN_007fe760(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1416040u)));
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fa = edx; fb = (*(uint *)(ecx + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x14u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe790 (2 insns) */
uint FUN_007fe790(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x255e38eu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe7a0 (4 insns) */
uint FUN_007fe7a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(ecx + 0x68u)) & 0xffffffffu; fb = 0x25a5f84u & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe8c0 (35 insns) */
uint FUN_007fe8c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_7fe912;
  fa = (*(uint *)(esi + 0x68u)) & 0xffffffffu; fb = 0x25a61c5u & 0xffffffffu;
  if ((fa != fb)) goto L_7fe912;
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x4u));
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = (uint)(0xffffffffu);
  eax = (uint)(FUN_007fa520(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_7fe912;
  eax = (uint)((*(uint *)(esi + 0x74u)));
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa > fb)) goto L_7fe912;
  switch (eax) {
    case 0: goto L_7fe907;
    case 1: goto L_7fe912;
    case 2: goto L_7fe907;
    case 3: goto L_7fe903;
    default: ghidra_trap();
  }
L_7fe903: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  goto L_7fe909;
L_7fe907: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
L_7fe909: ;
  ecx = (uint)(esi);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_7fe912: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_007fb480(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x007fe920: not lifted: write operand es @7fe920 */
uint FUN_007fe920() { ghidra_unimplemented("FUN_007fe920"); return 0u; }

/* lifted from 0x007fe990 (17 insns) */
uint FUN_007fe990(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(ecx + 0x4u)));
  esp -= 0x10u;
  eax = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_007fb440(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax) = (uint)(edx);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe9d0 (7 insns) */
uint FUN_007fe9d0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x28u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fe9f0 (4 insns) */
uint FUN_007fe9f0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fea00 (7 insns) */
uint FUN_007fea00(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fea20 (2 insns) */
uint FUN_007fea20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe7b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fea30 (2 insns) */
uint FUN_007fea30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x10u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fea90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fea40 (2 insns) */
uint FUN_007fea40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fea90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fea50 (2 insns) */
uint FUN_007fea50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe7b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007feb40 (15 insns) */
uint FUN_007feb40(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  eax = (uint)((*(uint *)(edx + 0x14u)));
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx - 0x4u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(esi);
  *(uint *)(eax + 0x8u) = (uint)(0x1u);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x14161f4u)));
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007fed8a (6 insns) [esp_unbalanced] */
uint FUN_007fed8a(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x007fee47: not lifted: code label inside a function (uses caller ebp) */
uint FUN_007fee47() { ghidra_unimplemented("FUN_007fee47"); return 0u; }

uint LAB_007fee47() { ghidra_unimplemented("LAB_007fee47"); return 0u; }

/* 0x007ff333: not lifted: code label inside a function (uses caller ebp) */
uint FUN_007ff333() { ghidra_unimplemented("FUN_007ff333"); return 0u; }

uint LAB_007ff333() { ghidra_unimplemented("LAB_007ff333"); return 0u; }

/* lifted from 0x007ff3ef (5 insns) [esp_unbalanced] */
uint FUN_007ff3ef(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_007ff3ef(uint a0, uint a1) { return FUN_007ff3ef(a0, a1); }

/* lifted from 0x007ff4c0 (2 insns) */
uint FUN_007ff4c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x25611edu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff4d0 (2 insns) */
uint FUN_007ff4d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe930(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff4e0 (2 insns) */
uint FUN_007ff4e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fea90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff4f0 (2 insns) */
uint FUN_007ff4f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fea90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff500 (2 insns) */
uint FUN_007ff500(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x18u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007fe930(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff540 (2 insns) */
uint FUN_007ff540(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x254aa82u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff550 (9 insns) */
uint FUN_007ff550(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x254aa7eu & 0xffffffffu;
  if ((fa == fb)) goto L_7ff56b;
  fa = eax & 0xffffffffu; fb = 0x254a4bbu & 0xffffffffu;
  if ((fa == fb)) goto L_7ff56b;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_007f9800(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_7ff56b: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff570 (35 insns) */
uint FUNCI_007ff570(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x10u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_7ff5c0;
  fa = (*(uint *)(esp + 0xcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_7ff5c0;
  fa = (*(uchar *)(esi + 0xdu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_7ff597;
  fa = (*(uchar *)(esi + 0xcu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_7ff597;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x28u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uchar *)(esi + 0xcu) = (uchar)(0x1u);
L_7ff597: ;
  fp[0] = (double)(*(float *)(esp + 0x8u));
  eax = (uint)((*(uint *)(esi + 0x14u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0x10u)));
  ebx = (uint)((*(uint *)(edi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x18u)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007f5eb0(*(uint *)esp, *(uint *)(esp + 0x4u), ghidra_u2f(*(uint *)(esp + 0x8u))));
  edx = (uint)((*(uint *)(ebx + 0x5cu)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_7ff5c0: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff5d0 (6 insns) */
uint FUN_007ff5d0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(ecx + 0x18u) = (uint)(eax);
  *(uint *)(ecx + 0x14u) = (uint)(edx);
  *(uchar *)(ecx + 0xdu) = (uchar)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff5f0 (4 insns) */
uint FUN_007ff5f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(ecx + 0x14u) = (uint)(eax);
  *(uchar *)(ecx + 0xdu) = (uchar)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff660 (2 insns) */
uint FUN_007ff660(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x269efe5u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff670 (9 insns) */
uint FUN_007ff670(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x269efe1u & 0xffffffffu;
  if ((fa == fb)) goto L_7ff68b;
  fa = eax & 0xffffffffu; fb = 0x254a4bbu & 0xffffffffu;
  if ((fa == fb)) goto L_7ff68b;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_007f9800(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_7ff68b: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff690 (6 insns) */
uint FUN_007ff690(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx + 0x18u) = xm[0].u[0];
  *(uchar *)(ecx + 0xdu) = (uchar)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff6b0 (4 insns) */
uint FUN_007ff6b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx + 0x18u) = xm[0].u[0];
  *(uchar *)(ecx + 0xdu) = (uchar)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff6d0 (3 insns) */
uint FUN_007ff6d0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx + 0x1cu) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff6e0 (7 insns) */
uint FUN_007ff6e0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff700 (4 insns) */
uint FUN_007ff700(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x24u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff710 (7 insns) */
uint FUN_007ff710(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff730 (2 insns) */
uint FUN_007ff730(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007ff7a0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff8c0 (14 insns) */
uint FUN_007ff8c0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x14u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(esi);
  *(uint *)(eax + 0x8u) = (uint)(0x1u);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1416460u)));
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff940 (16 insns) */
uint FUN_007ff940(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(ecx + 0x4u)));
  esp -= 0x10u;
  eax = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_007fb250(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(eax) = (uint)(edx);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff970 (7 insns) */
uint FUN_007ff970(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x34u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff990 (7 insns) */
uint FUN_007ff990(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x38u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ff9b0 (4 insns) */
uint FUN_007ff9b0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ffa30 (2 insns) */
uint FUN_007ffa30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x33c9c5bu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ffa40 (2 insns) */
uint FUN_007ffa40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00800060(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x007ffc50 (9 insns) */
uint FUN_007ffc50(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(ecx + 0x1cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_7ffc67;
  *(uint *)(ecx + 0x1cu) = (uint)(0x0u);
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_7ffc67: ;
  ghidra_edx = edx; return eax;
}

/* 0x007ffc70: not lifted: ci: stack args far beyond signature */
uint FUNCI_007ffc70() { ghidra_unimplemented("FUNCI_007ffc70"); return 0u; }

/* lifted from 0x00800000 (6 insns) [esp_unbalanced] */
uint FUN_00800000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* 0x0080000c: not lifted: bad insn */
uint FUN_0080000c() { ghidra_unimplemented("FUN_0080000c"); return 0u; }

/* lifted from 0x008000b0 (8 insns) */
uint FUN_008000b0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8000c5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8000c5;
  *(uint *)(eax) = (uint)(0x279bf9eu);
L_8000c5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008000d0 (2 insns) */
uint FUN_008000d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416634u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008000e0 (8 insns) */
uint FUN_008000e0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8000f5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8000f5;
  *(uint *)(eax) = (uint)(0x106f14bu);
L_8000f5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800100 (2 insns) */
uint FUN_00800100(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416660u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800110 (8 insns) */
uint FUN_00800110(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800125;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800125;
  *(uint *)(eax) = (uint)(0x10ede03u);
L_800125: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800130 (2 insns) */
uint FUN_00800130(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416688u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800140 (8 insns) */
uint FUN_00800140(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800155;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800155;
  *(uint *)(eax) = (uint)(0x15cbbd6u);
L_800155: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800160 (2 insns) */
uint FUN_00800160(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14166acu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800170 (8 insns) */
uint FUN_00800170(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800185;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800185;
  *(uint *)(eax) = (uint)(0x4c04b4eu);
L_800185: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800190 (2 insns) */
uint FUN_00800190(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14166d8u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008001a0 (8 insns) */
uint FUN_008001a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8001b5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8001b5;
  *(uint *)(eax) = (uint)(0x4c04b4du);
L_8001b5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008001c0 (2 insns) */
uint FUN_008001c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416700u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008001d0 (8 insns) */
uint FUN_008001d0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8001e5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8001e5;
  *(uint *)(eax) = (uint)(0x2086743u);
L_8001e5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008001f0 (2 insns) */
uint FUN_008001f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416724u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800200 (8 insns) */
uint FUN_00800200(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800215;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800215;
  *(uint *)(eax) = (uint)(0x238ea36u);
L_800215: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800220 (2 insns) */
uint FUN_00800220(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416748u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800230 (8 insns) */
uint FUN_00800230(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800245;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800245;
  *(uint *)(eax) = (uint)(0x2c200ceu);
L_800245: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800250 (2 insns) */
uint FUN_00800250(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x141676cu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800260 (8 insns) */
uint FUN_00800260(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800275;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800275;
  *(uint *)(eax) = (uint)(0x2bcfc18u);
L_800275: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800280 (2 insns) */
uint FUN_00800280(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416790u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800290 (8 insns) */
uint FUN_00800290(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8002a5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8002a5;
  *(uint *)(eax) = (uint)(0x2bcfc0eu);
L_8002a5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008002b0 (2 insns) */
uint FUN_008002b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14167b4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008002c0 (8 insns) */
uint FUN_008002c0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8002d5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8002d5;
  *(uint *)(eax) = (uint)(0x372e920u);
L_8002d5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008002e0 (2 insns) */
uint FUN_008002e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14167dcu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008002f0 (8 insns) */
uint FUN_008002f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800305;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800305;
  *(uint *)(eax) = (uint)(0x39a721cu);
L_800305: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800310 (2 insns) */
uint FUN_00800310(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416800u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800320 (8 insns) */
uint FUN_00800320(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800335;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800335;
  *(uint *)(eax) = (uint)(0x540037eu);
L_800335: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800340 (2 insns) */
uint FUN_00800340(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416820u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800350 (8 insns) */
uint FUN_00800350(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800365;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800365;
  *(uint *)(eax) = (uint)(0x53eb32au);
L_800365: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800370 (2 insns) */
uint FUN_00800370(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x141684cu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800380 (8 insns) */
uint FUN_00800380(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800395;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800395;
  *(uint *)(eax) = (uint)(0x109c69du);
L_800395: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008003a0 (2 insns) */
uint FUN_008003a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416870u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008003b0 (8 insns) */
uint FUN_008003b0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8003c5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8003c5;
  *(uint *)(eax) = (uint)(0x4ea92a3u);
L_8003c5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008003d0 (2 insns) */
uint FUN_008003d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x141689cu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008003e0 (8 insns) */
uint FUN_008003e0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8003f5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8003f5;
  *(uint *)(eax) = (uint)(0x24ba741u);
L_8003f5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800400 (2 insns) */
uint FUN_00800400(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14168bcu)));
  ghidra_edx = edx; return eax;
}

uint LAB_00800400(uint p_ecx, uint a0) { return FUN_00800400(p_ecx, a0); }

/* lifted from 0x00800410 (8 insns) */
uint FUN_00800410(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800425;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800425;
  *(uint *)(eax) = (uint)(0x255e38eu);
L_800425: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800430 (2 insns) */
uint FUN_00800430(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14168e4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800440 (8 insns) */
uint FUN_00800440(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800455;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800455;
  *(uint *)(eax) = (uint)(0x25611edu);
L_800455: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800460 (2 insns) */
uint FUN_00800460(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416910u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800470 (8 insns) */
uint FUN_00800470(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800485;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800485;
  *(uint *)(eax) = (uint)(0x33c9c5bu);
L_800485: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800490 (2 insns) */
uint FUN_00800490(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416940u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008004a0 (8 insns) */
uint FUN_008004a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8004b5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8004b5;
  *(uint *)(eax) = (uint)(0x254cb67u);
L_8004b5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008004c0 (2 insns) */
uint FUN_008004c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416970u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008004d0 (8 insns) */
uint FUN_008004d0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8004e5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8004e5;
  *(uint *)(eax) = (uint)(0x33f7ad6u);
L_8004e5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008004f0 (2 insns) */
uint FUN_008004f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14169a4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800500 (8 insns) */
uint FUN_00800500(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800515;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800515;
  *(uint *)(eax) = (uint)(0x253acd2u);
L_800515: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800520 (2 insns) */
uint FUN_00800520(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14169d0u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800530 (8 insns) */
uint FUN_00800530(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800545;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800545;
  *(uint *)(eax) = (uint)(0x253add9u);
L_800545: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800550 (2 insns) */
uint FUN_00800550(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x14153e0u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800560 (8 insns) */
uint FUN_00800560(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800575;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800575;
  *(uint *)(eax) = (uint)(0x269a661u);
L_800575: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800580 (2 insns) */
uint FUN_00800580(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1415404u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800590 (8 insns) */
uint FUN_00800590(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8005a5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8005a5;
  *(uint *)(eax) = (uint)(0x254aa82u);
L_8005a5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008005b0 (2 insns) */
uint FUN_008005b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416a20u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008005c0 (8 insns) */
uint FUN_008005c0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8005d5;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8005d5;
  *(uint *)(eax) = (uint)(0x269efe5u);
L_8005d5: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008005e0 (2 insns) */
uint FUN_008005e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416a58u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800880 (8 insns) */
uint FUN_00800880(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800895;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_800895;
  *(uint *)(eax) = (uint)(0x106f61eu);
L_800895: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008008a0 (2 insns) */
uint FUN_008008a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(((uint)GIMG(0x1416a8cu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008008b0 (24 insns) */
uint FUN_008008b0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8008bd;
  eax = (uint)(FUN_009512c0());
L_8008bd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416aa0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x60u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8008f0;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00804e20(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8008f0;
  ecx = (uint)((eax + 0x8u));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x105a94bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_8008f0: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800900 (24 insns) */
uint FUN_00800900(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80090d;
  eax = (uint)(FUN_009512c0());
L_80090d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416abcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80093f;
  ecx = (uint)(eax);
  FUN_0080cf00(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_80093f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_80093f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800950 (24 insns) */
uint FUN_00800950(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80095d;
  eax = (uint)(FUN_009512c0());
L_80095d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416adcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2c8u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800992;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007f5c20(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800992;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800992: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008009a0 (24 insns) */
uint FUN_008009a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8009ad;
  eax = (uint)(FUN_009512c0());
L_8009ad: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416af8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x21cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8009e2;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0081d510(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8009e2;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_8009e2: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008009f0 (24 insns) */
uint FUN_008009f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8009fd;
  eax = (uint)(FUN_009512c0());
L_8009fd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416b14u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x230u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800a32;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0081d020(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800a32;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800a32: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800a40 (24 insns) */
uint FUN_00800a40(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800a4d;
  eax = (uint)(FUN_009512c0());
L_800a4d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416b38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x88cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800a82;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0081aa00(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800a82;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800a82: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800a90 (24 insns) */
uint FUN_00800a90(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800a9d;
  eax = (uint)(FUN_009512c0());
L_800a9d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416b58u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8ccu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800ad2;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0081b000(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800ad2;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800ad2: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800ae0 (24 insns) */
uint FUN_00800ae0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800aed;
  eax = (uint)(FUN_009512c0());
L_800aed: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416b74u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800b22;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00829dd0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800b22;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800b22: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800b30 (24 insns) */
uint FUN_00800b30(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800b3d;
  eax = (uint)(FUN_009512c0());
L_800b3d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416b90u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x78u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800b6f;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00833110(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800b6f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800b6f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800b80 (24 insns) */
uint FUN_00800b80(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800b8d;
  eax = (uint)(FUN_009512c0());
L_800b8d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416ba8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x90u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800bc2;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00816860(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800bc2;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800bc2: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800bd0 (24 insns) */
uint FUN_00800bd0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800bdd;
  eax = (uint)(FUN_009512c0());
L_800bdd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416bc4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800c0f;
  ecx = (uint)(eax);
  cSPUILayerIdWinProc_cSPUILayerIdWinProc(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_800c0f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800c0f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800c20 (24 insns) */
uint FUN_00800c20(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800c2d;
  eax = (uint)(FUN_009512c0());
L_800c2d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416be0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x24u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800c5f;
  ecx = (uint)(eax);
  FUN_0082f0b0(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_800c5f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800c5f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800c70 (24 insns) */
uint FUN_00800c70(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800c7d;
  eax = (uint)(FUN_009512c0());
L_800c7d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416bfcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x68u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800caf;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00835cc0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800caf;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800caf: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800cc0 (24 insns) */
uint FUN_00800cc0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800ccd;
  eax = (uint)(FUN_009512c0());
L_800ccd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416c18u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x834u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800d02;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00834020(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800d02;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800d02: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800d10 (24 insns) */
uint FUN_00800d10(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800d1d;
  eax = (uint)(FUN_009512c0());
L_800d1d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416c2cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x98u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800d52;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00830810(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800d52;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800d52: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800d60 (24 insns) */
uint FUN_00800d60(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800d6d;
  eax = (uint)(FUN_009512c0());
L_800d6d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416c50u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x160u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800da2;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00830950(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800da2;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x6ec581fdu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800da2: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800db0 (24 insns) */
uint FUN_00800db0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800dbd;
  eax = (uint)(FUN_009512c0());
L_800dbd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416c68u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800def;
  ecx = (uint)(eax);
  cSPUIVariableWidthDrawable_cSPUIVariableWidthDrawable(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_800def;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x6ec581fdu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800def: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800e00 (24 insns) */
uint FUN_00800e00(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800e0d;
  eax = (uint)(FUN_009512c0());
L_800e0d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416c8cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x44u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800e3f;
  ecx = (uint)(eax);
  FUN_00812b70(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_800e3f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800e3f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800e50 (24 insns) */
uint FUN_00800e50(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800e5d;
  eax = (uint)(FUN_009512c0());
L_800e5d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416ca4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800e8f;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007fbf40(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800e8f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800e8f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800ea0 (27 insns) */
uint FUN_00800ea0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800ead;
  eax = (uint)(FUN_009512c0());
L_800ead: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416cc4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800eeb;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7fffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xau); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ff400(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800eeb;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800eeb: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800ef0 (28 insns) */
uint FUN_00800ef0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800efd;
  eax = (uint)(FUN_009512c0());
L_800efd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416ce8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x90u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800f3d;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7fffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xau); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ff470(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800f3d;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2f009dd0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800f3d: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800f50 (24 insns) */
uint FUN_00800f50(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800f5d;
  eax = (uint)(FUN_009512c0());
L_800f5d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416d10u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800f8f;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ff9f0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800f8f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800f8f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00800fa0 (24 insns) */
uint FUN_00800fa0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_800fad;
  eax = (uint)(FUN_009512c0());
L_800fad: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416d38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x60u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_800fdf;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007fdab0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_800fdf;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_800fdf: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801000 (24 insns) */
uint FUN_00801000(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80100d;
  eax = (uint)(FUN_009512c0());
L_80100d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416d64u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x50u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80103f;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007fe070(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80103f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_80103f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801050 (24 insns) */
uint FUN_00801050(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80105d;
  eax = (uint)(FUN_009512c0());
L_80105d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416d88u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x48u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80108f;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007fd460(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80108f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_80108f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008010a0 (28 insns) */
uint FUN_008010a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  double fp[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8010ad;
  eax = (uint)(FUN_009512c0());
L_8010ad: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416db0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x48u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8010ef;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147105cu)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(eax);
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_007fd570(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8010ef;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_8010ef: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801100 (25 insns) */
uint FUN_00801100(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80110d;
  eax = (uint)(FUN_009512c0());
L_80110d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416ddcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x50u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_801141;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007fd610(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_801141;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_801141: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801150 (24 insns) */
uint FUN_00801150(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80115d;
  eax = (uint)(FUN_009512c0());
L_80115d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416e0cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80118f;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ff510(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80118f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_80118f: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008011a0 (24 insns) */
uint FUN_008011a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8011ad;
  eax = (uint)(FUN_009512c0());
L_8011ad: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416e3cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x24u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8011df;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007ff620(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8011df;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee3f516eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_8011df: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801210 (6 insns) */
uint FUN_00801210(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = (uint)((*(uint *)(ecx - 0x30u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0xffffff94u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801220 (1 insns) */
// upstream: Object::AddRef (vtable_names.txt)
uint Object_AddRef_401220(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801230 (1 insns) */
// upstream: Object::Release (vtable_names.txt)
uint Object_Release_401230(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801240 (11 insns) */
uint FUN_00801240(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x1786bb8u & 0xffffffffu;
  if ((fa == fb)) goto L_801254;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(cSPUIPropertyLayout_AsInterface(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_801254: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80125e;
  eax = (uint)((ecx + 0x78u));
  ghidra_edx = edx; return eax;
L_80125e: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801270 (2 insns) */
uint FUN_00801270(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_008012c0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008012b0 (2 insns) */
uint FUN_008012b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x78u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_008012c0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801300 (6 insns) */
uint FUN_00801300(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = 0xf121293au & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801320 (2 insns) */
uint FUN_00801320(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x23fca8eu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801330 (10 insns) */
uint FUN_00801330(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80134a;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa >= fb)) goto L_801344;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_801344: ;
  *(uint *)(eax) = (uint)(0x2393756u);
L_80134a: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801420 (8 insns) */
uint FUN_00801420(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  xm[0].f[0] = (float)(int)(*(uint *)(esp + 0x8u));
  esp -= 0x8u;
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  xm[0].f[0] = (float)(int)(*(uint *)(esp + 0xcu));
  *(uint *)(esp) = xm[0].u[0];
  FUN_00804f10();
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801480 (11 insns) */
uint FUN_00801480(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  fr = (*(uchar *)(esp + 0x4u)) & 0x1u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1416f14u)));
  if ((fr == 0u)) goto L_801499;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_801499: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008014c0 (198 insns) [esp_unbalanced] */
uint FUNCI_008014c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  double fp[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uchar *)(esi + 0x28u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_8016cf;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416f88u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x20cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  edi = (uint)(eax);
  esp += 0x10u;
  fr = edi & edi;
  if ((fr == 0u)) goto L_80150a;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00962a10(ecx));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1414b10u)));
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(edi) = (uint)(((uint)GIMG(0x14431e8u)));
  goto L_80150c;
L_80150a: ;
  edi = (uint)(0u);
  fr = 0u;
L_80150c: ;
  ebx = (uint)((*(uint *)(esi + 0x4cu)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80152f;
  fr = edi & edi;
  if ((fr == 0u)) goto L_80151f;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80151f: ;
  *(uint *)(esi + 0x4cu) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_80152f;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80152f: ;
  ecx = (uint)((*(uint *)(esi + 0x4cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x4cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x4cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x5b598fau); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(thunk_FUN_0080fee0());
  ecx = (uint)(eax);
  eax = (uint)(cSPUILayoutManager_GetWorldMainWindow(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x4cu)));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xd8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(1.0);
  ecx = (uint)((*(uint *)(esi + 0x4cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x68u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00804ed0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  fp[0] = (double)(*(float *)(esp + 0x14u));
  edx = (uint)((*(uint *)(esi)));
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x18u));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416f78u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x20cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8015e8;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00962a10(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8015e8;
  ebx = (uint)((eax + 0x4u));
  goto L_8015ea;
L_8015e8: ;
  ebx = (uint)(0u);
  fr = 0u;
L_8015ea: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esi + 0x50u)));
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80160f;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_8015fe;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_8015fe: ;
  *(uint *)(esi + 0x50u) = (uint)(ebx);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_80160f;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80160f: ;
  ecx = (uint)((*(uint *)(esi + 0x50u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x50u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(esi + 0x50u)));
  edx = (uint)((*(uint *)(edx + 0xd8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x140c6e8u)));
  ecx = (uint)((*(uint *)(esi + 0x50u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x68u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416f5cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_80167c;
  ecx = (uint)(eax);
  eax = FUNCI_00810000(ecx); edx = ghidra_edx;
  edi = (uint)(eax);
  goto L_80167e;
L_80167c: ;
  edi = (uint)(0u);
  fr = 0u;
L_80167e: ;
  ebx = (uint)((*(uint *)(esi + 0x54u)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_8016a2;
  fr = edi & edi;
  if ((fr == 0u)) goto L_801692;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_801692: ;
  *(uint *)(esi + 0x54u) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_8016a2;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_8016a2: ;
  ecx = (uint)((*(uint *)(esi + 0x54u)));
  tmp = (uint)(0x5b598fau); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x40464100u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416f3cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00812160(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_8016cb;
  ecx = (uint)((*(uint *)(esi + 0x54u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00810590(ecx, *(uint *)esp));
  esp += 0x4u;
L_8016cb: ;
  *(uchar *)(esi + 0x28u) = (uchar)(0x1u);
L_8016cf: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008015e8 (94 insns) [esp_unbalanced] */
uint FUN_008015e8(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[72] = a0;
  ebx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esi + 0x50u)));
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80160f;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_8015fe;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_8015fe: ;
  *(uint *)(esi + 0x50u) = (uint)(ebx);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_80160f;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80160f: ;
  ecx = (uint)((*(uint *)(esi + 0x50u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x50u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(esi + 0x50u)));
  edx = (uint)((*(uint *)(edx + 0xd8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x140c6e8u)));
  ecx = (uint)((*(uint *)(esi + 0x50u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x68u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416f5cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_80167c;
  ecx = (uint)(eax);
  eax = FUNCI_00810000(ecx); edx = ghidra_edx;
  edi = (uint)(eax);
  goto L_80167e;
L_80167c: ;
  edi = (uint)(0u);
  fr = 0u;
L_80167e: ;
  ebx = (uint)((*(uint *)(esi + 0x54u)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_8016a2;
  fr = edi & edi;
  if ((fr == 0u)) goto L_801692;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_801692: ;
  *(uint *)(esi + 0x54u) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_8016a2;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_8016a2: ;
  ecx = (uint)((*(uint *)(esi + 0x54u)));
  tmp = (uint)(0x5b598fau); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x40464100u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416f3cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00812160(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_8016cb;
  ecx = (uint)((*(uint *)(esi + 0x54u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00810590(ecx, *(uint *)esp));
  esp += 0x4u;
L_8016cb: ;
  *(uchar *)(esi + 0x28u) = (uchar)(0x1u);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

uint LAB_008015e8(uint a0) { return FUN_008015e8(a0); }

/* lifted from 0x008016cf (4 insns) [esp_unbalanced] */
uint FUN_008016cf(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

uint LAB_008016cf(void) { return FUN_008016cf(); }

/* lifted from 0x008016e0 (81 insns) [esp_unbalanced] */
uint FUN_008016e0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  fa = (*(uint *)(edi + 0x4cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8017e7;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15435bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0xcu));
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15435c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x10u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5b598fau); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  eax = (uint)(thunk_FUN_0080fee0());
  ecx = (uint)(eax);
  eax = (uint)(cSPUILayoutManager_GetWorldMainWindow(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(edi + 0x48u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_8017ba;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8017ba;
  ecx = (uint)((*(uint *)(edi + 0x48u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebp = (uint)(eax);
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x10u));
  fda = xm[1].f[0]; fdb = *(float *)(ebp + 0x8u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_80178e;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)((uint)GIMG(0x15435bcu)));
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[0].f[0]);
  *(uint *)(esp + 0x10u) = xm[1].u[0];
L_80178e: ;
  xm[2].u[0] = *(uint *)(eax + 0xcu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x1cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(ebp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  xm[2].q[0] = xm[2].q[1] = 0;
  fda = xm[2].f[0]; fdb = xm[0].f[0];
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_8017ba;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  *(uint *)(esp + 0x14u) = xm[0].u[0];
L_8017ba: ;
  ecx = (uint)((*(uint *)(edi + 0x4cu)));
  fp[0] = (double)(*(float *)(esp + 0x14u));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x64u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(edi + 0x4cu)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xe8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_8017e7: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801980 (38 insns) */
uint FUNCI_00801980(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x8u))) & 0xffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x50u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  *(uchar *)(esi + 0x44u) = (uchar)((eax & 0xffu));
  if ((fa == fb)) goto L_8019e4;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_8019ce;
  eax = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x50u)));
  xm[0].f[0] = (float)(int)(*(uint *)(esp + 0xcu));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x64u)));
  esp -= 0x8u;
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  xm[0].f[0] = (float)(int)(*(uint *)(esp + 0xcu));
  *(uint *)(esp) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  goto L_8019d3;
L_8019ce: ;
  eax = FUNCI_008027e0(ecx); edx = ghidra_edx;
L_8019d3: ;
  eax = (uint)((*(uchar *)(esi + 0x44u)));
  ecx = (uint)((*(uint *)(esi + 0x50u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_8019e4: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008019f0 (65 insns) */
uint FUNCI_008019f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_801a1a;
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_801a1a: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  ecx = (uint)((esp + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5c770db7u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_801aa6;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_801ab5;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1bae779u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  esi = (uint)(0xdu);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_801a6e;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (esi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_801a6e;
  eax = (uint)(FUN_0041ea70(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15435bcu)) = xm[0].u[0];
L_801a6e: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_801ab5;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1bae783u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_801aa6;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (esi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_801aa6;
  eax = (uint)(FUN_0041ea70(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15435c0u)) = xm[0].u[0];
L_801aa6: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_801ab5;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_801ab5: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801ac0 (63 insns) */
uint FUN_00801ac0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  fa = (*(uint *)(esp + 0x10u)) & 0xffffffffu; fb = 0x2393756u & 0xffffffffu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  if ((fa != fb)) goto L_801b57;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1416fbcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_801b09;
  *(uint *)(eax) = (uint)(((uint)GIMG(0x13ebcdcu)));
  ecx = (uint)(0u);
  fr = 0u;
  edx = (uint)((eax + 0x4u));
  tmp = ghidra_xchg((uint *)(edx), ecx);
  ecx = (uint)(tmp);
  *(uint *)(eax + 0x8u) = (uint)(esi);
  *(uint *)(eax + 0xcu) = (uint)(esi);
  *(uint *)(eax + 0x10u) = (uint)(esi);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1416fa8u)));
  esi = (uint)(eax);
L_801b09: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x8u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0xcu) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esi + 0x10u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x18u)));
  edx = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  tmp = (uint)(0x2393756u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_801b57;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(eax) = (uint)(esi);
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_801b57: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801c10 (39 insns) */
uint FUN_00801c10(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0xcu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0xcu));
  *(uint *)(esp + 0x18u) = (uint)(eax);
  eax = FUNCI_00e5c780(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((edi + 0x10u));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_801c5d;
  esi = (uint)((eax + 0x14u));
  fr = esi & esi;
  if ((fr == 0u)) goto L_801c50;
  fa = esi & 0xffffffffu; fb = (*(uint *)(edi + 0x34u)) & 0xffffffffu;
  if ((fa == fb)) goto L_801c50;
  ecx = (uint)(edi);
  *(uint *)(edi + 0x34u) = (uint)(esi);
  eax = FUNCI_008027e0(ecx); edx = ghidra_edx;
L_801c50: ;
  eax = (uint)(0u);
  fr = 0u;
  fr = esi & esi;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_801c5d: ;
  esi = (uint)(0u);
  fr = 0u;
  eax = (uint)(0u);
  fr = 0u;
  fr = esi & esi;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801c70 (2 insns) */
uint FUN_00801c70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xfffffff8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00801c10(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801cf0 (52 insns) */
uint FUNCI_00801cf0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  stk[77] = a2;
  stk[78] = a3;
  fa = (*(uchar *)(esp + 0x10u)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  if ((fa != fb)) goto L_801d1a;
  eax = (uint)((esi + 0x4u));
  fa = ebp & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_801d1a;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)((*(uint *)(ecx)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(ebp + 0x10u)) & 0xffffffffu;
  if ((fa < fb)) goto L_801d1a;
  ebx = (uint)(0x1u);
  goto L_801d1c;
L_801d1a: ;
  ebx = (uint)(0u);
  fr = 0u;
L_801d1c: ;
  tmp = (uint)(0xd1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ebb38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f6b3cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x34u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  edi = (uint)(eax);
  eax = (uint)((edi + 0x10u));
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_801d56;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)((*(uint *)(ecx)));
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((eax + 0x4u));
  *(uint *)(eax) = (uint)(edx);
  eax = (uint)(FUN_00801c80(ecx, *(uint *)esp));
  esp += 0x4u;
L_801d56: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_009216a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  fa = (*(uint *)(esi + 0x14u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(esi + 0x14u) = (uint)(fr);
  esp += 0x10u;
  *(uint *)(eax) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801d80 (83 insns) */
uint FUN_00801d80(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[351];
  esp = (uint)&stk[346]; stk[346] = 0u;
  stk[347] = a0;
  stk[348] = a1;
  stk[349] = a2;
  stk[350] = a3;
  esp -= 0x450u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fa = (*(uint *)(esp + 0x464u)) & 0xffffffffu; fb = 0x2393756u & 0xffffffffu;
  *(uint *)(esp + 0x8u) = (uint)(ecx);
  if ((fa != fb)) goto L_801e78;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x254u));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00932580(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  ecx = (uint)((esp + 0x24cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  eax = (uint)(sym_0FileStream(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x30u));
  eax = (uint)(EA_IO_FileStream_Open(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_801e6f;
  ecx = (uint)((*(uint *)(esp + 0x458u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)(eax);
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((esp + 0x13u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(eax);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = (uint)(FUN_00686430(ecx, *(uint *)esp));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esi)));
  ebp = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((*(uint *)(edx + 0x30u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x34u));
  eax = (uint)(FUN_00931d30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((esp + 0x2cu));
  eax = (uint)(FUN_00931a70(ecx));
  ecx = (uint)((*(uint *)(esp + 0x468u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  edx = (uint)((esp + 0x25cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_008026b0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((esp + 0x258u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00931fd0(*(uint *)esp));
  esp += 0x4u;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_801e6c;
  fa = (*(uint *)(ebp - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_801e6c;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_801e6c: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_801e6f: ;
  ecx = (uint)((esp + 0x20u));
  eax = FUNCI_00931e70(ecx); edx = ghidra_edx;
L_801e78: ;
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x450u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00801f95 (12 insns) [esp_unbalanced] */
uint FUN_00801f95(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[65]; stk[65] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  stk[70] = a4;
  stk[71] = a5;
  stk[72] = a6;
  stk[73] = a7;
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00801cf0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(eax) = (uint)(ecx);
  *(uchar *)(eax + 0x4u) = (uchar)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00801f95(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7) { return FUN_00801f95(a0, a1, a2, a3, a4, a5, a6, a7); }

/* lifted from 0x00801fd0 (36 insns) */
uint FUNCI_00801fd0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1416fe8u)));
  *(uint *)(esi + 0x8u) = (uint)(((uint)GIMG(0x1416fd4u)));
  ecx = (uint)((*(uint *)(esi + 0x54u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_801fee;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_801fee: ;
  ecx = (uint)((*(uint *)(esi + 0x50u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_801ffc;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_801ffc: ;
  ecx = (uint)((*(uint *)(esi + 0x4cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80200a;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80200a: ;
  ecx = (uint)((*(uint *)(esi + 0x48u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_802018;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_802018: ;
  eax = (uint)((*(uint *)(esi + 0x18u)));
  ecx = (uint)((esi + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_00801ef0(*(uint *)esp);
  esp += 0x4u;
  *(uint *)(esi + 0x8u) = (uint)(((uint)GIMG(0x13eb938u)));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x13effb8u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00802040 (2 insns) */
uint FUN_00802040(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00802660(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00802050 (92 insns) */
uint FUN_00802050(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[96];
  esp = (uint)&stk[90]; stk[90] = 0u;
  stk[91] = a0;
  stk[92] = a1;
  stk[93] = a2;
  stk[94] = a3;
  stk[95] = a4;
  esp -= 0x4cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x58u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  eax = (uint)((esp + 0x60u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  esi = (uint)((ebx + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x68u) = (uint)(ebp);
  eax = FUNCI_00e5c780(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((ebx + 0x10u));
  fa = (*(uint *)(esp + 0x10u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_80214d;
  eax = (uint)(((uint)GIMG(0x1667bacu)));
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x40u));
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(((uint)GIMG(0x1667baeu)));
  *(uint *)(esp + 0x34u) = (uint)(0x0u);
  *(uint *)(esp + 0x3cu) = (uint)(ebp);
  eax = (uint)(FUN_00801c80(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uchar *)(esp + 0x60u) = (uchar)(0x0u);
  eax = (uint)((*(uint *)(esp + 0x60u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00801f40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_8020eb;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8020eb;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_8020eb: ;
  fa = (*(uchar *)(esp + 0x14u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80214d;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((ebx + 0x10u));
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_80214d;
  ecx = (uint)((*(uint *)(esp + 0x64u)));
  edx = (uint)((*(uint *)(esp + 0x6cu)));
  eax = (uint)((*(uint *)(esp + 0x70u)));
  esi = (uint)((edi + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x1cu) = (uint)(ebp);
  *(uint *)(esi + 0x10u) = (uint)(edx);
  *(uint *)(esi + 0x14u) = (uint)(eax);
  eax = FUNCI_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = (*(uchar *)(esp + 0x68u)) & 0xffu; fb = 0x0u & 0xffu;
  *(uint *)(esi + 0x18u) = (uint)(0x0u);
  if ((fa == fb)) goto L_802141;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(esp);
  ecx = (uint)(ebx);
  *(uint *)(eax) = (uint)(edi);
  eax = FUNCI_00802850(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return eax;
L_802141: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return eax;
L_80214d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008025e0 (40 insns) */
uint FUNCI_008025e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x13effa8u)));
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)((esi + 0x4u));
  tmp = ghidra_xchg((uint *)(ecx), eax);
  eax = (uint)(tmp);
  *(uint *)(esi + 0x8u) = (uint)(((uint)GIMG(0x13eb938u)));
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1416fe8u)));
  *(uint *)(esi + 0x8u) = (uint)(((uint)GIMG(0x1416fd4u)));
  *(uint *)(esi + 0x14u) = (uint)(ecx);
  *(uint *)(esi + 0x18u) = (uint)(ecx);
  *(uint *)(esi + 0x1cu) = (uint)(ecx);
  *(uint *)(esi + 0x18u) = (uint)(ecx);
  *(uchar *)(esi + 0x1cu) = (uchar)((ecx & 0xffu));
  *(uint *)(esi + 0x20u) = (uint)(ecx);
  eax = (uint)((esi + 0x10u));
  *(uint *)(eax) = (uint)(eax);
  *(uint *)(esi + 0x14u) = (uint)(eax);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  *(uchar *)(esi + 0x28u) = (uchar)((ecx & 0xffu));
  *(uint *)(esi + 0x2cu) = (uint)(ecx);
  *(uint *)(esi + 0x30u) = (uint)(ecx);
  *(uint *)(esi + 0x34u) = (uint)(ecx);
  *(uint *)(esi + 0x38u) = (uint)(ecx);
  *(uint *)(esi + 0x3cu) = (uint)(ecx);
  *(uchar *)(esi + 0x40u) = (uchar)((eax & 0xffu));
  *(uchar *)(esi + 0x41u) = (uchar)((eax & 0xffu));
  *(uchar *)(esi + 0x42u) = (uchar)((eax & 0xffu));
  *(uchar *)(esi + 0x43u) = (uchar)((ecx & 0xffu));
  *(uchar *)(esi + 0x44u) = (uchar)((ecx & 0xffu));
  *(uint *)(esi + 0x48u) = (uint)(ecx);
  *(uint *)(esi + 0x4cu) = (uint)(ecx);
  *(uint *)(esi + 0x50u) = (uint)(ecx);
  *(uint *)(esi + 0x54u) = (uint)(ecx);
  *(uint *)(esi + 0x58u) = (uint)(ecx);
  eax = FUNCI_008019f0(); edx = ghidra_edx;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008026e0 (72 insns) */
uint FUNCI_008026e0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[81]; stk[81] = 0u;
  stk[82] = a0;
  esp -= 0x20u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x2cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  *(uint *)(esi + 0x18u) = (uint)(edi);
  *(uint *)(esp + 0x30u) = (uint)(edi);
  *(uint *)(esp + 0xcu) = (uint)(edi);
  *(uint *)(esp + 0x10u) = (uint)(edi);
  *(uint *)(esp + 0x14u) = (uint)(edi);
  eax = (uint)(FUN_008de1a0());
  ecx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x78u)));
  tmp = (uint)(0x2393c07u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2393756u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  eax = (uint)(FUN_008de1a0());
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  ebx = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_802739;
  *(uint *)(esp + 0x30u) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_802739: ;
  eax = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x40u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x20u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80277c;
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  ebx = (uint)((*(uint *)(ecx + 0x14u)));
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(GetIconInfo(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_802779;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(esi + 0x10u) = (uint)(eax);
  *(uint *)(esi + 0x14u) = (uint)(ecx);
L_802779: ;
  *(uint *)(esi + 0x18u) = (uint)(ebx);
L_80277c: ;
  fa = (*(uint *)(esi + 0x18u)) & 0xffffffffu; fb = edi & 0xffffffffu;
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  ebx = (ebx & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_802791;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_802791: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008027e0 (45 insns) */
uint FUNCI_008027e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uchar *)(esi + 0x40u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80284a;
  fa = (*(uint *)(esi + 0x58u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_8027f4;
  eax = (uint)((*(uint *)(esi + 0x3cu)));
  goto L_80280c;
L_8027f4: ;
  eax = (uint)((*(uint *)(esi + 0x30u)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_80280c;
  fa = (*(uchar *)(esi + 0x42u)) & 0xffu; fb = (eax & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_802805;
  eax = (uint)((*(uint *)(esi + 0x2cu)));
  goto L_802808;
L_802805: ;
  eax = (uint)((*(uint *)(esi + 0x34u)));
L_802808: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80280f;
L_80280c: ;
  *(uint *)(esi + 0x38u) = (uint)(eax);
L_80280f: ;
  eax = (uint)((*(uint *)(esi + 0x38u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_802837;
  fa = (*(uint *)(eax + 0x18u)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_802831;
  ecx = (uint)((*(uint *)(eax)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax + 0x4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_802837;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_008026e0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_802837;
L_802831: ;
  edx = (uint)((*(uint *)(esi + 0x38u)));
  edi = (uint)((*(uint *)(edx + 0x18u)));
L_802837: ;
  eax = (uint)(FUN_0067dcf0());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x80u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_80284a: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080280f (26 insns) [esp_unbalanced] */
uint FUN_0080280f(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  eax = (uint)((*(uint *)(esi + 0x38u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_802837;
  fa = (*(uint *)(eax + 0x18u)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_802831;
  ecx = (uint)((*(uint *)(eax)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax + 0x4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_802837;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_008026e0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_802837;
L_802831: ;
  edx = (uint)((*(uint *)(esi + 0x38u)));
  edi = (uint)((*(uint *)(edx + 0x18u)));
L_802837: ;
  eax = (uint)(FUN_0067dcf0());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x80u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  /* fix_lift_stack E0: removed esp += 0x4u; */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_0080280f(void) { return FUN_0080280f(); }

/* lifted from 0x00802850 (10 insns) */
uint FUNCI_00802850(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((ecx + 0x10u));
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_802860;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_802860: ;
  fa = eax; fb = 0x14u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_008026e0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00802870 (9 insns) */
uint FUN_00802870(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  uint fc = 0u;
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = 0x2f009dd0u & 0xffffffffu;
  if ((fa == fb)) goto L_80287f;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_80287f: ;
  eax = (uint)((ecx - 0x4u));
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00802910 (23 insns) */
uint FUN_00802910(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[75]; stk[75] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x28u)));
  esp -= 0x1cu;
  fr = eax & eax;
  if ((fr == 0u)) goto L_802949;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((eax + 0x4u));
  *(uint *)(esp + 0xcu) = (uint)(0x10001u);
  *(uint *)(esp + 0x10u) = (uint)(0x2u);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x14u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x18u)));
  ecx = (uint)((esp + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_802949: ;
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00802a30 (92 insns) */
uint FUNCI_00802a30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((ecx + 0x10u));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14a4606u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_802b11;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x14a4606u & 0xffffffffu;
  if ((fa != fb)) goto L_802a61;
  eax = (uint)(esi);
  goto L_802a74;
L_802a61: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xf0u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14a4606u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_802a74: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_802b11;
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14a4606u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_802ac8;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x14a4608u & 0xffffffffu;
  if ((fa == fb)) goto L_802aca;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0xf0u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14a4608u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  esi = (uint)(eax);
  goto L_802aca;
L_802ac8: ;
  esi = (uint)(0u);
  fr = 0u;
L_802aca: ;
  eax = (uint)(WindowManager());
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_802b10;
  fr = esi & esi;
  if ((fr == 0u)) goto L_802b10;
  edx = (uint)((*(uint *)(edi)));
  ecx = (uint)(edi);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_802aef;
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_802aef: ;
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_802b10;
  esi = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(esi + 0x84u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x4cu)));
  ecx = (uint)(edi);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_802b10: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_802b11: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00802b80 (107 insns) */
uint FUNCI_00802b80(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  xm[1].u[0] = *(uint *)((uint)GIMG(0x164bee8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp -= 0x8u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_802cc4;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xa4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x164bee8u)) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x164bee8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13f2100u)));
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0xacu)));
  ebx = (uint)((uint)(int)xm[0].f[0]);
  edi = (uint)((ebx & 0xffu));
  ebx = (uint)(eax);
  fb = (0x10u) & 31u; fa = ebx;
  fr = fa >> fb;
  ebx = (uint)(fr);
  ebx = (uint)((ebx & 0xffu));
  fb = (0x8u) & 31u; fa = edi;
  fr = (fa << fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = ebx;
  fr = (fa | fb) & 0xffffffffu;
  edi = (uint)(fr);
  ebx = (uint)(eax);
  fb = (0x8u) & 31u; fa = ebx;
  fr = fa >> fb;
  ebx = (uint)(fr);
  fb = (0x8u) & 31u; fa = edi;
  fr = (fa << fb) & 0xffffffffu;
  edi = (uint)(fr);
  ebx = (uint)((ebx & 0xffu));
  fa = edi; fb = ebx;
  fr = (fa | fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)((eax & 0xffu));
  fb = (0x8u) & 31u; fa = edi;
  fr = (fa << fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)(WindowManager());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xf0u)));
  tmp = (uint)(0x14a4606u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uint *)(esp + 0xcu) = (uint)(eax);
  eax = (uint)(WindowManager());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xf0u)));
  tmp = (uint)(0x1945b27u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  edi = (uint)(0u);
  fr = 0u;
L_802c60: ;
  esi = (uint)((*(uint *)(esp + edi * 4u + 0xcu)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_802caa;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_802caa;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x164bee8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x147105cu));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(esi);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_802c9b;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xe8u)));
  goto L_802ca7;
L_802c9b: ;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xecu)));
L_802ca7: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_802caa: ;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_802c60;
  fp[0] = (double)(*(float *)((uint)GIMG(0x164bee8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  FUN_00969ae0(ghidra_u2f(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_802cc4: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00802cd0 (246 insns) */
uint FUNCI_00802cd0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  ghidra_xmm xm[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  esp -= 0x18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x28u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_802fa4;
  tmp = (uint)(0x5b598f6u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x40464100u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x10u));
  tmp = (uint)(((uint)GIMG(0x14175bcu))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00812160(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_802fa4;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14a4607u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00802890(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)((*(uint *)(esi + 0x2cu)));
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_802d35;
  fr = edi & edi;
  if ((fr == 0u)) goto L_802d25;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_802d25: ;
  *(uint *)(esi + 0x2cu) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_802d35;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_802d35: ;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x104u)));
  ebp = (uint)((esi + 0x4u));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14175acu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x870u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_802d71;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0096b0b0(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  goto L_802d73;
L_802d71: ;
  edi = (uint)(0u);
  fr = 0u;
L_802d73: ;
  ebx = (uint)((*(uint *)(esi + 0x28u)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_802d96;
  fr = edi & edi;
  if ((fr == 0u)) goto L_802d86;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_802d86: ;
  *(uint *)(esi + 0x28u) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_802d96;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_802d96: ;
  eax = (uint)((*(uint *)(esi + 0x28u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_802da2;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_802da4;
L_802da2: ;
  eax = (uint)(0u);
  fr = 0u;
L_802da4: ;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0xd8u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax + 0x4u));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  eax = (uint)((*(uint *)(esi + 0x28u)));
  xm[1].q[0] = xm[1].q[1] = 0;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((eax + 0x4u));
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x1cu) = xm[1].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x60u)));
  eax = (uint)((esp + 0x18u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x28u)));
  ecx = (uint)((eax + 0x4u));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x104u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x28u)));
  ecx = (uint)((eax + 0x4u));
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0xccu)));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x28u)));
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  edx = (uint)((*(uint *)(edx + 0xd0u)));
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax)) & 0xffffffffu;
  if ((fa == fb)) goto L_802ec0;
  goto L_802e60;
L_802e60: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x1440adcu))));
  edx = (uint)((*(uint *)(eax + ecx * 1u)));
  edi = (uint)((eax + ecx * 1u));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2ef0c885u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_802ea5;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(ecx)));
  ecx = (uint)((*(uint *)(esi + 0x28u)));
  *(uint *)(esp + 0x10u) = (uint)(edx);
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  eax = (uint)((*(uint *)(eax + 0xd0u)));
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax)) & 0xffffffffu;
  if ((fa != fb)) goto L_802e60;
  goto L_802ec0;
L_802ea5: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x50u)));
  tmp = (uint)(0x14a460au); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x104u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_802ec0: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((esi + 0x10u));
  tmp = (uint)(0x14a4606u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_802efe;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x14a4606u & 0xffffffffu;
  if ((fa == fb)) goto L_802f00;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0xf0u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14a4606u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edi = (uint)(eax);
  goto L_802f00;
L_802efe: ;
  edi = (uint)(0u);
  fr = 0u;
L_802f00: ;
  xm[0].q[0] = xm[0].q[1] = 0;
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0x60u)));
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f0e84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13fdcf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((esp + 0x18u));
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13fdcf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x104u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14a4606u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_802f8b;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x14a4608u & 0xffffffffu;
  if ((fa != fb)) goto L_802f76;
  eax = (uint)(edi);
  goto L_802f8d;
L_802f76: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xf0u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x14a4608u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  goto L_802f8d;
L_802f8b: ;
  eax = (uint)(0u);
  fr = 0u;
L_802f8d: ;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x104u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(esi);
  ghidra_in_eax = eax;
  eax = FUNCI_00802b80(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_802fa4: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00802fb0 (5 insns) */
uint FUN_00802fb0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)GIMG(0x1401b5cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_00802950(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00802fd0 (6 insns) */
uint FUN_00802fd0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_802fe1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00802a30(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_802fe1: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00802ff0 (13 insns) */
uint FUN_00802ff0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  if ((fa != fb)) goto L_80300f;
  eax = (uint)(FUN_00802b20(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  ecx = (uint)((eax & 0xffu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00802a30(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80300f: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00803100 (2 insns) */
uint FUN_00803100(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xffffd8f0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00803110 (2 insns) */
uint FUN_00803110(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x181u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00803120 (2 insns) */
uint FUN_00803120(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00803200(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00803130 (2 insns) */
uint FUN_00803130(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00803200(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00803140 (59 insns) */
uint FUNCI_00803140(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0x48u)));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1417604u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x14175e8u)));
  *(uint *)(esi + 0x8u) = (uint)(((uint)GIMG(0x14175d8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_803184;
  eax = (uint)((*(uint *)(edi)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_803175;
  fr = (*(uint *)(eax + 0x10u)) & 0x40000000u;
  if ((fr == 0u)) goto L_803175;
  ecx = (uint)(edi);
  FUN_004bca10(ecx);
L_803175: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(edi) = (uint)(0x0u);
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_803184: ;
  eax = (uint)((*(uint *)(esi + 0x4cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x34u)));
  edx = (uint)((*(uint *)(esi + 0x30u)));
  edi = (uint)((esi + 0x30u));
  esp += 0x4u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_0084aad0(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  edi = (uint)((*(uint *)(edi)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_8031b7;
  fa = (*(uint *)(edi - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8031b7;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_8031b7: ;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_8031c5;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_8031c5: ;
  ecx = (uint)((*(uint *)(esi + 0x28u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_8031d3;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_8031d3: ;
  ecx = (uint)((esi + 0x10u));
  eax = FUNCI_00811fe0(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x8u) = (uint)(((uint)GIMG(0x13ec458u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x13eb938u)));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x13eb938u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x00803220: not lifted: ci: stack args far beyond signature */
uint FUNCI_00803220() { ghidra_unimplemented("FUNCI_00803220"); return 0u; }

/* 0x008036e8: not lifted: flow into undecoded 0x8036f9 */
uint FUN_008036e8() { ghidra_unimplemented("FUN_008036e8"); return 0u; }

/* lifted from 0x008036f8 (7 insns) */
uint FUN_008036f8(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  fa = (*(uchar *)(eax)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(eax) = (uchar)(fr);
  fa = (*(uchar *)(ecx)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(ecx) = (uchar)(fr);
  fa = eax; fb = (*(uint *)(ebx));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = (*(uint *)(ebx));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = (*(uint *)(ebx));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (ecx & 0xffu); fb = ((eax >> 8) & 0xffu);
  fr = (fa + fb) & 0xffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  ghidra_trap();
}

/* lifted from 0x00803710 (7 insns) */
uint FUN_00803710(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = FUNCI_008042f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

uint LAB_00803710(uint a0, uint a1, uint a2) { return FUN_00803710(a0, a1, a2); }

/* lifted from 0x00803730 (9 insns) */
uint FUN_00803730(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(eax)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

uint LAB_00803730(uint a0, uint a1) { return FUN_00803730(a0, a1); }

/* lifted from 0x00803790 (99 insns) [esp_unbalanced] */
uint FUNCI_00803790(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  ghidra_xmm xm[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  stk[78] = a1;
  esp -= 0x20u;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  xm[0].u[0] = *(uint *)(esi + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x34u)));
  fa = eax; fb = 0xf841dbbcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((esi + 0x4u));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x18u) = (uint)(0x0u);
  *(uint *)(esp + 0x1cu) = (uint)(0x0u);
  *(uint *)(esp + 0x14u) = (uint)(edx);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa > fb)) goto L_8038b4;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  switch (eax) {
    case 0: goto L_80382d;
    case 1: goto L_8037ef;
    case 2: goto L_803871;
    case 3: goto L_803898;
    default: ghidra_trap();
  }
L_8037ef: ;
  edi = (uint)((*(uint *)(esp + 0x30u)));
  fa = (*(uchar *)(edi + 0x11u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_803810;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7be2444u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fa = (*(uchar *)(edi + 0x11u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_8038b3;
L_803810: ;
  eax = (uint)((*(uint *)(edi + 0xcu)));
  ecx = (uint)((*(uint *)(edi + 0x8u)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = ecx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  /* fix_lift_stack B: removed esp += 0x8u; */
  ecx = (uint)((*(uint *)(esi + 0x38u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x24u)));
  esp += 0x8u;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_803856;
L_80382d: ;
  edi = (uint)((*(uint *)(esp + 0x30u)));
  fa = (*(uchar *)(edi + 0x11u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_8038b3;
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  edx = (uint)((*(uint *)(edi + 0x8u)));
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  /* fix_lift_stack B: removed esp += 0x10u; */
  *(uchar *)(edi + 0x11u) = (uchar)(0x1u);
  ecx = (uint)((*(uint *)(esi + 0x38u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x24u)));
  esp += 0x8u;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_803856: ;
  edx = (uint)((*(uint *)(esp + 0x20u)));
  fa = edx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_8038b3;
  ecx = (uint)((*(uint *)(esi + 0x38u)));
  eax = (uint)((*(uint *)(ecx)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x78u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_803871: ;
  esi = (uint)((*(uint *)(esp + 0x30u)));
  fa = (*(uchar *)(esi + 0x11u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_8038b3;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  edx = (uint)((*(uint *)(esi + 0x8u)));
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(esi + 0x11u) = (uchar)(0x0u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_803898: ;
  eax = (uint)((*(uint *)(esp + 0x30u)));
  fa = (*(uchar *)(eax + 0x11u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_8038b3;
  edx = (uint)((*(uint *)(eax + 0xcu)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_8038b3: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_8038b4: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080382d (31 insns) [esp_unbalanced] */
uint FUN_0080382d(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  stk[71] = a4;
  stk[72] = a5;
  stk[73] = a6;
  stk[74] = a7;
  stk[75] = a8;
  stk[76] = a9;
  stk[77] = a10;
  stk[78] = a11;
  edi = (uint)((*(uint *)(esp + 0x30u)));
  fa = (*(uchar *)(edi + 0x11u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_8038b3;
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  edx = (uint)((*(uint *)(edi + 0x8u)));
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  /* fix_lift_stack B: removed esp += 0x8u; */
  *(uchar *)(edi + 0x11u) = (uchar)(0x1u);
  ecx = (uint)((*(uint *)(esi + 0x38u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x24u)));
  esp += 0x8u;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esp + 0x20u)));
  fa = edx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_8038b3;
  ecx = (uint)((*(uint *)(esi + 0x38u)));
  eax = (uint)((*(uint *)(ecx)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x78u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_8038b3: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* 0x008038bc: not lifted: insn aaa @8038c1 */
uint FUN_008038bc() { ghidra_unimplemented("FUN_008038bc"); return 0u; }

/* lifted from 0x008038d0 (200 insns) */
uint FUNCI_008038d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  ghidra_xmm xm[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  esp -= 0x20u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x4u));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x20u)) & 0xffffffffu;
  ebp = (uint)((esi + 0x18u));
  if ((fa != fb)) goto L_80396d;
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(ebp + 0xcu)) & 0xffffffffu;
  if ((fa != fb)) goto L_80396d;
  ebx = (uint)((*(uint *)(esp + 0x34u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fa = ebx & 0xffffffffu; fb = 0x7be2447u & 0xffffffffu;
  if ((fa != fb)) goto L_803b1f;
  ebx = (uint)(0u);
  fr = 0u;
L_80390e: ;
  xm[0].u[0] = *(uint *)(esi + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(esi + 0x3cu)));
  eax = (uint)((*(uint *)(esi + 0x34u)));
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = (uint)(0x7be2446u);
  *(uint *)(esp + 0x24u) = (uint)(ebx);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(edx);
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  fa = (*(uchar *)(edi + 0x11u)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_803b1f;
  edx = (uint)((*(uint *)(edi + 0xcu)));
  eax = (uint)((*(uint *)(edi + 0x8u)));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uchar *)(edi + 0x11u) = (uchar)((ebx & 0xffu));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_80396d: ;
  eax = (uint)((*(uint *)(esp + 0x34u)));
  fa = eax & 0xffffffffu; fb = 0x7be2447u & 0xffffffffu;
  if ((fa != fb)) goto L_803a37;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  xm[0].u[0] = *(uint *)(esi + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  edx = (uint)((*(uint *)(esi + 0x34u)));
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = (uint)(0x7be2446u);
  *(uint *)(esp + 0x24u) = (uint)(ebx);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(ecx);
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  fa = (*(uchar *)(ebp + 0x11u)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_8039d8;
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  edx = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uchar *)(ebp + 0x11u) = (uchar)((ebx & 0xffu));
L_8039d8: ;
  xm[0].u[0] = *(uint *)(esi + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi + 0x3cu)));
  ecx = (uint)((*(uint *)(esi + 0x34u)));
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = (uint)(0x7be2446u);
  *(uint *)(esp + 0x24u) = (uint)(ebx);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  fa = (*(uchar *)(edi + 0x11u)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_803b1f;
  eax = (uint)((*(uint *)(edi + 0xcu)));
  ecx = (uint)((*(uint *)(edi + 0x8u)));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = ecx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uchar *)(edi + 0x11u) = (uchar)((ebx & 0xffu));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_803a37: ;
  ebx = (uint)(0u);
  fr = 0u;
  fa = (*(uchar *)(esi + 0x28u)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_803af5;
  fa = eax; fb = 0x7be2444u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_803a8d;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_803a7b;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_803b1f;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7be2446u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7be2444u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_803a7b: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7be2445u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  goto L_80390e;
L_803a8d: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7be2444u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  xm[0].u[0] = *(uint *)(esi + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  edx = (uint)((*(uint *)(esi + 0x34u)));
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = (uint)(0x7be2446u);
  *(uint *)(esp + 0x24u) = (uint)(ebx);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(ecx);
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  fa = (*(uchar *)(edi + 0x11u)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_803b1f;
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  edx = (uint)((*(uint *)(edi + 0x8u)));
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uchar *)(edi + 0x11u) = (uchar)((ebx & 0xffu));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_803af5: ;
  ecx = (uint)(eax);
  fa = ecx; fb = 0x7be2444u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  if ((fr == 0u)) goto L_803b09;
  fa = ecx; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  if ((fr == 0u)) goto L_803b29;
  fa = ecx; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  if ((!(fr == 0u))) goto L_803b1f;
L_803b09: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x34u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_803b1f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_803b29: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7be2445u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00803bd0 (218 insns) */
uint FUNCI_00803bd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[91];
  ghidra_xmm xm[8];
  esp = (uint)&stk[89]; stk[89] = 0u;
  stk[90] = a0;
  esp -= 0x48u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ebx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fa = (*(uint *)(esi + 0xcu)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803c96;
  fa = (*(uchar *)(esp + 0x5cu)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_803bf4;
  tmp = (uint)(0x7be2447u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_008038d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_803bf4: ;
  xm[0].u[0] = *(uint *)(esi + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi + 0x3cu)));
  ecx = (uint)((*(uint *)(esi + 0x34u)));
  ebp = (uint)(0x7be2446u);
  edi = (uint)((esi + 0x4u));
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(ebx);
  *(uint *)(esp + 0x54u) = (uint)(eax);
  *(uint *)(esp + 0x48u) = (uint)(edi);
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  *(uint *)(esp + 0x44u) = (uint)(ecx);
  fa = (*(uchar *)(esi + 0x29u)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_803c49;
  eax = (uint)((*(uint *)(esi + 0x24u)));
  ecx = (uint)((*(uint *)(esi + 0x20u)));
  edx = (uint)((esp + 0x38u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = ecx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uchar *)(esi + 0x29u) = (uchar)((ebx & 0xffu));
L_803c49: ;
  xm[0].u[0] = *(uint *)(esi + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(esi + 0x3cu)));
  eax = (uint)((*(uint *)(esi + 0x34u)));
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x38u) = (uint)(ebp);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(ebx);
  *(uint *)(esp + 0x54u) = (uint)(edx);
  *(uint *)(esp + 0x48u) = (uint)(edi);
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  *(uint *)(esp + 0x44u) = (uint)(eax);
  fa = (*(uchar *)(edi + 0x11u)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_803c96;
  edx = (uint)((*(uint *)(edi + 0xcu)));
  eax = (uint)((*(uint *)(edi + 0x8u)));
  ecx = (uint)((esp + 0x38u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uchar *)(edi + 0x11u) = (uchar)((ebx & 0xffu));
L_803c96: ;
  edi = (uint)((*(uint *)(esi + 0x38u)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803d3d;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esi + 0x38u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803cba;
  *(uint *)(esi + 0x38u) = (uint)(ebx);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_803cba: ;
  tmp = (uint)(((uint)FUN_00803710)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  RemoveWindowCallback(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  eax = (uint)(FUN_00957f30());
  ebp = (uint)(eax);
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803d34;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_803d0f;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xe0u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_803d0f: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00804f50(*(uint *)esp); edx = ghidra_edx;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  esp += 0x4u;
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x5cu) = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x60u)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_803d34: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_803d3d: ;
  fa = (*(uint *)(esi + 0xcu)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803e4a;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  *(uint *)(esp + 0x5cu) = (uint)(ecx);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803d57;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_803d57: ;
  ebp = (uint)((*(uint *)(esi + 0x8u)));
  edi = (uint)((esi + 0x4u));
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803d6a;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_803d6a: ;
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  eax = (uint)((*(uint *)(edi + 0x8u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  edx = (uint)((*(uint *)(esp + 0x5cu)));
  *(uint *)(esp + 0x30u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(0x7be2441u);
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(ebx);
  *(uint *)(esp + 0x54u) = (uint)(edx);
  *(uint *)(esp + 0x48u) = (uint)(edi);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803db8;
  *(uint *)(esi + 0x3cu) = (uint)(ebx);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_803db8: ;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x14u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  *(uint *)(esp + 0x20u) = (uint)(ebx);
  *(uchar *)(esp + 0x24u) = (uchar)(0x1u);
  *(uchar *)(esp + 0x25u) = (uchar)((ebx & 0xffu));
  eax = (uint)(FUN_00803b70(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x18u));
  *(uint *)(esp + 0x14u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  *(uint *)(esp + 0x20u) = (uint)(ebx);
  *(uchar *)(esp + 0x24u) = (uchar)(0x1u);
  *(uchar *)(esp + 0x25u) = (uchar)((ebx & 0xffu));
  eax = (uint)(FUN_00803b70(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x30u)));
  edx = (uint)((esp + 0x38u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (*(uint *)(esp + 0x34u));
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)(GetServer());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803e3b;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_803e3b: ;
  ecx = (uint)((*(uint *)(esp + 0x5cu)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803e4a;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_803e4a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x48u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00803e60 (202 insns) */
uint FUNCI_00803e60(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[94];
  ghidra_xmm xm[8];
  esp = (uint)&stk[93]; stk[93] = 0u;
  esp -= 0x54u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  xm[0].u[0] = *(uint *)(esi + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi + 0x3cu)));
  ecx = (uint)((*(uint *)(esi + 0x34u)));
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x44u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((esp + 0xcu));
  ebp = (uint)((esi + 0x4u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(ebx);
  *(uint *)(esp + 0x14u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  *(uchar *)(esp + 0x20u) = (uchar)(0x1u);
  *(uchar *)(esp + 0x21u) = (uchar)((ebx & 0xffu));
  *(uint *)(esp + 0x44u) = (uint)(0x7be2442u);
  *(uint *)(esp + 0x5cu) = (uint)(ebx);
  *(uint *)(esp + 0x60u) = (uint)(eax);
  *(uint *)(esp + 0x54u) = (uint)(ebp);
  *(uint *)(esp + 0x50u) = (uint)(ecx);
  *(uint *)(esp + 0x4cu) = xm[0].u[0];
  *(uint *)(esp + 0x58u) = (uint)(edx);
  eax = (uint)(FUN_00957f30());
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803f22;
  ecx = (uint)((*(uint *)(esi + 0x38u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((esi + 0x2cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x44u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x38u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803f22;
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  edx = (uint)((esp + 0x44u));
  *(uint *)(esp + 0x2cu) = (uint)(ecx);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  eax = (uint)(FUN_00957f30());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x10u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
L_803f22: ;
  fa = (*(uint *)(esp + 0x18u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_803fa6;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  edi = (uint)(((uint)FUN_00803750));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803f3f;
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(edi);
  goto L_803f6e;
L_803f3f: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803f55;
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(((uint)FUN_00803730));
  goto L_803f72;
L_803f55: ;
  eax = (uint)(GetServer());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x48u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7be2442u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_803f6e: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
L_803f72: ;
  fa = (*(uint *)(esp + 0x18u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_803fa6;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803f8a;
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  *(uint *)(esp + 0x18u) = (uint)(edi);
  goto L_803fa6;
L_803f8a: ;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_803f9c;
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(((uint)FUN_00803730));
  goto L_803fa6;
L_803f9c: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)(FUN_00803b70(ecx, *(uint *)esp));
  esp += 0x4u;
L_803fa6: ;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fa = (*(uint *)(esi + 0x20u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  edi = (uint)((esi + 0x18u));
  if ((fa != fb)) goto L_803fbf;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = (*(uint *)(edi + 0xcu)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_8040bc;
L_803fbf: ;
  edx = (uint)((*(uint *)(edi + 0x8u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(ebp + 0x8u)) & 0xffffffffu;
  if ((fa != fb)) goto L_803fcf;
  eax = (uint)((*(uint *)(edi + 0xcu)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ebp + 0xcu)) & 0xffffffffu;
  if ((fa == fb)) goto L_804020;
L_803fcf: ;
  xm[0].u[0] = *(uint *)(esi + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  edx = (uint)((*(uint *)(esi + 0x34u)));
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x24u) = (uint)(0x7be2446u);
  *(uint *)(esp + 0x38u) = (uint)(ebx);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(ecx);
  *(uint *)(esp + 0x34u) = (uint)(ebp);
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  *(uint *)(esp + 0x30u) = (uint)(edx);
  fa = (*(uchar *)(edi + 0x11u)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_804020;
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  edx = (uint)((*(uint *)(edi + 0x8u)));
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uchar *)(edi + 0x11u) = (uchar)((ebx & 0xffu));
L_804020: ;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00803b70(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(edi + 0x8u)) & 0xffffffffu;
  if ((fa != fb)) goto L_80403f;
  edx = (uint)((*(uint *)(ebp + 0xcu)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(edi + 0xcu)) & 0xffffffffu;
  if ((fa != fb)) goto L_80403f;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  goto L_8040b0;
L_80403f: ;
  ecx = (uint)(esi);
  fa = (*(uchar *)(esi + 0x28u)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_8040a4;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7be2444u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  xm[0].u[0] = *(uint *)(esi + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi + 0x3cu)));
  ecx = (uint)((*(uint *)(esi + 0x34u)));
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x24u) = (uint)(0x7be2446u);
  *(uint *)(esp + 0x38u) = (uint)(ebx);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(ebp);
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  *(uint *)(esp + 0x30u) = (uint)(ecx);
  fa = (*(uchar *)(ebp + 0x11u)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_8040bc;
  eax = (uint)((*(uint *)(ebp + 0xcu)));
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  edx = (uint)((esp + 0x24u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = ecx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uchar *)(ebp + 0x11u) = (uchar)((ebx & 0xffu));
  goto L_8040bc;
L_8040a4: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7be2444u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
L_8040b0: ;
  tmp = (uint)(0x7be2444u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_8040bc: ;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fa == fb)) goto L_8040cf;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u)));
L_8040cf: ;
  esp += 0x54u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008040e0 (195 insns) */
uint FUNCI_008040e0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[88];
  ghidra_xmm xm[8];
  esp = (uint)&stk[85]; stk[85] = 0u;
  stk[86] = a0;
  stk[87] = a1;
  esp -= 0x30u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  fa = (*(uint *)(ebx + 0xcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8040f5;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x30u;
  ghidra_edx = edx; return eax;
L_8040f5: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00957f30());
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x54u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8042e4;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x54u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8042e4;
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ebx + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00803b70(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00803b40(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_804147;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x30u;
  ghidra_edx = edx; return eax;
L_804147: ;
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((ebx + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00b5f950(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uchar *)(ebx + 0x14u) = (uchar)(0x1u);
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x40u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi + 0x8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x28u) = (uint)(0x7be2440u);
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  *(uint *)(esp + 0x38u) = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)(GetServer());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417698u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x20cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8041e4;
  ecx = (uint)(eax);
  eax = (uint)(FUN_007f3160(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8041e4;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_8041e6;
L_8041e4: ;
  eax = (uint)(0u);
  fr = 0u;
L_8041e6: ;
  esi = (uint)((ebx + 0x38u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b5f950(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].q[0] = xm[0].q[1] = 0;
  ecx = (uint)((*(uint *)(esi)));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x6cu)));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x50u)));
  tmp = (uint)(0x7bf9347u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0xd8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x41u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00803710)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_008085d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  esp += 0x14u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x40u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0xe8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebp = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(ebp + 0x4u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(ebp + 0x4cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x58u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x58u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((ebx + 0x30u));
  *(uint *)(ebx + 0x34u) = (uint)(0x0u);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebx + 0x2cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00804ed0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((ebx + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebx + 0x18u));
  eax = (uint)(FUN_00803b70(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x7be2444u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = FUNCI_008038d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x30u;
  ghidra_edx = edx; return eax;
L_8042e4: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x30u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008042e4 (5 insns) [esp_unbalanced] */
uint FUN_008042e4(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x30u;
  ghidra_edx = edx; return eax;
}

uint LAB_008042e4(uint a0, uint a1) { return FUN_008042e4(a0, a1); }

static const unsigned char ghidra_tdata_8042f0_804480[32] = {0,1,5,5,1,2,3,2,1,1,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,5,1,4,204,204,204,204};   /* retail .text 0x804480 */
/* lifted from 0x008042f0 (121 insns) [esp_unbalanced] */
uint FUNCI_008042f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[79]; stk[79] = 0u;
  stk[80] = a0;
  stk[81] = a1;
  esp -= 0x28u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x3cu)));
  eax = (uint)((*(uint *)(edi + 0x8u)));
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  esi = (uint)(ecx);
  *(uchar *)(esp + 0xfu) = (uchar)(0x1u);
  *(uchar *)(esp + 0xeu) = (uchar)(0x0u);
  *(uchar *)(esp + 0x10u) = (uchar)((ebx & 0xffu));
  fa = eax & 0xffffffffu; fb = 0x1bu & 0xffffffffu;
  if ((fa > fb)) goto L_8043a5;
  eax = (uint)((*(uchar *)(eax + ((uint)ghidra_tdata_8042f0_804480))));
  switch (eax) {
    case 0: goto L_80437c;
    case 1: goto L_80445a;
    case 2: goto L_804327;
    case 3: goto L_804362;
    case 4: goto L_80439c;
    case 5: goto L_8043a5;
    default: ghidra_trap();
  }
L_804327: ;
  fp[0] = (double)(*(float *)(edi + 0xcu));
  *(uchar *)(esp + 0xeu) = (uchar)(0x1u);
  *(float *)(esi + 0x2cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(edi + 0x10u));
  *(float *)(esi + 0x30u) = (float)fp[0];
  ecx = (uint)((*(uint *)(edi + 0x14u)));
  *(uint *)(esi + 0x34u) = (uint)(ecx);
L_80433e: ;
  ecx = (uint)(esi);
  eax = FUNCI_00803e60(ecx); edx = ghidra_edx;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_8043b7;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803bd0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0xfu))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x28u;
  ghidra_edx = edx; return eax;
L_804362: ;
  fp[0] = (double)(*(float *)(edi + 0xcu));
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  *(float *)(esi + 0x2cu) = (float)fp[0];
  *(uchar *)(esp + 0x10u) = (uchar)((ebx & 0xffu));
  fp[0] = (double)(*(float *)(edi + 0x10u));
  *(float *)(esi + 0x30u) = (float)fp[0];
  edx = (uint)((*(uint *)(edi + 0x14u)));
  *(uint *)(esi + 0x34u) = (uint)(edx);
  goto L_80433e;
L_80437c: ;
  fa = (*(uint *)(edi + 0x10u)) & 0xffffffffu; fb = 0x1bu & 0xffffffffu;
  if ((fa != fb)) goto L_80445a;
  eax = (uint)((esi + 0x30u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x2cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00804ed0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(edi + 0x14u)));
  esp += 0x8u;
  *(uint *)(esi + 0x34u) = (uint)(edx);
L_80439c: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  *(uchar *)(esp + 0x10u) = (uchar)(0x0u);
  goto L_80433e;
L_8043a5: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(esp + 0xbu) = (uchar)(0x0u);
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0xbu))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x28u;
  ghidra_edx = edx; return eax;
L_8043b7: ;
  fa = (*(uchar *)(esp + 0xeu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80445a;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  edi = (uint)((esi + 0x4u));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x20u)) & 0xffffffffu;
  eax = (uint)((esi + 0x18u));
  if ((fa != fb)) goto L_8043d8;
  edx = (uint)((*(uint *)(edi + 0xcu)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(eax + 0xcu)) & 0xffffffffu;
  if ((fa == fb)) goto L_80444d;
L_8043d8: ;
  fa = (*(uchar *)(esi + 0x28u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80444d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7be2445u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  xm[0].u[0] = *(uint *)(esi + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(esi + 0x34u)));
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uchar *)(edi + 0x11u)) & 0xffu; fb = 0x0u & 0xffu;
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0x3cu)));
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = (uint)(0x7be2446u);
  *(uint *)(esp + 0x30u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(edi);
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  if ((fa == fb)) goto L_80445a;
  eax = (uint)((*(uint *)(edi + 0xcu)));
  ecx = (uint)((*(uint *)(edi + 0x8u)));
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = ecx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x17u))) & 0xffu);
  esp += 0x8u;
  *(uchar *)(edi + 0x11u) = (uchar)(0x0u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x28u;
  ghidra_edx = edx; return eax;
L_80444d: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7be2445u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00803790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_80445a: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0xfu))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* 0x00804468: not lifted: flow into undecoded 0x804481 */
uint FUN_00804468() { ghidra_unimplemented("FUN_00804468"); return 0u; }

/* lifted from 0x00804480 (8 insns) */
uint FUN_00804480(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  fa = (*(uchar *)(ecx)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(ecx) = (uchar)(fr);
  fa = eax; fb = 0x3020105u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (eax & 0xffu); fb = (*(uchar *)(ecx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (*(uint *)0x5050505u); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)0x5050505u = (uint)(fr);
  fa = eax; fb = 0x5050505u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x5050505u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0xcccc0401u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_trap();
}

/* lifted from 0x008045a0 (40 insns) */
uint FUNCI_008045a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  esp -= 0x14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x24u)));
  ebx = (uint)(ecx);
  *(uint *)(esp + 0xcu) = (uint)(0x0u);
  *(uint *)(esp + 0x10u) = (uint)(esi);
  *(uint *)(esp + 0x14u) = (uint)(esi);
  *(uint *)(esp + 0x18u) = (uint)(esi);
  *(uchar *)(esp + 0x1cu) = (uchar)(0x1u);
  *(uchar *)(esp + 0x1du) = (uchar)(0x0u);
  fr = edi & edi;
  if ((fr == 0u)) goto L_8045de;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)(edi);
  *(uint *)(esp + 0x10u) = (uint)(esi);
L_8045de: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = FUNCI_008040e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  fr = esi & esi;
  if ((fr == 0u)) goto L_8045fe;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_8045fe: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804610 (5 insns) */
uint FUN_00804610(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804620 (12 insns) */
uint FUN_00804620(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = (*(uint *)(ecx + 0x3cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_80463a;
  ecx = (uint)((*(uint *)(ecx + 0x3cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x24u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80463a;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
L_80463a: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804640 (6 insns) */
uint FUN_00804640(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ghidra_xmm xm[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].u[0] = *(uint *)(ecx + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp) = xm[0].u[0];
  eax = (uint)((uint)(int)*(float *)(esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804660 (14 insns) */
uint FUN_00804660(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_80466d;
  eax = (uint)(0x1u);
L_80466d: ;
  xm[0].u[0] = *(uint *)(ecx + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].f[0] = (float)(int)eax;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  *(uint *)(ecx + 0xcu) = xm[1].u[0];
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)(ecx + 0x18u) = xm[0].u[0];
  *(uint *)(ecx + 0x1cu) = xm[1].u[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008046a0 (6 insns) */
uint FUN_008046a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(ecx + 0x38u) = (uint)(0x0u);
  *(uint *)(ecx + 0x4u) = xm[0].u[0];
  *(uint *)(ecx + 0x8u) = xm[0].u[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804710 (4 insns) */
uint FUN_00804710(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x38u)));
  fb = (0x1u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = 0x1u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804720 (3 insns) */
uint FUN_00804720(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x38u)));
  fa = eax; fb = 0x1u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804730 (104 insns) */
uint FUNCI_00804730(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x48u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_8047f9;
  ecx = (uint)((*(uint *)(esi + 0x44u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esi + 0x28u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0x34u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x14u)));
  fa = ebx;
  fr = (fa - 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = (*(uchar *)(esp + 0x1cu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80476f;
  edx = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  edx = (edx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  edx = (uint)((edx + edx * 1u - 0x1u));
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_80476f: ;
  fa = ebp & 0xffffffffu; fb = ecx & 0xffffffffu;
  ecx = (uint)((*(uint *)(esi + 0x44u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x20u)));
  if ((fa != fb)) goto L_8047ba;
  fr = ebp & ebp;
  if ((!(fr == 0u))) goto L_804794;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_8047a7;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x48u)));
  ebp = (uint)((esi + 0x4cu));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  goto L_8047e7;
L_804794: ;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_8047a7;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x48u)));
  ebp = (uint)((esi + 0x4cu));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  goto L_8047e5;
L_8047a7: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x4cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x48u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_8047ba: ;
  fr = ebp & ebp;
  if ((!(fr == 0u))) goto L_8047d4;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x48u)));
  ebx = (uint)((esi + 0x4cu));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_8047f6;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  goto L_8047e8;
L_8047d4: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x48u)));
  ebp = (uint)((esi + 0x4cu));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_8047f6;
  fa = ebx;
  fr = (fa - 1u) & 0xffffffffu;
  ebx = (uint)(fr);
L_8047e5: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
L_8047e7: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
L_8047e8: ;
  ecx = (uint)((*(uint *)(esi + 0x44u)));
  edx = (uint)((*(uint *)(esi + 0x48u)));
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
L_8047f6: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_8047f9: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008047a7 (12 insns) [esp_unbalanced] */
uint FUN_008047a7(uint p_ecx, uint p_edx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x4cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x48u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_008047a7(uint p_ecx, uint p_edx, uint a0, uint a1, uint a2) { return FUN_008047a7(p_ecx, p_edx, a0, a1, a2); }

/* lifted from 0x00804800 (4 insns) */
uint FUN_00804800(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(ecx + 0x24u) = (uint)(eax);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804810 (4 insns) */
uint FUN_00804810(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(ecx + 0x20u) = (uint)(eax);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804820 (3 insns) */
uint FUN_00804820(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(ecx + 0x30u) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804830 (4 insns) */
uint FUN_00804830(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((uint)(int)(char)((*(uchar *)(ecx + 0x38u))));
  fa = eax; fb = 0x4u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804840 (6 insns) */
uint FUN_00804840(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa == fb)) goto L_80484e;
  fa = (*(uint *)(ecx + 0x38u)); fb = 0xfffffffbu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(ecx + 0x38u) = (uint)(fr);
  ghidra_edx = edx; return eax;
L_80484e: ;
  fa = (*(uint *)(ecx + 0x38u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(ecx + 0x38u) = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804860 (4 insns) */
uint FUN_00804860(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x38u)));
  fb = (0x3u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = 0x1u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804870 (6 insns) */
uint FUN_00804870(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = (*(uchar *)(esp + 0x4u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80487e;
  fa = (*(uint *)(ecx + 0x38u)); fb = 0x8u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(ecx + 0x38u) = (uint)(fr);
  ghidra_edx = edx; return eax;
L_80487e: ;
  fa = (*(uint *)(ecx + 0x38u)); fb = 0xfffffff7u;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(ecx + 0x38u) = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804890 (12 insns) */
uint FUN_00804890(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  uint fc = 0u;
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x105a94bu & 0xffffffffu;
  if ((fa == fb)) goto L_8048a7;
  fa = eax & 0xffffffffu; fb = 0xee3f516eu & 0xffffffffu;
  if ((fa == fb)) goto L_8048a7;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_8048a7: ;
  eax = (uint)((ecx - 0x8u));
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804900 (2 insns) */
uint FUN_00804900(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00804e70(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804920 (143 insns) [esp_unbalanced] */
uint FUNCI_00804920(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  stk[77] = a4;
  stk[78] = a5;
  esp -= 0x14u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x8u));
  eax = (uint)(0u);
  fr = 0u;
  *(ushort *)(esp + 0x1au) = (ushort)((ecx & 0xffffu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x44u));
  *(uint *)(esi + 0x40u) = (uint)(0x0u);
  *(ushort *)(esp + 0x1cu) = (ushort)((eax & 0xffffu));
  eax = (uint)(FUN_00542b80(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (*(uchar *)(esp + 0x18u)) & 0x4u;
  if ((fr == 0u)) goto L_80495b;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xcu));
  eax = FUNCI_0093db80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80495b: ;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  edi = (uint)((*(uint *)(esp + 0x20u)));
  fa = edi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_804a99;
  *(uint *)(esi + 0x2cu) = (uint)(0x0u);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_804989;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  *(uint *)(esi + 0x2cu) = (uint)(eax);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_804989: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x28u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(esi + 0x3cu) = (uint)(edi);
  fr = edi & edi;
  if ((fr == 0u)) goto L_804a73;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].f[0] = (float)(int)eax;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)((uint)GIMG(0x13f89bcu)));
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] / xm[1].f[0]);
  *(uint *)(esi + 0x28u) = (uint)(eax);
  *(uint *)(esi + 0x10u) = xm[2].u[0];
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8049db;
  *(uint *)(esi + 0x14u) = xm[0].u[0];
L_8049db: ;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  edi = (uint)((*(uint *)(esi)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edi + 0x4cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  edi = (uint)((*(uint *)(esi)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(edi + 0x20u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x28u)));
  edi = (uint)((*(uint *)(esi)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edi + 0x44u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_804a41;
  fa = (*(uint *)(esi + 0x2cu)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_804a41;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  *(uint *)(esi + 0x2cu) = (uint)(eax);
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
L_804a41: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_804a5b;
  eax = (uint)((*(uint *)(esi + 0x28u)));
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(esi + 0x2cu)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_804a5b;
  *(uint *)(esi + 0x2cu) = (uint)(eax);
L_804a5b: ;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(esi + 0x2cu)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
L_804a73: ;
  eax = (uint)((*(uint *)(esi)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x10u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u)));
  esp += 0x3cu;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(0x3e8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_804a99: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804ab0 (51 insns) */
uint FUNCI_00804ab0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x28u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x18u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_804b1c;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x48u)));
  fa = (*(uint *)(esi + 0x38u)); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x38u) = (uint)(fr);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_804ae2;
  fa = (*(uint *)(esi + 0x2cu)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_804ae2;
  *(uint *)(esi + 0x2cu) = (uint)(eax);
  goto L_804afc;
L_804ae2: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x48u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_804afc;
  eax = (uint)((*(uint *)(esi + 0x28u)));
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(esi + 0x2cu)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_804afc;
  *(uint *)(esi + 0x2cu) = (uint)(eax);
L_804afc: ;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esi + 0x2cu)));
  eax = (uint)((*(uint *)(eax + 0x14u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x20u)));
  edx = (uint)((*(uint *)(esi + 0x2cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi - 0x8u));
  eax = FUNCI_00804730(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
L_804b1c: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804beb (56 insns) [esp_unbalanced] */
uint FUN_00804beb(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  stk[71] = a4;
  stk[72] = a5;
  edi = (uint)((eax - 0x1u));
  goto L_804d7b;
L_804d7b: ;
  fa = (*(uint *)(esi + 0x38u)); fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(esi + 0x38u) = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fa = ebx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_804deb;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x60u)));
  ecx = (uint)(esi);
  *(uint *)(esi + 0x2cu) = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_804dd0;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x68u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_804deb;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x14u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi - 0x8u));
  eax = FUNCI_00804730(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x6cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_804dd0: ;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi - 0x8u));
  eax = FUNCI_00804730(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
L_804deb: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00804beb(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5) { return FUN_00804beb(a0, a1, a2, a3, a4, a5); }

/* lifted from 0x00804d79 (55 insns) [esp_unbalanced] */
uint FUN_00804d79(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[66]; stk[66] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  stk[71] = a4;
  stk[72] = a5;
  edi = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esi + 0x38u)); fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(esi + 0x38u) = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fa = ebx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_804deb;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x60u)));
  ecx = (uint)(esi);
  *(uint *)(esi + 0x2cu) = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_804dd0;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x68u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_804deb;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x14u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi - 0x8u));
  eax = FUNCI_00804730(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x6cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_804dd0: ;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi - 0x8u));
  eax = FUNCI_00804730(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
L_804deb: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00804d79(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5) { return FUN_00804d79(a0, a1, a2, a3, a4, a5); }

/* lifted from 0x00804ded (3 insns) [esp_unbalanced] */
uint FUN_00804ded(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00804ded(uint a0, uint a1) { return FUN_00804ded(a0, a1); }

/* lifted from 0x00804e00 (8 insns) */
uint FUN_00804e00(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(ecx + 0x40u) = (uint)(eax);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0x44u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00542b80(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804ed0 (21 insns) */
uint FUNCI_00804ed0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  eax = (uint)(WindowManager());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_804ef5;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((eax - 0x4u));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_00812f70();
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_804ef5: ;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_00812f70();
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804f50 (17 insns) */
uint FUNCI_00804f50(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)(WindowManager());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_804f70;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((eax - 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  FUN_008130c0(ecx, *(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_804f70: ;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  FUN_008130c0(ecx, *(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00804fc0 (41 insns) */
uint FUNCI_00804fc0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_805034;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(esp + 0x14u));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f2100u));
  ecx = (uint)(eax);
  *(ushort *)(esp + 0x10u) = (ushort)ghidra_fpucw;
  edx = (uint)(ecx);
  eax = (uint)((*(ushort *)(esp + 0x10u)));
  fa = eax; fb = 0xc00u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x4u) = (uint)(eax);
  fa = edx; fb = 0xff000000u;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  ghidra_fpucw = *(ushort *)(esp + 0x4u);
  *(longlong *)(esp + 0x4u) = (longlong)ghidra_fist(fp[0], ghidra_fpucw);
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fb = (0x18u) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_fpucw = *(ushort *)(esp + 0x10u);
  fa = edx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_805034;
  edx = (uint)((*(uint *)(esi)));
  fa = ecx; fb = 0xffffffu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x90u)));
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_805034: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805180 (11 insns) */
uint FUNCI_00805180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(WindowManager());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80519a;
  ecx = (uint)((eax - 0x4u));
  eax = (uint)(C_0BD_CPDHIJBA_Unknown_5zlib_5error_AA(ecx));
  ghidra_edx = edx; return eax;
L_80519a: ;
  ecx = (uint)(0u);
  fr = 0u;
  eax = (uint)(C_0BD_CPDHIJBA_Unknown_5zlib_5error_AA(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008051b0 (35 insns) */
uint FUNCI_008051b0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[68] = a0;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x10cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_8051f1;
L_8051d0: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8051f6;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x10cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_8051d0;
L_8051f1: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_8051f6: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805200 (15 insns) */
uint FUNCI_00805200(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_80521f;
  tmp = (uint)(0x3ec2e62u); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUNCI_008051b0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80521f;
  fp[0] = (double)(*(float *)(eax + 0x14u));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_80521f: ;
  fp[0] = (double)(1.0);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00805230 (15 insns) */
uint FUNCI_00805230(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_80524f;
  tmp = (uint)(0x3ec2e62u); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUNCI_008051b0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80524f;
  fp[0] = (double)(*(float *)(eax + 0x18u));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_80524f: ;
  fp[0] = (double)(1.0);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00805260 (15 insns) */
uint FUNCI_00805260(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_80527f;
  tmp = (uint)(0x3ec2e62u); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUNCI_008051b0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80527f;
  fa = eax; fb = 0x1cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_80527f: ;
  eax = (uint)(((uint)GIMG(0x1544384u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805290 (15 insns) */
uint FUNCI_00805290(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_8052af;
  tmp = (uint)(0x3ec2e62u); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUNCI_008051b0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8052af;
  fp[0] = (double)(*(float *)(eax + 0xcu));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_8052af: ;
  fp[0] = (double)(0.0);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x008052c0 (15 insns) */
uint FUNCI_008052c0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_8052df;
  tmp = (uint)(0x3ec2e62u); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUNCI_008051b0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8052df;
  fp[0] = (double)(*(float *)(eax + 0x10u));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_8052df: ;
  fp[0] = (double)(0.0);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x008053e0 (10 insns) */
uint FUN_008053e0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14178d4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

uint LAB_008053e0(uint a0) { return FUN_008053e0(a0); }

/* lifted from 0x00805400 (5 insns) */
uint FUN_00805400(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00805400(uint a0) { return FUN_00805400(a0); }

/* lifted from 0x00805410 (48 insns) */
uint FUN_00805410(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax; fb = 0x13u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = 0xfffffff0u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  edi = (uint)(eax);
  fb = (0x4u) & 31u; fa = edi;
  fr = fa >> fb;
  edi = (uint)(fr);
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = 0x9eu & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_805465;
  esi = (uint)((*(uint *)(ecx + edi * 4u + 0x4u)));
  edi = (uint)(edi);
L_805430: ;
  fa = (*(uint *)(esi + 0x10u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_805453;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00926650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_805430;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)(eax) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(0x4u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_805453: ;
  eax = (uint)((*(uint *)(esi + 0x10u)));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x10u) = (uint)(ecx);
  *(uint *)(eax) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_805465: ;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c4b8u))));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x8u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)(eax) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805490 (10 insns) */
uint FUN_00805490(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  stk[72] = a4;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008054b0 (16 insns) */
uint FUN_008054b0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(eax - 0x4u)));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x9eu & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_8054d1;
  ecx = (uint)((*(uint *)(ecx + edx * 4u + 0x4u)));
  edx = (uint)((*(uint *)(ecx + 0x10u)));
  *(uint *)(eax) = (uint)(edx);
  *(uint *)(ecx + 0x10u) = (uint)(eax);
  ghidra_edx = edx; return eax;
L_8054d1: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c4b8u))));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  *(uint *)(esp + 0x8u) = (uint)(0x0u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805510 (4 insns) */
uint FUNCI_00805510(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = (*(uchar *)(esp + 0x4u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80551c;
  eax = (uint)(FUN_009512c0());
  ghidra_edx = edx; return eax;
L_80551c: ;
  eax = FUNCI_00925cb0(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805610 (2 insns) */
uint FUN_00805610(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xcu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_009646d0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805620 (2 insns) */
uint FUN_00805620(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00806760(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805640 (2 insns) */
uint FUN_00805640(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xcu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00806760(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805650 (2 insns) */
uint FUN_00805650(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_009646d0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805740 (142 insns) */
uint FUN_00805740(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[108];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[97]; stk[97] = 0u;
  stk[98] = a0;
  stk[99] = a1;
  stk[100] = a2;
  stk[101] = a3;
  stk[102] = a4;
  stk[103] = a5;
  stk[104] = a6;
  stk[105] = a7;
  stk[106] = a8;
  stk[107] = a9;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff8u));
  esp -= 0x60u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(ebp + 0xcu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  eax = (uint)((*(uint *)(ebp + 0x1cu)));
  ecx = (uint)((*(uint *)(ebp + 0x18u)));
  *(uint *)(esp + 0x38u) = xm[2].u[0];
  xm[2].u[0] = *(uint *)(ebp + 0x10u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[1].u[0];
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  *(uint *)(esp + 0x48u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(ebp + 0x24u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x4cu) = xm[0].u[0];
  *(uint *)(esp + 0x50u) = xm[0].u[0];
  *(uint *)(esp + 0x58u) = xm[0].u[0];
  *(uint *)(esp + 0x5cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(ebp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x40u) = xm[2].u[0];
  xm[2].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x48u) = (uint)(ecx);
  *(uint *)(esp + 0x4cu) = xm[2].u[0];
  *(uint *)(esp + 0x5cu) = (uint)(eax);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_8057d8;
  xm[2] = xm[1];
  xm[1] = xm[0];
  xm[0] = xm[2];
  *(uint *)(ebp + 0x24u) = xm[1].u[0];
  *(uint *)(ebp + 0x20u) = xm[0].u[0];
L_8057d8: ;
  xm[2].u[0] = *(uint *)((uint)GIMG(0x148886cu)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[2].f[0]; fdb = *(float *)(ebp + 0x14u);
  edi = (uint)((*(uint *)(ebp + 0x28u)));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_8057f7;
  fr = edi & edi;
  if ((fr == 0u)) goto L_8057f7;
  xm[2].f[0] = (float)(int)(*(uint *)(edi + 0x20u));
  *(uint *)(ebp + 0x14u) = xm[2].u[0];
L_8057f7: ;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  fp[0] = (double)(*(float *)(ebp + 0x20u));
  fp[1] = (double)(fp[0]);
  fp[1] = ghidra_fsin(fp[1]);
  fp[2] = (double)(*(float *)(ebp + 0x14u));
  fp[1] = fp[1] * fp[2];
  fp[3] = (double)(*(float *)(ebp + 0x10u));
  fp[1] = fp[3] - fp[1];
  ftmp = fp[2]; fp[2] = fp[1]; fp[1] = ftmp;
  *(float *)(esp + 0x30u) = (float)fp[2];
  fp[2] = (double)(fp[0]);
  fp[2] = ghidra_fcos(fp[2]);
  fp[2] = fp[2] * fp[1];
  fp[2] = fp[2] + (double)*(float *)(ebp + 0xcu);
  *(float *)(esp + 0x2cu) = (float)fp[2];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_80592a;
  esi = (uint)((*(uint *)(ebp + 0x8u)));
  xm[4].u[0] = *(uint *)(esp + 0x30u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[3].u[0] = *(uint *)(esp + 0x2cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  goto L_80583b;
L_805835: ;
  fp[0] = (double)(*(float *)(ebp + 0x20u));
  fp[1] = (double)(*(float *)(ebp + 0x14u));
L_80583b: ;
  xm[2].u[0] = *(uint *)(ebp + 0x2cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[0].f[0]);
  fda = xm[2].f[0]; fdb = xm[1].f[0];
  *(uint *)(esp + 0xcu) = xm[2].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_805855;
  *(uint *)(esp + 0xcu) = xm[1].u[0];
L_805855: ;
  fp[2] = (double)(*(float *)(esp + 0xcu));
  fp[0] = fp[0] + fp[2];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  *(float *)(esp + 0x10u) = (float)fp[1];
  fp[2] = (double)(fp[1]);
  fp[2] = ghidra_fsin(fp[2]);
  fp[2] = fp[2] * fp[0];
  fp[2] = (double)*(float *)(ebp + 0x10u) - fp[2];
  *(float *)(esp + 0x58u) = (float)fp[2];
  fp[1] = ghidra_fcos(fp[1]);
  fp[0] = fp[0] * fp[1];
  fp[0] = fp[0] + (double)*(float *)(ebp + 0xcu);
  *(float *)(esp + 0x54u) = (float)fp[0];
  fr = edi & edi;
  if ((fr == 0u)) goto L_805890;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x50u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_8058f3;
L_805890: ;
  ecx = (uint)((*(uint *)(esp + 0x5cu)));
  xm[0].u[0] = *(uint *)(esp + 0x54u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x4cu)));
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x64u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((esp + 0x28u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x50u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x38u));
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x58u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  *(uint *)(esp + 0x3cu) = xm[3].u[0];
  *(uint *)(esp + 0x40u) = xm[4].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
L_8058f3: ;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(ebp + 0x24u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  xm[3].u[0] = *(uint *)(esp + 0x54u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4].u[0] = *(uint *)(esp + 0x58u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(uint *)(esp + 0x2cu) = xm[3].u[0];
  *(uint *)(esp + 0x30u) = xm[4].u[0];
  *(uint *)(ebp + 0x20u) = xm[0].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_805835;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_80592a: ;
  fp[0] = fp[1];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805940 (173 insns) */
uint FUN_00805940(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[108];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[97]; stk[97] = 0u;
  stk[98] = a0;
  stk[99] = a1;
  stk[100] = a2;
  stk[101] = a3;
  stk[102] = a4;
  stk[103] = a5;
  stk[104] = a6;
  stk[105] = a7;
  stk[106] = a8;
  stk[107] = a9;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff8u));
  esp -= 0x60u;
  xm[0].q[0] = xm[0].q[1] = 0;
  eax = (uint)((*(uint *)(ebp + 0x1cu)));
  ecx = (uint)((*(uint *)(ebp + 0x18u)));
  xm[3].u[0] = *(uint *)(ebp + 0x20u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  *(uint *)(esp + 0x44u) = xm[0].u[0];
  *(uint *)(esp + 0x48u) = xm[0].u[0];
  *(uint *)(esp + 0x4cu) = xm[0].u[0];
  *(uint *)(esp + 0x50u) = xm[0].u[0];
  *(uint *)(esp + 0x58u) = xm[0].u[0];
  *(uint *)(esp + 0x5cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(ebp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[0].f[0];
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x48u) = (uint)(ecx);
  *(uint *)(esp + 0x5cu) = (uint)(eax);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_8059b2;
  xm[1] = xm[0];
  xm[0] = xm[3];
  xm[3] = xm[1];
  *(uint *)(ebp + 0x24u) = xm[0].u[0];
  *(uint *)(ebp + 0x20u) = xm[3].u[0];
L_8059b2: ;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x148886cu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(ebp + 0x14u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[2].f[0];
  edi = (uint)((*(uint *)(ebp + 0x28u)));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_8059d5;
  fr = edi & edi;
  if ((fr == 0u)) goto L_8059d5;
  xm[2].f[0] = (float)(int)(*(uint *)(edi + 0x20u));
  *(uint *)(ebp + 0x14u) = xm[2].u[0];
L_8059d5: ;
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  fp[0] = (double)(*(float *)(ebp + 0x20u));
  fp[1] = (double)(fp[0]);
  xm[6].u[0] = *(uint *)(ebp + 0xcu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  fp[1] = ghidra_fsin(fp[1]);
  xm[5].u[0] = *(uint *)(ebp + 0x10u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x2cu) = xm[6].u[0];
  *(uint *)(esp + 0x30u) = xm[5].u[0];
  fp[2] = (double)(*(float *)(ebp + 0x14u));
  fp[1] = fp[1] * fp[2];
  fp[3] = (double)(*(float *)(ebp + 0x10u));
  fp[1] = fp[3] - fp[1];
  ftmp = fp[2]; fp[2] = fp[1]; fp[1] = ftmp;
  *(float *)(esp + 0x44u) = (float)fp[2];
  fp[2] = (double)(fp[0]);
  fp[2] = ghidra_fcos(fp[2]);
  fp[2] = fp[2] * fp[1];
  fp[2] = fp[2] + (double)*(float *)(ebp + 0xcu);
  *(float *)(esp + 0x40u) = (float)fp[2];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_805ba5;
  esi = (uint)((*(uint *)(ebp + 0x8u)));
  goto L_805a37;
L_805a20: ;
  fp[0] = (double)(*(float *)(ebp + 0x20u));
  xm[5].u[0] = *(uint *)(esp + 0x30u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[6].u[0] = *(uint *)(esp + 0x2cu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  fp[1] = (double)(*(float *)(ebp + 0x14u));
  xm[2].u[0] = *(uint *)(ebp + 0x14u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
L_805a37: ;
  xm[4].u[0] = *(uint *)(ebp + 0x2cu); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[3].f[0]);
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0xcu) = xm[4].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_805a59;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
L_805a59: ;
  fp[2] = (double)(*(float *)(esp + 0xcu));
  fp[0] = fp[0] + fp[2];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  *(float *)(esp + 0x10u) = (float)fp[1];
  fp[2] = (double)(fp[1]);
  fp[2] = ghidra_fsin(fp[2]);
  fp[2] = fp[2] * fp[0];
  fp[2] = (double)*(float *)(ebp + 0x10u) - fp[2];
  *(float *)(esp + 0x58u) = (float)fp[2];
  fp[1] = ghidra_fcos(fp[1]);
  fp[0] = fp[0] * fp[1];
  fp[0] = fp[0] + (double)*(float *)(ebp + 0xcu);
  *(float *)(esp + 0x54u) = (float)fp[0];
  fr = edi & edi;
  if ((fr == 0u)) goto L_805b11;
  xm[3].f[0] = (float)(int)(*(uint *)(edi + 0x1cu));
  xm[2].f[0] = (float)(int)(*(uint *)(edi + 0x20u));
L_805a8f: ;
  xm[0] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] / xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] / xm[2].f[0]);
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[6].f[0]);
  xm[2] = xm[1];
  *(uint *)(esp + 0x38u) = xm[3].u[0];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[5].f[0]);
  xm[3] = xm[0];
  *(uint *)(esp + 0x3cu) = xm[2].u[0];
  xm[2].u[0] = *(uint *)(esp + 0x40u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  *(uint *)(esp + 0x4cu) = xm[3].u[0];
  xm[3].u[0] = *(uint *)(esp + 0x44u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4] = xm[1];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x50u) = xm[4].u[0];
  xm[4].u[0] = *(uint *)(esp + 0x54u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  *(uint *)(esp + 0x60u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x58u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x64u) = xm[1].u[0];
  fr = edi & edi;
  if ((fr == 0u)) goto L_805b19;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x50u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x34u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_805b5c;
L_805b11: ;
  xm[3] = xm[2];
  goto L_805a8f;
L_805b19: ;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x4cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x18u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x38u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x2cu) = xm[4].u[0];
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  *(uint *)(esp + 0x38u) = xm[3].u[0];
  *(uint *)(esp + 0x3cu) = xm[6].u[0];
  *(uint *)(esp + 0x40u) = xm[5].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
L_805b5c: ;
  eax = (uint)((*(uint *)(esp + 0x54u)));
  ecx = (uint)((*(uint *)(esp + 0x58u)));
  edx = (uint)((*(uint *)(esp + 0x60u)));
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(ebp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  *(uint *)(esp + 0x40u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x5cu)));
  *(uint *)(esp + 0x44u) = (uint)(ecx);
  *(uint *)(esp + 0x4cu) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x64u)));
  ecx = (uint)(eax);
  *(uint *)(esp + 0x48u) = (uint)(ecx);
  *(uint *)(esp + 0x50u) = (uint)(edx);
  *(uint *)(ebp + 0x20u) = xm[3].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_805a20;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_805ba5: ;
  fp[0] = fp[1];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805bb0 (193 insns) */
uint FUN_00805bb0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[115];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[103]; stk[103] = 0u;
  stk[104] = a0;
  stk[105] = a1;
  stk[106] = a2;
  stk[107] = a3;
  stk[108] = a4;
  stk[109] = a5;
  stk[110] = a6;
  stk[111] = a7;
  stk[112] = a8;
  stk[113] = a9;
  stk[114] = a10;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff8u));
  esp -= 0x78u;
  xm[0].u[0] = *(uint *)(ebp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(ebp + 0x1cu)));
  xm[3].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  eax = (uint)((*(uint *)(ebp + 0x20u)));
  xm[6].u[0] = *(uint *)(ebp + 0x14u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[2].u[0] = *(uint *)(ebp + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].u[0] = *(uint *)(ebp + 0x28u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[5].u[0] = *(uint *)(ebp + 0x10u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x50u) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x58u) = (uint)(ecx);
  *(uint *)(esp + 0x64u) = xm[0].u[0];
  *(uint *)(esp + 0x68u) = xm[0].u[0];
  *(uint *)(esp + 0x70u) = xm[0].u[0];
  *(uint *)(esp + 0x74u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(ebp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(eax);
  ecx = (uint)(eax);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x1cu) = xm[6].u[0];
  *(uint *)(esp + 0x20u) = xm[2].u[0];
  *(uint *)(esp + 0x4cu) = (uint)(edx);
  *(uint *)(esp + 0x5cu) = xm[5].u[0];
  *(uint *)(esp + 0x64u) = xm[3].u[0];
  *(uint *)(esp + 0x68u) = xm[3].u[0];
  *(uint *)(esp + 0x74u) = (uint)(ecx);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_805c4d;
  *(uint *)(ebp + 0x28u) = xm[0].u[0];
  *(uint *)(ebp + 0x24u) = xm[1].u[0];
L_805c4d: ;
  fp[0] = (double)(*(float *)(ebp + 0x24u));
  eax = (uint)((esp + 0x14u));
  fp[1] = (double)(fp[0]);
  fp[1] = ghidra_fsin(fp[1]);
  *(float *)(esp + 0xcu) = (float)fp[1];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = ghidra_fcos(fp[1]);
  *(float *)(esp + 0x10u) = (float)fp[1];
  fp[1] = ghidra_fabs(fp[1]);
  *(float *)(esp + 0x14u) = (float)fp[1];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = ghidra_fabs(fp[1]);
  *(float *)(esp + 0x18u) = (float)fp[1];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_805c7e;
  eax = (uint)((esp + 0x18u));
L_805c7e: ;
  xm[4].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] / *(float *)(eax));
  xm[1] = xm[0];
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x10u));
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0xcu));
  xm[7] = xm[1];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[2].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] - xm[7].f[0]);
  xm[7] = xm[0];
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x50u) = xm[0].u[0];
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x48u) = xm[5].u[0];
  xm[5].u[0] = *(uint *)(ebp + 0x24u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x54u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(ebp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[5].f[0];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[6].f[0]);
  xm[7].f[0] = (float)(xm[7].f[0] + *(float *)(ebp + 0xcu));
  *(uint *)(esp + 0x44u) = xm[7].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_805e91;
  edi = (uint)((*(uint *)(ebp + 0x2cu)));
  esi = (uint)((*(uint *)(ebp + 0x8u)));
  goto L_805d22;
L_805d00: ;
  xm[7].u[0] = *(uint *)(esp + 0x44u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[6].u[0] = *(uint *)(esp + 0x1cu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esp + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
L_805d22: ;
  xm[1].u[0] = *(uint *)(ebp + 0x30u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[5].f[0]);
  xm[5] = xm[1];
  fda = xm[5].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_805d36;
  xm[1] = xm[0];
L_805d36: ;
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(ebp + 0x24u));
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  fp[0] = (double)(*(float *)(esp + 0x18u));
  fp[1] = (double)(fp[0]);
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  fp[1] = ghidra_fsin(fp[1]);
  eax = (uint)((esp + 0x14u));
  *(float *)(esp + 0xcu) = (float)fp[1];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = ghidra_fcos(fp[1]);
  *(float *)(esp + 0x10u) = (float)fp[1];
  fp[1] = ghidra_fabs(fp[1]);
  *(float *)(esp + 0x14u) = (float)fp[1];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = ghidra_fabs(fp[1]);
  *(float *)(esp + 0x24u) = (float)fp[1];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_805d79;
  eax = (uint)((esp + 0x24u));
L_805d79: ;
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] / *(float *)(eax));
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0xcu));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x10u));
  xm[5] = xm[1];
  xm[5].f[0] = (float)(xm[5].f[0] * xm[2].f[0]);
  *(uint *)(esp + 0x24u) = xm[5].u[0];
  xm[2].u[0] = *(uint *)(esp + 0x24u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[5].u[0] = *(uint *)(ebp + 0x10u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] - xm[2].f[0]);
  xm[2] = xm[0];
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x78u) = xm[0].u[0];
  xm[0] = xm[4];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[6].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(ebp + 0xcu));
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x70u) = xm[5].u[0];
  *(uint *)(esp + 0x6cu) = xm[2].u[0];
  *(uint *)(esp + 0x7cu) = xm[0].u[0];
  fr = edi & edi;
  if ((fr == 0u)) goto L_805df9;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x50u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x4cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_805e4e;
L_805df9: ;
  xm[0].u[0] = *(uint *)(esp + 0x58u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x68u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x40u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x44u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x6cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x50u));
  *(uint *)(esp + 0x4cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x5cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x44u) = xm[2].u[0];
  *(uint *)(esp + 0x48u) = xm[5].u[0];
  *(uint *)(esp + 0x54u) = xm[7].u[0];
  *(uint *)(esp + 0x58u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
L_805e4e: ;
  ecx = (uint)((*(uint *)(esp + 0x6cu)));
  edx = (uint)((*(uint *)(esp + 0x70u)));
  eax = (uint)((*(uint *)(esp + 0x78u)));
  xm[5].u[0] = *(uint *)(esp + 0x28u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[0].u[0] = *(uint *)(ebp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[5].f[0];
  *(uint *)(esp + 0x44u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x74u)));
  *(uint *)(esp + 0x48u) = (uint)(edx);
  *(uint *)(esp + 0x50u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x7cu)));
  edx = (uint)(ecx);
  *(uint *)(esp + 0x4cu) = (uint)(edx);
  *(uint *)(esp + 0x54u) = (uint)(eax);
  *(uint *)(ebp + 0x24u) = xm[5].u[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_805d00;
L_805e91: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805ef0 (94 insns) */
uint FUNCI_00805ef0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  esp -= 0x10u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax));
  ebp = (uint)((*(uint *)(esp + 0x1cu)));
  *(float *)(ebp + 0x0u) = (float)fp[0];
  ecx = (uint)(ebx);
  fp[0] = (double)(*(float *)(eax + 0x4u));
  *(float *)(ebp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x8u));
  *(float *)(ebp + 0x8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0xcu));
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  *(float *)(ebp + 0xcu) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_805fd2;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(ebx)));
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(edx + 0x10cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_805fc9;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
L_805f78: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xcf3df10bu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_805fac;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_805fac: ;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x10cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_805f78;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_805fc9: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_805fd2: ;
  eax = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00805fe0 (64 insns) */
uint FUNCI_00805fe0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  xm[0].q[0] = xm[0].q[1] = 0;
  esp -= 0x18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(esi) = xm[0].u[0];
  *(uint *)(esi + 0x4u) = xm[0].u[0];
  *(uint *)(esi + 0x8u) = xm[0].u[0];
  *(uint *)(esi + 0xcu) = xm[0].u[0];
  fr = edi & edi;
  if ((fr == 0u)) goto L_8060c5;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[2].u[0] = *(uint *)(eax); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  esp -= 0x8u;
  eax = (uint)(esp);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[3].f[0]);
  ecx = (uint)(edi);
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[2].u[0] = *(uint *)(esp + 0x10u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esi) = xm[2].u[0];
  xm[2].u[0] = *(uint *)(esp + 0x14u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(esi + 0x4u) = xm[2].u[0];
  *(uint *)(esi + 0x8u) = xm[0].u[0];
  *(uint *)(esi + 0xcu) = xm[1].u[0];
L_8060c5: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00806320 (27 insns) */
uint FUN_00806320(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  stk[78] = a1;
  stk[79] = a2;
  stk[80] = a3;
  stk[81] = a4;
  stk[82] = a5;
  stk[83] = a6;
  esp -= 0xcu;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)(esp) = (uint)(eax);
  *(uint *)(esp + 0x4u) = (uint)(eax);
  *(uint *)(esp + 0x8u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0068d840(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  edx = (uint)((*(uint *)(esp + 0x34u)));
  eax = (uint)((*(uint *)(esp + 0x30u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x20u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00806230(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), ghidra_u2f(*(uint *)(esp + 0xcu)), ghidra_u2f(*(uint *)(esp + 0x10u))));
  esp += 0x30u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00806370 (110 insns) */
uint FUNCI_00806370(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  esp -= 0x10u;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f6b30u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x20cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8064b1;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00962a10(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8064b1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((eax + 0x4u));
  fr = esi & esi;
  if ((fr == 0u)) goto L_8064aa;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x54u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x50u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].q[0] = xm[0].q[1] = 0;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x60u)));
  ecx = (uint)((esp + 0x8u));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ec4d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  tmp = (uint)(0xffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_80649d;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[2].u[0] = *(uint *)(eax); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  xm[4].q[0] = xm[4].q[1] = 0;
  edx = (uint)((*(uint *)(eax + 0x60u)));
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] - xm[3].f[0]);
  ecx = (uint)(esi);
  *(uint *)(esp + 0xcu) = xm[4].u[0];
  *(uint *)(esp + 0x10u) = xm[4].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xd8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_80649d: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_8064aa: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_8064b1: ;
  eax = (uint)(0u);
  fr = 0u;
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008064c0 (113 insns) */
uint FUNCI_008064c0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  esp -= 0x10u;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417914u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x834u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8064f4;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00989000(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8064f4;
  ecx = (uint)((eax + 0x20cu));
  goto L_8064f6;
L_8064f4: ;
  ecx = (uint)(0u);
  fr = 0u;
L_8064f6: ;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_806602;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x54u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x50u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].q[0] = xm[0].q[1] = 0;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x60u)));
  ecx = (uint)((esp + 0x8u));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ec4d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  tmp = (uint)(0xffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_8065f5;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[2].u[0] = *(uint *)(eax); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  xm[4].q[0] = xm[4].q[1] = 0;
  edx = (uint)((*(uint *)(eax + 0x60u)));
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] - xm[3].f[0]);
  ecx = (uint)(esi);
  *(uint *)(esp + 0xcu) = xm[4].u[0];
  *(uint *)(esp + 0x10u) = xm[4].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xd8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_8065f5: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_806602: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00806610 (130 insns) */
uint FUNCI_00806610(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(0xff000000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(0xff000000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(0xff000000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(0xff000000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(0xff000000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(0xff000000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(0xff000000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(0xff000000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x54u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x50u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xa8u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x18u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  fp[0] = (double)(*(float *)(eax + 0x4u));
  edx = (uint)((*(uint *)(edi)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(edi);
  fp[0] = (double)(*(float *)(eax));
  eax = (uint)((*(uint *)(edx + 0x64u)));
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[0] = (double)(*(float *)(esp + 0xcu));
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x68u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(edi);
  fp[0] = (double)(*(float *)(esp + 0x10u));
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80674c;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xd8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_80674c: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x90u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00806780 (41 insns) */
uint FUNCI_00806780(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[90];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  stk[75] = a4;
  stk[76] = a5;
  stk[77] = a6;
  stk[78] = a7;
  stk[79] = a8;
  stk[80] = a9;
  stk[81] = a10;
  stk[82] = a11;
  stk[83] = a12;
  stk[84] = a13;
  stk[85] = a14;
  stk[86] = a15;
  stk[87] = a16;
  stk[88] = a17;
  stk[89] = a18;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417920u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x888u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8067b2;
  ecx = (uint)(eax);
  eax = FUNCI_00966f90(ecx); edx = ghidra_edx;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8067b2;
  esi = (uint)((eax + 0x20cu));
  goto L_8067b4;
L_8067b2: ;
  esi = (uint)(0u);
  fr = 0u;
L_8067b4: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0xb0u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00806610(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x0080696c: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080696c() { ghidra_unimplemented("FUN_0080696c"); return 0u; }

uint LAB_0080696c() { ghidra_unimplemented("LAB_0080696c"); return 0u; }

/* lifted from 0x00806a0f (31 insns) [esp_unbalanced] */
uint FUN_00806a0f(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  stk[70] = a4;
  stk[71] = a5;
  esi = (uint)(0u);
  fr = 0u;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0xb0u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_806a4b;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_806a4b;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x90u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_806a4b: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00806a0f(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5) { return FUN_00806a0f(a0, a1, a2, a3, a4, a5); }

/* lifted from 0x00806a11 (30 insns) [esp_unbalanced] */
uint FUN_00806a11(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  stk[70] = a4;
  stk[71] = a5;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0xb0u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_806a4b;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_806a4b;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x90u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_806a4b: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00806a11(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5) { return FUN_00806a11(a0, a1, a2, a3, a4, a5); }

/* lifted from 0x00806a4b (6 insns) [esp_unbalanced] */
uint FUN_00806a4b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00806a4b(void) { return FUN_00806a4b(); }

/* lifted from 0x00806b20 (78 insns) */
uint FUNCI_00806b20(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_806be3;
  esi = (uint)((*(uint *)(esp + 0x18u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_806be3;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xa8u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_806b5f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x53eb526u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  fr = ebx & ebx;
  if ((!(fr == 0u))) goto L_806b67;
L_806b5f: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_806b67: ;
  fa = esi & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  *(uint *)(esp + 0xcu) = (uint)(0x8u);
  eax = (uint)((esp + 0xcu));
  if (((int)fa > (int)fb)) goto L_806b7c;
  eax = (uint)((esp + 0x1cu));
L_806b7c: ;
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x24u) = (uint)(ecx);
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
  ebp = (uint)(0u);
  fr = 0u;
L_806b90: ;
  edx = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)(0u);
  fr = 0u;
  fa = ebp & 0xffffffffu; fb = (*(uint *)(esp + 0x24u)) & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (eax & 0xffffff00u) | ((uint)((((int)fa >= (int)fb)) ? 1u : 0u) & 0xffu);
  ecx = (uint)(ebx);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = ebp;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  edi = (uint)((*(uint *)(edx + eax * 4u)));
  eax = (uint)(FUN_00830d10(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_806bbd;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  *(uchar *)(esp + 0x1bu) = (uchar)(0x1u);
  eax = FUNCI_008311f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_806bbd: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_806b90;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  if ((fa == fb)) goto L_806bdb;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_806bdb: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_806be3: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00806bf0 (35 insns) */
uint FUNCI_00806bf0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  esp -= 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x18u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_806c56;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_806c56;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[2].u[0] = *(uint *)(eax); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  edx = (uint)((*(uint *)(esi)));
  xm[4].q[0] = xm[4].q[1] = 0;
  edx = (uint)((*(uint *)(edx + 0x6cu)));
  eax = (uint)((esp + 0x4u));
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] - xm[3].f[0]);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x8u) = xm[4].u[0];
  *(uint *)(esp + 0xcu) = xm[4].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[1].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_806c56: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00806c60 (25 insns) */
uint FUNCI_00806c60(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(esi) = xm[0].u[0];
  *(uint *)(esi + 0x4u) = xm[0].u[0];
  fr = edi & edi;
  if ((fr == 0u)) goto L_806c96;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax));
  eax = (uint)((*(uint *)(edi)));
  *(float *)(esi) = (float)fp[0];
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax + 0x4u));
  *(float *)(esi + 0x4u) = (float)fp[0];
L_806c96: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00806de0 (42 insns) */
uint FUNCI_00806de0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  stk[73] = a3;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_806e3d;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x10cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_806e3c;
L_806dfe: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x3796ce5u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_806e26;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x10cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_806dfe;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_806e26: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  edx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  FUN_00835ed0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
L_806e3c: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_806e3d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00806ee0 (44 insns) */
uint FUNCI_00806ee0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff8u));
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_806f47;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xa8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_806f47;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x53eb526u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_806f47;
  esi = (uint)(0u);
  fr = 0u;
L_806f16: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00830d60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(ebp + 0xcu));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  eax = FUNCI_00831380(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_806f16;
L_806f47: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00806fc0 (43 insns) */
uint FUNCI_00806fc0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_807034;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3ec2e62u); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUNCI_008051b0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(eax);
  esp += 0x4u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_807033;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x3ec2e62u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_807019;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)(eax);
  *(uint *)(eax + 0x14u) = xm[0].u[0];
  *(uint *)(eax + 0x18u) = xm[0].u[0];
  eax = (uint)(FUN_00806f50(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_807019;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x108u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_807019: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x98u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ecx = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_807033: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_807034: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807040 (48 insns) */
uint FUNCI_00807040(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_8070c6;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3ec2e62u); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUNCI_008051b0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(eax);
  esp += 0x4u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_8070c5;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x3ec2e62u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8070ab;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1544384u))));
  *(uint *)(eax + 0x1cu) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x1544388u))));
  *(uint *)(eax + 0x20u) = (uint)(edx);
  ecx = (uint)((*(uint *)((uint)GIMG(0x154438cu))));
  *(uint *)(eax + 0x24u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x1544390u))));
  ecx = (uint)(eax);
  *(uint *)(eax + 0x28u) = (uint)(edx);
  eax = (uint)(FUN_00806f50(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_8070ab;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x108u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_8070ab: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x98u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ecx = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_8070c5: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_8070c6: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008070d0 (157 insns) */
uint FUNCI_008070d0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[88];
  ghidra_xmm xm[8];
  esp = (uint)&stk[83]; stk[83] = 0u;
  stk[84] = a0;
  stk[85] = a1;
  stk[86] = a2;
  stk[87] = a3;
  esp -= 0x38u;
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[2].u[0] = *(uint *)(eax); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  esp -= 0x8u;
  eax = (uint)(esp);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[3].f[0]);
  ecx = (uint)(esi);
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  xm[3].q[0] = xm[3].q[1] = 0;
  xm[2].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(esp + 0x8u) = xm[3].u[0];
  *(uint *)(esp + 0xcu) = xm[3].u[0];
  fr = eax & 0x800u;
  if ((fr == 0u)) goto L_8071cd;
  *(uint *)(esp + 0xcu) = xm[3].u[0];
  goto L_807240;
L_8071cd: ;
  fr = eax & 0x200u;
  if ((fr == 0u)) goto L_8071f0;
  xm[4].u[0] = *(uint *)(esp + 0x24u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] + *(float *)(esp + 0x14u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x1cu));
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  goto L_807236;
L_8071f0: ;
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_807208;
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x1cu));
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  goto L_807240;
L_807208: ;
  fr = (eax & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_807214;
  xm[4].u[0] = *(uint *)(esp + 0x14u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  goto L_807236;
L_807214: ;
  fr = (eax & 0xffu) & 0x4u;
  if ((fr == 0u)) goto L_80722c;
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x1cu));
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  goto L_807240;
L_80722c: ;
  fr = (eax & 0xffu) & 0x8u;
  if ((fr == 0u)) goto L_807240;
  xm[4].u[0] = *(uint *)(esp + 0x24u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
L_807236: ;
  xm[4].f[0] = (float)(xm[4].f[0] - xm[0].f[0]);
  *(uint *)(esp + 0xcu) = xm[4].u[0];
L_807240: ;
  fr = eax & 0x400u;
  if ((fr == 0u)) goto L_80724f;
  *(uint *)(esp + 0x8u) = xm[3].u[0];
  goto L_8072b6;
L_80724f: ;
  fr = eax & 0x100u;
  if ((fr == 0u)) goto L_807272;
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x10u));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x18u));
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  goto L_8072ac;
L_807272: ;
  fr = (eax & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_807284;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x18u));
  goto L_8072b0;
L_807284: ;
  fr = (eax & 0xffu) & 0x20u;
  if ((fr == 0u)) goto L_807290;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  goto L_8072ac;
L_807290: ;
  fr = (eax & 0xffu) & 0x40u;
  if ((fr == 0u)) goto L_8072a2;
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x18u));
  goto L_8072b0;
L_8072a2: ;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!((fr & 0x80u) != 0u))) goto L_8072b6;
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_8072ac: ;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
L_8072b0: ;
  *(uint *)(esp + 0x8u) = xm[0].u[0];
L_8072b6: ;
  edi = (uint)((*(uint *)(esp + 0x50u)));
  fr = edi & edi;
  if ((fr == 0u)) edi = (uint)(esi);
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[4].u[0] = *(uint *)(esp + 0x8u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(esp + 0x38u) = xm[2].u[0];
  xm[3].u[0] = *(uint *)(eax + 0xcu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x6cu)));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  ecx = (uint)((esp + 0x30u));
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[1].f[0] = (float)(xm[1].f[0] + xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[4].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  ecx = (uint)(edi);
  *(uint *)(esp + 0x38u) = xm[1].u[0];
  *(uint *)(esp + 0x3cu) = xm[2].u[0];
  *(uint *)(esp + 0x40u) = xm[3].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x38u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807236 (67 insns) [esp_unbalanced] */
uint FUN_00807236(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[86];
  ghidra_xmm xm[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  stk[70] = a4;
  stk[71] = a5;
  stk[72] = a6;
  stk[73] = a7;
  stk[74] = a8;
  stk[75] = a9;
  stk[76] = a10;
  stk[77] = a11;
  stk[78] = a12;
  stk[79] = a13;
  stk[80] = a14;
  stk[81] = a15;
  stk[82] = a16;
  stk[83] = a17;
  stk[84] = a18;
  stk[85] = a19;
  xm[4].f[0] = (float)(xm[4].f[0] - xm[0].f[0]);
  *(uint *)(esp + 0xcu) = xm[4].u[0];
  fr = eax & 0x400u;
  if ((fr == 0u)) goto L_80724f;
  *(uint *)(esp + 0x8u) = xm[3].u[0];
  goto L_8072b6;
L_80724f: ;
  fr = eax & 0x100u;
  if ((fr == 0u)) goto L_807272;
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x10u));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x18u));
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  goto L_8072ac;
L_807272: ;
  fr = (eax & 0xffu) & 0x10u;
  if ((fr == 0u)) goto L_807284;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x18u));
  goto L_8072b0;
L_807284: ;
  fr = (eax & 0xffu) & 0x20u;
  if ((fr == 0u)) goto L_807290;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  goto L_8072ac;
L_807290: ;
  fr = (eax & 0xffu) & 0x40u;
  if ((fr == 0u)) goto L_8072a2;
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x18u));
  goto L_8072b0;
L_8072a2: ;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!((fr & 0x80u) != 0u))) goto L_8072b6;
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_8072ac: ;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
L_8072b0: ;
  *(uint *)(esp + 0x8u) = xm[0].u[0];
L_8072b6: ;
  edi = (uint)((*(uint *)(esp + 0x50u)));
  fr = edi & edi;
  if ((fr == 0u)) edi = (uint)(esi);
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[4].u[0] = *(uint *)(esp + 0x8u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(esp + 0x38u) = xm[2].u[0];
  xm[3].u[0] = *(uint *)(eax + 0xcu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x6cu)));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  ecx = (uint)((esp + 0x30u));
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[1].f[0] = (float)(xm[1].f[0] + xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[4].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  ecx = (uint)(edi);
  *(uint *)(esp + 0x38u) = xm[1].u[0];
  *(uint *)(esp + 0x3cu) = xm[2].u[0];
  *(uint *)(esp + 0x40u) = xm[3].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x38u;
  ghidra_edx = edx; return eax;
}

uint LAB_00807236(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19) { return FUN_00807236(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19); }

/* lifted from 0x00807340 (63 insns) */
uint FUNCI_00807340(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  ghidra_xmm xm[8];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  stk[80] = a2;
  stk[81] = a3;
  esp -= 0x20u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x28u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[2].u[0] = *(uint *)(eax); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  esp -= 0x8u;
  eax = (uint)(esp);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  ecx = (uint)((esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[3].f[0]);
  ecx = (uint)(esi);
  *(uint *)(esp + 0x14u) = xm[1].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  ecx = (uint)((esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (uint)((*(uint *)(esp + 0x34u)));
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  edx = (uint)((*(uint *)(esp + 0x2cu)));
  xm[2].u[0] = *(uint *)(esp + 0xcu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  *(uint *)(esp + 0x20u) = xm[2].u[0];
  xm[2].u[0] = *(uint *)(esp + 0x1cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x28u) = xm[2].u[0];
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  *(uint *)(esp + 0x30u) = xm[1].u[0];
  eax = FUNCI_008070d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807690 (34 insns) */
uint FUNCI_00807690(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xb4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4a61af1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8076dd;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x4a61af2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_8076dd;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_0082a500(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_8076dd: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807840 (20 insns) */
uint FUN_00807840(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  stk[77] = a4;
  stk[78] = a5;
  stk[79] = a6;
  esp -= 0xcu;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(esp + 0x14u)));
  *(uint *)(esp) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(esp + 0x8u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00806230(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), ghidra_u2f(*(uint *)(esp + 0xcu)), ghidra_u2f(*(uint *)(esp + 0x10u))));
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807880 (158 insns) */
uint FUNCI_00807880(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  stk[78] = a2;
  stk[79] = a3;
  esp -= 0x14u;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x10u));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = (uint)(esi);
  *(uint *)(esp + 0x20u) = (uint)(0x2f7d0004u);
  *(uint *)(esp + 0x24u) = (uint)(edx);
  eax = (uint)(FUN_00806230(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), ghidra_u2f(*(uint *)(esp + 0xcu)), ghidra_u2f(*(uint *)(esp + 0x10u))));
  esp += 0x14u;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_807a3d;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1400a44u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x50u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_807a2e;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0097d8d0(ecx));
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_807a2d;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(edi + 0xcu)));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  ecx = (uint)((edi + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f6b30u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x20cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_807a44;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00962a10(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_807a44;
  esi = (uint)((eax + 0x4u));
  fr = esi & esi;
  if ((fr == 0u)) goto L_807a24;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x54u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x50u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(eax + 0x20u)));
  eax = (uint)((*(uint *)(eax + 0x1cu)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].f[0] = (float)(int)eax;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x60u)));
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].f[0] = (float)(int)ecx;
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(*(float *)(esp + 0x28u));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x64u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(esi);
  fp[0] = (double)(*(float *)(esp + 0x2cu));
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  tmp = (uint)(0xffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xb0u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_807a18;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xd8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_807a18: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_807a24: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_807a2d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_807a2e: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_807a3d;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_807a3d: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
L_807a44: ;
  esi = (uint)(0u);
  fr = 0u;
  goto L_807a24;
}

/* lifted from 0x00807a50 (118 insns) */
uint FUNCI_00807a50(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[96];
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  stk[78] = a1;
  stk[79] = a2;
  stk[80] = a3;
  stk[81] = a4;
  stk[82] = a5;
  stk[83] = a6;
  stk[84] = a7;
  stk[85] = a8;
  stk[86] = a9;
  stk[87] = a10;
  stk[88] = a11;
  stk[89] = a12;
  stk[90] = a13;
  stk[91] = a14;
  stk[92] = a15;
  stk[93] = a16;
  stk[94] = a17;
  stk[95] = a18;
  esp -= 0x10u;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x10u));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = (uint)(esi);
  *(uint *)(esp + 0x20u) = (uint)(0x2f7d0004u);
  *(uint *)(esp + 0x24u) = (uint)(edx);
  eax = (uint)(FUN_00806230(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), ghidra_u2f(*(uint *)(esp + 0xcu)), ghidra_u2f(*(uint *)(esp + 0x10u))));
  esp += 0x14u;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_807b9d;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = ebx & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_807add;
  tmp = (uint)(((uint)GIMG(0x1417980u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esi = (uint)(eax);
  esp += 0x10u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_807b1d;
  ecx = (uint)(esi);
  FUN_00966dc0(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x141788cu)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1417874u)));
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x141785cu)));
  goto L_807b11;
L_807add: ;
  tmp = (uint)(((uint)GIMG(0x1417968u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x18u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esi = (uint)(eax);
  esp += 0x10u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_807b1d;
  ecx = (uint)(esi);
  FUN_00966dc0(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x14178b0u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1417874u)));
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x141785cu)));
L_807b11: ;
  if ((fr == 0u)) goto L_807b1d;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(esi);
L_807b1d: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417920u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x888u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_807b5e;
  ecx = (uint)(eax);
  eax = FUNCI_00966f90(ecx); edx = ghidra_edx;
  fr = eax & eax;
  if ((fr == 0u)) goto L_807b5e;
  esi = (uint)((eax + 0x20cu));
  goto L_807b60;
L_807b5e: ;
  esi = (uint)(0u);
  fr = 0u;
L_807b60: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x60u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x34u)));
  edx = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00806610(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  esp += 0x14u;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_807b9d;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_807b9d: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807b1d (54 insns) [esp_unbalanced] */
uint FUN_00807b1d(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[96];
  esp = (uint)&stk[69]; stk[69] = 0u;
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
  stk[82] = a12;
  stk[83] = a13;
  stk[84] = a14;
  stk[85] = a15;
  stk[86] = a16;
  stk[87] = a17;
  stk[88] = a18;
  stk[89] = a19;
  stk[90] = a20;
  stk[91] = a21;
  stk[92] = a22;
  stk[93] = a23;
  stk[94] = a24;
  stk[95] = a25;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417920u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x888u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_807b5e;
  ecx = (uint)(eax);
  eax = FUNCI_00966f90(ecx); edx = ghidra_edx;
  fr = eax & eax;
  if ((fr == 0u)) goto L_807b5e;
  esi = (uint)((eax + 0x20cu));
  goto L_807b60;
L_807b5e: ;
  esi = (uint)(0u);
  fr = 0u;
L_807b60: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x60u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x34u)));
  edx = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00806610(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  esp += 0x14u;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_807b9d;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_807b9d: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

uint LAB_00807b1d(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25) { return FUN_00807b1d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25); }

/* lifted from 0x00807bb0 (73 insns) */
uint FUNCI_00807bb0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  ghidra_xmm xm[8];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  stk[80] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  ebx = (uint)(0u);
  fr = 0u;
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_807bc3;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_807bc3: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(eax);
  xm[0].u[0] = *(uint *)(ecx + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(ecx + 0x4u));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x10u), 0));
  xm[0].u[0] = *(uint *)(ecx + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(ecx));
  edi = (uint)(eax);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x10u), 0));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  ebp = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_807c16;
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_807c16: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00806230(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), ghidra_u2f(*(uint *)(esp + 0xcu)), ghidra_u2f(*(uint *)(esp + 0x10u))));
  edx = (uint)((*(uint *)(esp + 0x34u)));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_008068d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x20u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_807c4b;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_807c4b;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_807c4d;
L_807c4b: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_807c4d: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_807c5c;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_807c5c: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807cb0 (50 insns) */
uint FUNCI_00807cb0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_807cbd;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_807cbd: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x8u) = (uint)(0x0u);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_807ce5;
  *(uint *)(esp + 0x8u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_807ce5: ;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x18u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00806230(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), ghidra_u2f(*(uint *)(esp + 0xcu)), ghidra_u2f(*(uint *)(esp + 0x10u))));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  esp += 0x14u;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_807d19;
  edx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00806aa0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0xcu;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
L_807d19: ;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_807d28;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_807d28: ;
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807d30 (62 insns) */
uint FUNCI_00807d30(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = ebx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_807d52;
L_807d4b: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_807d52: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xccu)));
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xd0u)));
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax)) & 0xffffffffu;
  if ((fa == fb)) goto L_807db8;
L_807d80: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x1440adcu))));
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x24u) = (uint)(ecx);
  eax = FUNCI_00807d30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_807d4b;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xd0u)));
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax)) & 0xffffffffu;
  if ((fa != fb)) goto L_807d80;
L_807db8: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807d4b (6 insns) [esp_unbalanced] */
uint FUN_00807d4b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00807d4b(void) { return FUN_00807d4b(); }

/* lifted from 0x00807e50 (20 insns) */
uint FUNCI_00807e50(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  eax = (uint)(ecx);
  *(uint *)(eax + 0x4u) = (uint)(((uint)GIMG(0x13fa72cu)));
  *(uint *)(eax + 0xcu) = xm[0].u[0];
  *(uint *)(eax + 0x10u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x8u) = (uint)(0x0u);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x14179b8u)));
  *(uint *)(eax + 0x4u) = (uint)(((uint)GIMG(0x141799cu)));
  *(uint *)(eax + 0x14u) = xm[0].u[0];
  *(uint *)(eax + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544384u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544388u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x154438cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x24u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1544390u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x28u) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807f00 (2 insns) */
uint FUN_00807f00(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x600u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807f10 (7 insns) */
uint FUN_00807f10(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x3ec2e62u & 0xffffffffu;
  if ((fa != fb)) goto L_807f20;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
L_807f20: ;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00950eb0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807f30 (2 insns) */
uint FUN_00807f30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00807f10(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807f40 (2 insns) */
uint FUN_00807f40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00808160(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00807fff (15 insns) [esp_unbalanced] */
uint FUN_00807fff(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  stk[71] = a4;
  stk[72] = a5;
  xm[0] = *(ghidra_xmm *)(ecx + 0x20u);
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(ecx + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(ecx + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x141781cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((esp + 0x8u));
  *(uint *)(esp) = xm[0].u[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_0095f5c0(ecx, *(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

uint LAB_00807fff(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5) { return FUN_00807fff(p_ecx, a0, a1, a2, a3, a4, a5); }

/* lifted from 0x00808050 (74 insns) */
uint FUN_00808050(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  stk[72] = a0;
  stk[73] = a1;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  esp -= 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  xm[0].u[0] = *(uint *)(esi + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_80807f;
  xm[2].u[0] = *(uint *)(esi + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[2].f[0]; fdb = xm[1].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_8080aa;
L_80807f: ;
  eax = (uint)((esp + 0x8u));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[1].u[0];
  EA_UTFWin_Transform_Scale(ecx, *(uint *)esp);
  esp += 0x4u;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
L_8080aa: ;
  xm[0].u[0] = *(uint *)(esi + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1544384u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_8080f2;
  xm[0].u[0] = *(uint *)(esi + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1544388u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_8080f2;
  xm[0].u[0] = *(uint *)(esi + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x154438cu));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_8080f2;
  xm[0].u[0] = *(uint *)(esi + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1544390u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_808107;
L_8080f2: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00807f50(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
L_808107: ;
  xm[0].u[0] = *(uint *)(esi + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].q[0] = xm[2].q[1] = 0;
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_808126;
  xm[3].u[0] = *(uint *)(esi + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[2].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_808149;
L_808126: ;
  edx = (uint)((esp + 0x8u));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[1].u[0];
  FUN_0095e890(ecx, *(uint *)esp);
  esp += 0x4u;
L_808149: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00808190 (42 insns) */
uint FUNCI_00808190(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_808206;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3ec2e62u); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUNCI_008051b0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(eax);
  esp += 0x4u;
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_8081e2;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417a38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8081d3;
  ecx = (uint)(eax);
  eax = FUNCI_00807e50(ecx); edx = ghidra_edx;
  esi = (uint)(eax);
  goto L_8081d5;
L_8081d3: ;
  esi = (uint)(0u);
  fr = 0u;
L_8081d5: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x104u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_8081e2: ;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x18u) = xm[0].u[0];
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x98u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ecx = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_808206: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00808210 (9 insns) */
uint FUNCI_00808210(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  fp[0] = (double)(*(float *)(esp + 0x8u));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00808190(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00808230 (68 insns) */
uint FUNCI_00808230(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_8082eb;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3ec2e62u); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUNCI_008051b0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(eax);
  esp += 0x4u;
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_808286;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417a38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_808277;
  ecx = (uint)(eax);
  eax = FUNCI_00807e50(ecx); edx = ghidra_edx;
  esi = (uint)(eax);
  goto L_808279;
L_808277: ;
  esi = (uint)(0u);
  fr = 0u;
L_808279: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x104u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_808286: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  xm[0].u[0] = *(uint *)(esi + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ecx);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_8082c5;
  xm[0].u[0] = *(uint *)(esi + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ecx + 0x4u);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_8082c5;
  xm[0].u[0] = *(uint *)(esi + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ecx + 0x8u);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_8082c5;
  xm[0].u[0] = *(uint *)(esi + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ecx + 0xcu);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_8082ea;
L_8082c5: ;
  eax = (uint)((*(uint *)(ecx)));
  *(uint *)(esi + 0x1cu) = (uint)(eax);
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(esi + 0x20u) = (uint)(edx);
  eax = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(esi + 0x24u) = (uint)(eax);
  ecx = (uint)((*(uint *)(ecx + 0xcu)));
  *(uint *)(esi + 0x28u) = (uint)(ecx);
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ecx = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_8082ea: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_8082eb: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008082f0 (42 insns) */
uint FUNCI_008082f0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_808366;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3ec2e62u); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_edi = edi;
  eax = FUNCI_008051b0(*(uint *)esp); edx = ghidra_edx;
  esi = (uint)(eax);
  esp += 0x4u;
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_808342;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417a38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_808333;
  ecx = (uint)(eax);
  eax = FUNCI_00807e50(ecx); edx = ghidra_edx;
  esi = (uint)(eax);
  goto L_808335;
L_808333: ;
  esi = (uint)(0u);
  fr = 0u;
L_808335: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x104u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_808342: ;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x10u) = xm[0].u[0];
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x98u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ecx = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_808366: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00808370 (146 insns) */
uint FUNCI_00808370(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  stk[77] = a2;
  xm[0].q[0] = xm[0].q[1] = 0;
  esp -= 0x10u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x24u)));
  *(uint *)(esi) = xm[0].u[0];
  *(uint *)(esi + 0x4u) = xm[0].u[0];
  *(uint *)(esi + 0x8u) = xm[0].u[0];
  *(uint *)(esi + 0xcu) = xm[0].u[0];
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_8083ad;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x28u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_808565;
L_8083ad: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xccu)));
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xd0u)));
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax)) & 0xffffffffu;
  if ((fa == fb)) goto L_8084d7;
  goto L_8083e0;
L_8083e0: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x1440adcu))));
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(ecx)));
  fa = edx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x2cu) = (uint)(ecx);
  eax = FUNCI_00808370(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp += 0xcu;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x14u);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_8084ba;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x18u);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_8084ba;
  ecx = (uint)(esi);
  eax = (uint)(FUN_0064e6b0(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80845c;
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  goto L_8084b5;
L_80845c: ;
  xm[0].u[0] = *(uint *)(esi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80846e;
  xm[0] = xm[1];
L_80846e: ;
  xm[1].u[0] = *(uint *)(esp + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esi) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_808485;
  xm[0] = xm[1];
L_808485: ;
  xm[1].u[0] = *(uint *)(esp + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esi + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80849d;
  xm[0] = xm[1];
L_80849d: ;
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esi + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_8084b5;
  xm[0] = xm[1];
L_8084b5: ;
  *(uint *)(esi + 0xcu) = xm[0].u[0];
L_8084ba: ;
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0xd0u)));
  eax = (uint)((esp + 0x28u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax)) & 0xffffffffu;
  if ((fa != fb)) goto L_8083e0;
L_8084d7: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[3].u[0] = *(uint *)(eax); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esi + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esi + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(esi + 0xcu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] + xm[4].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  *(uint *)(esi) = xm[0].u[0];
  *(uint *)(esi + 0x4u) = xm[1].u[0];
  *(uint *)(esi + 0x8u) = xm[2].u[0];
  *(uint *)(esi + 0xcu) = xm[3].u[0];
  xm[4].u[0] = *(uint *)(eax); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80852b;
  xm[0] = xm[4];
L_80852b: ;
  *(uint *)(esi) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_80853c;
  xm[0] = xm[1];
L_80853c: ;
  *(uint *)(esi + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[2].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_80854e;
  xm[0] = xm[2];
L_80854e: ;
  *(uint *)(esi + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_808560;
  xm[0] = xm[3];
L_808560: ;
  *(uint *)(esi + 0xcu) = xm[0].u[0];
L_808565: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00808570 (7 insns) */
uint FUN_00808570(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x4a61af2u & 0xffffffffu;
  if ((fa == fb)) goto L_808584;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00950eb0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_808584: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00808590 (14 insns) */
uint FUN_00808590(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(ecx + 0xcu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_8085ad;
  ecx = (uint)((*(uint *)(ecx + 0x10u)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_8085ad: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008085c0 (2 insns) */
uint FUN_008085c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00808570(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008085d0 (45 insns) */
uint FUNCI_008085d0(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(0u);
  fr = 0u;
  fa = edi & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_808651;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x14u)));
  fa = ebx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_808650;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417ae8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1cu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_808629;
  *(uint *)(eax + 0x4u) = (uint)(((uint)GIMG(0x13fa72cu)));
  *(uint *)(eax + 0x8u) = (uint)(esi);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1417a68u)));
  *(uint *)(eax + 0x4u) = (uint)(((uint)GIMG(0x1417a4cu)));
  *(uint *)(eax + 0xcu) = (uint)(esi);
  *(uint *)(eax + 0x10u) = (uint)(esi);
  *(uint *)(eax + 0x14u) = (uint)(esi);
  *(uint *)(eax + 0x18u) = (uint)(0xffffffffu);
  goto L_80862b;
L_808629: ;
  eax = (uint)(0u);
  fr = 0u;
L_80862b: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)((*(uint *)(esp + 0x18u)));
  *(uint *)(eax + 0x14u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(eax + 0x10u) = (uint)(ecx);
  *(uint *)(eax + 0x18u) = (uint)(edx);
  *(uint *)(eax + 0xcu) = (uint)(ebx);
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x104u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_808650: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_808651: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00808660 (92 insns) */
uint FUNCI_00808660(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  stk[80] = a2;
  esp -= 0x14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  fa = (*(uchar *)(esp + 0x20u)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x28u)));
  if ((fa == fb)) goto L_808739;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x28u) = (uint)(0x0u);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_8086a3;
  *(uint *)(esp + 0x28u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_8086a3: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5c770db7u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_808724;
  edx = (uint)((*(uint *)(edi + 0x4u)));
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x24u) = (uint)(esi);
  *(uint *)(esp + 0x20u) = (uint)(esi);
  eax = (uint)(FUN_006a0840(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_808724;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_808724;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_808724;
L_8086f0: ;
  fa = ebp & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_808724;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(ecx + esi * 4u)));
  edx = (uint)((*(uint *)(edi)));
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  *(uint *)(esp + 0x18u) = (uint)(edx);
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x24u) = (uint)(ecx);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  eax = FUNCI_00686490(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  esp += 0x8u;
  fa = esi & 0xffffffffu; fb = (*(uint *)(esp + 0x10u)) & 0xffffffffu;
  ebp = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_8086f0;
L_808724: ;
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_808734;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_808734: ;
  fa = ebp & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_80874a;
L_808739: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00686490(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
L_80874a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00808780 (4 insns) */
uint FUNCI_00808780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)(((uint)GIMG(0x164c598u)));
  FUN_008077f0(ecx);
  *(uint *)((uint)GIMG(0x164c4b8u)) = (uint)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008087a0 (10 insns) */
uint FUN_008087a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = ecx & 0xffffffffu; fb = 0x4a61af0u & 0xffffffffu;
  if ((fa == fb)) goto L_8087bc;
  edx = (uint)(0u);
  fr = 0u;
  fa = ecx & 0xffffffffu; fb = 0xee3f516eu & 0xffffffffu;
  edx = (edx & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
L_8087bc: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008087f0 (78 insns) [esp_unbalanced] */
uint FUNCI_008087f0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[91];
  ghidra_xmm xm[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  stk[80] = a1;
  stk[81] = a2;
  stk[82] = a3;
  stk[83] = a4;
  stk[84] = a5;
  stk[85] = a6;
  stk[86] = a7;
  stk[87] = a8;
  stk[88] = a9;
  stk[89] = a10;
  stk[90] = a11;
  esp -= 0x28u;
  fa = (*(uchar *)(esp + 0x34u)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  if ((fa == fb)) goto L_808861;
  xm[0].q[0] = xm[0].q[1] = 0;
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00805660)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  eax = FUNCI_00807d30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp += 0xcu;
  *(uint *)(eax + 0xcu) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x28u;
  ghidra_edx = edx; return eax;
L_808861: ;
  esi = (uint)((*(uint *)(esp + 0x34u)));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u)));
  esp += 0x2cu;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0xc0u)));
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x1cu));
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x28u));
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esp + 0x30u)));
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0xcu) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00808930 (156 insns) */
uint FUNCI_00808930(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[108];
  esp = (uint)&stk[88]; stk[88] = 0u;
  stk[89] = a0;
  stk[90] = a1;
  stk[91] = a2;
  stk[92] = a3;
  stk[93] = a4;
  stk[94] = a5;
  stk[95] = a6;
  stk[96] = a7;
  stk[97] = a8;
  stk[98] = a9;
  stk[99] = a10;
  stk[100] = a11;
  stk[101] = a12;
  stk[102] = a13;
  stk[103] = a14;
  stk[104] = a15;
  stk[105] = a16;
  stk[106] = a17;
  stk[107] = a18;
  esp -= 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  fr = edi & edi;
  if ((!(fr == 0u))) goto L_808943;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_808943: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417920u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x888u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_808976;
  ecx = (uint)(eax);
  eax = FUNCI_00966f90(ecx); edx = ghidra_edx;
  fr = eax & eax;
  if ((fr == 0u)) goto L_808976;
  ebx = (uint)((eax + 0x20cu));
  goto L_808978;
L_808976: ;
  ebx = (uint)(0u);
  fr = 0u;
L_808978: ;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(eax);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00807bb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((edi + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00807bb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00807bb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((edi + 0x24u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00807bb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((edi + 0x30u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00807bb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00807bb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x48u;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((edi + 0x48u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00807bb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((edi + 0x54u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00807bb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x48u)));
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  edx = (uint)((esp + 0x44u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00806610(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0xa8u)));
  esp += 0x2cu;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_808ac2;
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x103c1908u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebp = (uint)(eax);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_808ac1;
  edx = (uint)((*(uint *)(edi + 0x64u)));
  ecx = (uint)((*(uint *)(edi + 0x60u)));
  eax = (uint)((*(uint *)(edi + 0x68u)));
  *(uint *)(esp + 0x14u) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  *(uint *)(esp + 0x14u) = (uint)(0x19aef76u);
  *(uint *)(esp + 0x20u) = (uint)(0x0u);
  eax = (uint)(FUN_008de1a0());
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_808a70;
  *(uint *)(esp + 0x20u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_808a70: ;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x30u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_808ab2;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_808ac1;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0xf074e1c8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_808ab2;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x34u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_808ab2: ;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_808ac1;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_808ac1: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_808ac2: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00808ad0 (27 insns) */
uint FUNCI_00808ad0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_808af4;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x5234b49u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_808b04;
L_808af4: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00807dc0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_808b04: ;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUNCI_0082f9a0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00808b04 (6 insns) [esp_unbalanced] */
uint FUN_00808b04(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUNCI_0082f9a0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00808b04(uint a0, uint a1, uint a2) { return FUN_00808b04(a0, a1, a2); }

/* lifted from 0x00808b20 (126 insns) */
uint FUNCI_00808b20(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[94];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[90]; stk[90] = 0u;
  stk[91] = a0;
  stk[92] = a1;
  stk[93] = a2;
  esp -= 0x48u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x54u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_808ccf;
  esi = (uint)((*(uint *)(esp + 0x60u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_808ccf;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_808ccf;
  eax = (uint)((esp + 0x48u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(GetMainWindowArea(*(uint *)esp));
  ebx = (uint)((*(uint *)(esp + 0x68u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_008087f0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu)); edx = ghidra_edx;
  xm[0].q[0] = xm[0].q[1] = 0;
  esp += 0x10u;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_808bd7;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00805660)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  eax = FUNCI_00807d30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x44u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x48u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x4cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp += 0xcu;
  *(uint *)(esp + 0x44u) = xm[0].u[0];
  eax = (uint)((esp + 0x38u));
  goto L_808be0;
L_808bd7: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_808be0: ;
  xm[2].u[0] = *(uint *)(eax); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3].u[0] = *(uint *)(esp + 0x28u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[5].u[0] = *(uint *)((uint)GIMG(0x1486108u)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  xm[2] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] - xm[4].f[0]);
  xm[4].u[0] = *(uint *)(esp + 0x2cu); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x50u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] + xm[3].f[0]);
  fda = xm[2].f[0]; fdb = xm[1].f[0];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[5].f[0]);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_808c4c;
  fda = xm[1].f[0]; fdb = *(float *)(esp + 0x30u);
  eax = (uint)((esp + 0x30u));
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_808c3b;
  eax = (uint)((esp + 0x50u));
L_808c3b: ;
  xm[6].q[0] = xm[6].q[1] = 0;
  xm[2].f[0] = (float)(xm[2].f[0] - xm[3].f[0]);
  xm[3].u[0] = *(uint *)(eax); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - xm[2].f[0]);
  goto L_808c57;
L_808c4c: ;
  xm[6].q[0] = xm[6].q[1] = 0;
  fda = xm[6].f[0]; fdb = xm[3].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_808c57;
  xm[3] = xm[6];
L_808c57: ;
  xm[1].u[0] = *(uint *)(esp + 0x34u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_808c89;
  xm[2].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[7] = xm[1];
  xm[7].f[0] = (float)(xm[7].f[0] + xm[4].f[0]);
  xm[4].u[0] = *(uint *)(esp + 0x54u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] + *(float *)(esp + 0x4cu));
  xm[7].f[0] = (float)(xm[7].f[0] * xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[2].f[0]);
  fda = xm[4].f[0]; fdb = xm[7].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_808c8e;
L_808c89: ;
  fda = xm[6].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_808c95;
L_808c8e: ;
  xm[1].f[0] = (float)(xm[1].f[0] + xm[5].f[0]);
  xm[0] = xm[1];
L_808c95: ;
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(eax) = xm[3].u[0];
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xc4u)));
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fp[0] = (double)(*(float *)(esp + 0x14u));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x70u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(esi);
  fp[0] = (double)(*(float *)(esp + 0x18u));
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_808ccf: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x48u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008093b0 (261 insns) */
uint FUNCI_008093b0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  double fp[8];
  esp = (uint)&stk[86]; stk[86] = 0u;
  stk[87] = a0;
  stk[88] = a1;
  stk[89] = a2;
  stk[90] = a3;
  stk[91] = a4;
  stk[92] = a5;
  stk[93] = a6;
  stk[94] = a7;
  stk[95] = a8;
  stk[96] = a9;
  esp -= 0x2cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417b30u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x40u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esi = (uint)(eax);
  esp += 0x18u;
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_809404;
  ecx = (uint)((esp + 0x24u));
  eax = FUNCI_00810000(ecx); edx = ghidra_edx;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x8u));
  *(uint *)(esi + 0x4u) = (uint)(ebx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1417b00u)));
  eax = (uint)(FUN_00810020(ecx));
  esp += 0x4u;
  ecx = (uint)((esp + 0x24u));
  eax = FUNCI_00811fe0(ecx); edx = ghidra_edx;
  ebp = (uint)(esi);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1417b14u)));
  *(uint *)(esp + 0x10u) = (uint)(ebp);
  goto L_80940a;
L_809404: ;
  *(uint *)(esp + 0x10u) = (uint)(ebx);
  ebp = (uint)(ebx);
L_80940a: ;
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_809417;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_809417: ;
  eax = (uint)((*(uint *)(esp + 0x64u)));
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x40464100u); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((ebp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00812160(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_8094f2;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4aa0748u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8094f2;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4a61af0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8094f2;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4a612b0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_8094f2;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4aa0748u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  esi = (uint)(eax);
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_809492;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_809492: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0xb8u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4a61af0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[0] = (double)(*(float *)(esp + 0x60u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x60u)));
  *(float *)(esp) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x54u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x10u;
  *(float *)(esp + 0xcu) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x64u));
  *(float *)(esp + 0x8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x60u));
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x5cu));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00808d40(*(uint *)esp));
  esp += 0x1cu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_80950a;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_008074a0(*(uint *)esp));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  esp += 0x4u;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_8094f2: ;
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_809500;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_809500: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x2cu;
  ghidra_edx = edx; return eax;
L_80950a: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4a61af0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)(FUN_00572660(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4a612b0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)(FUN_00572660(ecx, *(uint *)esp));
  esp += 0x4u;
  ebp = (uint)((*(uint *)(esp + 0x14u)));
  ecx = (uint)((*(uint *)(esp + 0x54u)));
  *(uint *)(ecx) = (uint)(ebp);
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xf0u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4a9c6b8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ebx = (uint)(eax);
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x10cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = (uint)(FUN_00572660(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_809609;
L_809590: ;
  *(uint *)(esp + 0x20u) = (uint)(edi);
  fr = edi & edi;
  if ((fr == 0u)) goto L_8095a0;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_8095a0: ;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x10cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebp = (uint)(eax);
  fa = ebp & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_8095d5;
  *(uint *)(esp + 0x1cu) = (uint)(edi);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_8095c4;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_8095c4: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  edi = (uint)(ebp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_8095d5;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_8095d5: ;
  edx = (uint)((*(uint *)(ebx)));
  ebp = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)((*(uint *)(edx + 0x108u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x104u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_809601;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_809601: ;
  fr = edi & edi;
  if ((!(fr == 0u))) goto L_809590;
  ebp = (uint)((*(uint *)(esp + 0x14u)));
L_809609: ;
  fa = (*(uchar *)(esp + 0x58u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80961d;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_80961d: ;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0xacu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = edi & edi;
  if ((fr == 0u)) goto L_809639;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_809639: ;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_809666;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_809666: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x2cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008098f0 (7 insns) */
uint FUNCI_008098f0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)((uint)GIMG(0x15fd918u))));
  ecx = (uint)((*(uint *)(eax + 0x3cu)));
  fa = (*(uint *)(ecx + 0x118u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_80990b;
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x4u))) & 0xffu);
  *(uchar *)((uint)GIMG(0x164c895u)) = (uchar)((edx & 0xffu));
L_80990b: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x008099a0 (216 insns) */
uint FUNCI_008099a0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  ghidra_xmm xm[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  stk[80] = a1;
  stk[81] = a2;
  esp -= 0x10u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x18u)));
  fr = edi & edi;
  if ((!(fr == 0u))) goto L_8099b3;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_8099b3: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5b598f7u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(thunk_FUN_0080fee0());
  ecx = (uint)(eax);
  eax = (uint)(cSPUILayoutManager_GetWorldMainWindow(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_8099e3;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xd8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_8099e3: ;
  fa = (*(uchar *)(esp + 0x2cu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_809a75;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[4].u[0] = *(uint *)(eax); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[6].u[0] = *(uint *)((uint)GIMG(0x13eb8b0u)); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[4].u[0];
  xm[5].u[0] = *(uint *)(eax + 0x4u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[0] = xm[4];
  *(uint *)(esp + 0x14u) = xm[5].u[0];
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ xm[6].u[k_]; }
  xm[1] = xm[5];
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[1].u[k_] = (xm[1].u[k_]) ^ xm[6].u[k_]; }
  *(uint *)(esp + 0x18u) = xm[2].u[0];
  xm[3].u[0] = *(uint *)(eax + 0xcu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  ecx = (uint)((esp + 0x10u));
  xm[6] = xm[0];
  xm[6].f[0] = (float)(xm[6].f[0] + xm[4].f[0]);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[4] = xm[1];
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[1].f[0]);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = xm[6].u[0];
  *(uint *)(esp + 0x1cu) = xm[4].u[0];
  *(uint *)(esp + 0x20u) = xm[2].u[0];
  *(uint *)(esp + 0x24u) = xm[3].u[0];
  FUN_00806d10(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_809a75: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x15fd918u))));
  eax = (uint)((*(uint *)(edx + 0x3cu)));
  fa = (*(uint *)(eax + 0x118u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_809bbd;
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c8f8u))));
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_809b35;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00806370(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x164c8f8u)));
  eax = (uint)(FUN_00b5f950(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c8f8u))));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c8f8u))));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xacu)));
  tmp = (uint)(0xbe3c4166u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)(WindowManager());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c8f8u))));
  xm[3].u[0] = *(uint *)(eax + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x68u)));
  esp -= 0x8u;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[3].f[0]);
  *(uint *)(esp + 0x4u) = xm[1].u[0];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  *(uint *)(esp) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c8f8u))));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c8f8u))));
L_809b35: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x164c8a0u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_809b4b;
  fa = (*(uchar *)((uint)GIMG(0x164c896u))) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_809b4b;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_809bbd;
L_809b4b: ;
  fa = (*(uchar *)((uint)GIMG(0x164c895u))) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_809bbd;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_809b7f;
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c8f8u))));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c8f8u))));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0xdcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_809b7f: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c8f8u))));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0xd8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)((uint)GIMG(0x164c8f8u))));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0xe8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)((uint)GIMG(0x164c890u)) = (uint)(edi);
L_809bbd: ;
  eax = (uint)(WindowManager());
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x48u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417b90u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(eax);
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esi = (uint)(eax);
  esp += 0x18u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_809c14;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1417b84u)));
  *(uint *)(esi + 0x4u) = (uint)(eax);
  *(uint *)(esi + 0x8u) = (uint)(ebp);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_809c0b;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_809c0b: ;
  *(uint *)(esi + 0xcu) = (uint)(0x0u);
  goto L_809c16;
L_809c14: ;
  esi = (uint)(0u);
  fr = 0u;
L_809c16: ;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x74u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)(FUN_0067de20());
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_809c3d;
  eax = (uint)(FUN_0067de20());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x40u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_809c3d: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00809db0 (51 insns) */
uint FUNCI_00809db0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  double fp[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417ba8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x78u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_809ddd;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00816cb0(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  goto L_809ddf;
L_809ddd: ;
  esi = (uint)(0u);
  fr = 0u;
L_809ddf: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_809deb;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_809deb: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00817040(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_809e20;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x15112d2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x15112d6u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00816a20(ecx));
  esp += 0x10u;
L_809e20: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_809e2d;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_809e2d: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00809fe0 (2 insns) */
uint FUN_00809fe0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x80000000u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00809ff0 (78 insns) */
uint FUNCI_00809ff0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  ghidra_xmm xm[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  esp -= 0x1cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x28u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[4].u[0] = *(uint *)(eax); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[5].u[0] = *(uint *)(eax + 0x4u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x13eb8b0u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[6].u[0] = *(uint *)(eax + 0xcu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[1] = xm[4];
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[1].u[k_] = (xm[1].u[k_]) ^ xm[3].u[k_]; }
  xm[0] = xm[5];
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ xm[3].u[k_]; }
  xm[3] = xm[1];
  xm[3].f[0] = (float)(xm[3].f[0] + xm[4].f[0]);
  xm[4] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  xm[1] = xm[2];
  xm[2].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[6].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[5].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = (uint)(0x8u);
  *(uint *)(esp + 0x24u) = (uint)(0x3e8u);
  *(uint *)(esp + 0x14u) = (uint)(0x6u);
  eax = (uint)(FUN_00957f30());
  edx = (uint)((*(uint *)(esi)));
  ebx = (uint)(eax);
  edi = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fa = edi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  *(uint *)(esp + 0x20u) = (uint)(0x0u);
  *(uint *)(esp + 0x14u) = (uint)(0x7u);
  eax = (uint)(FUN_00957f30());
  edx = (uint)((*(uint *)(esi)));
  ebx = (uint)(eax);
  edi = (uint)((*(uint *)(ebx)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(esi);
  fa = edi; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080a1a0 (141 insns) */
uint FUNCI_0080a1a0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  stk[80] = a1;
  esp -= 0x1cu;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(ebp);
  *(uint *)(esp + 0x14u) = (uint)(ebp);
  *(uint *)(esp + 0xcu) = (uint)(ebp);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80a1ce;
  *(uint *)(esp + 0xcu) = (uint)(ebp);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80a1ce: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5c770db7u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a220;
  eax = (uint)((*(uint *)(esp + 0x30u)));
  fa = eax & 0xffffffffu; fb = 0x1bu & 0xffffffffu;
  if ((fa != fb)) goto L_80a1ff;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8ae332au); esp -= 4u; *(uint *)esp = tmp;
  goto L_80a213;
L_80a1ff: ;
  fa = eax & 0xffffffffu; fb = 0xdu & 0xffffffffu;
  if ((fa != fb)) goto L_80a220;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x98051d6du); esp -= 4u; *(uint *)esp = tmp;
L_80a213: ;
  edx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_006a0840(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x10u;
L_80a220: ;
  eax = (uint)(FUN_00957f30());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x84u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(esp + 0x18u) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80a241;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80a241: ;
  eax = (uint)(FUN_00957f30());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80a25f;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80a25f: ;
  esi = (uint)(0u);
  fr = 0u;
L_80a261: ;
  eax = (uint)((*(uint *)(esp + esi * 4u + 0x18u)));
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80a290;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(esp + 0x14u)));
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_0080a0f0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x30u) = (uint)(edx);
  eax = FUNCI_00807d30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a2ce;
L_80a290: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa < fb)) goto L_80a261;
  esi = (uint)((esp + 0x20u));
  edi = (uint)(0x1u);
L_80a2a0: ;
  ecx = (uint)((*(uint *)(esi - 0x4u)));
  fa = esi; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80a2b1;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80a2b1: ;
  fa = edi; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!((fr & 0x80000000u) != 0u))) goto L_80a2a0;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fa = ecx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80a2c5;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80a2c5: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
L_80a2ce: ;
  fa = esi & 0xffffffffu; fb = ebp & 0xffffffffu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (ebx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  esi = (uint)((esp + 0x24u));
  edi = (uint)(0x1u);
L_80a2e0: ;
  ecx = (uint)((*(uint *)(esi - 0x4u)));
  fa = esi; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80a2f1;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80a2f1: ;
  fa = edi; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!((fr & 0x80000000u) != 0u))) goto L_80a2e0;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = ecx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80a305;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80a305: ;
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* 0x0080a220: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080a220() { ghidra_unimplemented("FUN_0080a220"); return 0u; }

uint LAB_0080a220() { ghidra_unimplemented("LAB_0080a220"); return 0u; }

/* lifted from 0x0080a310 (1 insns) */
uint FUNCI_0080a310(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = FUNCI_0080a1a0(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

static const unsigned char ghidra_tdata_80a320_80a37c[20] = {0,1,3,3,1,2,2,2,2,2,204,204,204,204,204,204,204,204,204,204};   /* retail .text 0x80a37c */
/* lifted from 0x0080a320 (25 insns) */
uint FUN_0080a320(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(eax + 0x8u)));
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x9u & 0xffffffffu;
  if ((fa > fb)) goto L_80a366;
  ecx = (uint)((*(uchar *)(ecx + ((uint)ghidra_tdata_80a320_80a37c))));
  switch (ecx) {
    case 0: goto L_80a33b;
    case 1: goto L_80a361;
    case 2: goto L_80a366;
    case 3: goto L_80a366;
    default: ghidra_trap();
  }
L_80a33b: ;
  fa = (*(uint *)(eax + 0xcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_80a361;
  ecx = (uint)((*(uint *)(eax + 0x10u)));
  fa = ecx & 0xffffffffu; fb = 0x1bu & 0xffffffffu;
  if ((fa == fb)) goto L_80a34e;
  fa = ecx & 0xffffffffu; fb = 0xdu & 0xffffffffu;
  if ((fa != fb)) goto L_80a361;
L_80a34e: ;
  fa = (*(uint *)(eax + 0x14u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_80a361;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0080a1a0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0xcu;
L_80a361: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
L_80a366: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* 0x0080a36c: not lifted: flow into undecoded 0x80a37d */
uint FUN_0080a36c() { ghidra_unimplemented("FUN_0080a36c"); return 0u; }

/* lifted from 0x0080a37c (6 insns) */
uint FUN_0080a37c(uint p_ecx, uint p_edx)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  fa = (*(uchar *)(ecx)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(ecx) = (uchar)(fr);
  fa = eax; fb = (*(uint *)(ebx));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(edx)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(edx) = (uint)(fr);
  fa = (eax & 0xffu); fb = (*(uchar *)(edx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = (*(uchar *)(edx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  ghidra_trap();
}

/* lifted from 0x0080a390 (79 insns) */
uint FUN_0080a390(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0xcu)));
  ebx = (uint)(ecx);
  fa = (*(uint *)(ebx + 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fa == fb)) goto L_80a3aa;
  ecx = (uint)((*(uint *)(ebx + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_80a3aa: ;
  eax = (uint)(FUN_00957f30());
  esi = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80a3d1;
  edi = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edi + 0x4u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(edi + 0x4cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_80a3d1: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)(FUN_009512c0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417c40u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xcu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_009512d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80a417;
  *(uint *)(eax + 0x4u) = (uint)(((uint)GIMG(0x13fa72cu)));
  *(uint *)(eax + 0x8u) = (uint)(0x0u);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1417bc0u)));
  *(uint *)(eax + 0x4u) = (uint)(((uint)GIMG(0x13fa750u)));
  esi = (uint)(eax);
  goto L_80a419;
L_80a417: ;
  esi = (uint)(0u);
  fr = 0u;
L_80a419: ;
  edi = (uint)((*(uint *)(ebx + 0xcu)));
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_80a43c;
  fr = esi & esi;
  if ((fr == 0u)) goto L_80a42c;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80a42c: ;
  *(uint *)(ebx + 0xcu) = (uint)(esi);
  fr = edi & edi;
  if ((fr == 0u)) goto L_80a43c;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80a43c: ;
  ecx = (uint)((*(uint *)(ebx + 0xcu)));
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x104u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080a470 (37 insns) */
uint FUNCI_0080a470(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  double fp[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  tmp = (uint)(0xd1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ebb38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f6b3cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x34u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80a4db;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0xcu)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x10u)));
  *(uint *)(eax + 0x10u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x14u)));
  *(uint *)(eax + 0x14u) = (uint)(edx);
  fp[0] = (double)(*(float *)(ecx + 0x18u));
  *(float *)(eax + 0x18u) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x1cu));
  *(float *)(eax + 0x1cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x20u));
  *(float *)(eax + 0x20u) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x24u));
  *(float *)(eax + 0x24u) = (float)fp[0];
  edx = (uint)((*(uint *)(ecx + 0x28u)));
  *(uint *)(eax + 0x28u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x2cu)));
  *(uint *)(eax + 0x2cu) = (uint)(ecx);
L_80a4db: ;
  *(uint *)(eax + 0x30u) = (uint)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080a700 (229 insns) */
uint FUNCI_0080a700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[108];
  ghidra_xmm xm[8];
  esp = (uint)&stk[107]; stk[107] = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff8u));
  esp -= 0x84u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x48u) = (uint)(0xb038bef1u);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(0x248e873u);
  eax = (uint)(FUN_008de1a0());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x58u)));
  ecx = (uint)((esp + 0x48u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80a9bc;
  eax = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(eax + 0x34u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x34u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x5cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9bc;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x30u));
  esi = (uint)(eax);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
  fa = (*(uint *)(esp + 0x28u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_80a9a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  *(uint *)(esp + 0x20u) = (uint)(ebx);
  *(uint *)(esp + 0x24u) = (uint)(ebx);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(ebx);
  *(uint *)(esp + 0x30u) = (uint)(ebx);
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
L_80a7c6: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x24u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x28u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x38u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x3cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x40u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x44u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x48u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80a9a3;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  xm[0].u[0] = *(uint *)(esp + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x54u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x18u)));
  *(uint *)(esp + 0x5cu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(esp + 0x58u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  *(uint *)(esp + 0x60u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(esp + 0x68u) = (uint)(ecx);
  *(uint *)(esp + 0x64u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(esp + 0x6cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x34u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uchar *)(esp + 0x2cu) = (uchar)((ebx & 0xffu));
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x80u) = (uint)(edx);
  *(uint *)(esp + 0x74u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x3cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((esp + 0x58u));
  *(uint *)(esp + 0x84u) = (uint)(eax);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x8cu));
  *(uint *)(esp + 0x7cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x44u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15446c8u)));
  *(uint *)(esp + 0x84u) = xm[0].u[0];
  FUN_0080a620(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0xcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  *(uint *)(esp + 0x20u) = (uint)(ebx);
  *(uint *)(esp + 0x24u) = (uint)(ebx);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(ebx);
  *(uint *)(esp + 0x30u) = (uint)(ebx);
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_80a7c6;
L_80a9a3: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(esp + 0x24u)));
  edx = (uint)((*(uint *)(edx + 0x3cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80a9bc: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080a9d0 (23 insns) */
uint FUN_0080a9d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0xcu)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x10u)));
  *(uint *)(eax + 0x10u) = (uint)(edx);
  fp[0] = (double)(*(float *)(ecx + 0x14u));
  *(float *)(eax + 0x14u) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x18u));
  *(float *)(eax + 0x18u) = (float)fp[0];
  edx = (uint)((*(uint *)(ecx + 0x1cu)));
  *(uint *)(eax + 0x1cu) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x20u)));
  *(uint *)(eax + 0x20u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x24u)));
  *(uint *)(eax + 0x24u) = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_0080a9d0(uint p_ecx, uint a0) { return FUN_0080a9d0(p_ecx, a0); }

/* lifted from 0x0080ac5e (27 insns) [esp_unbalanced] */
uint FUN_0080ac5e(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  stk[71] = a4;
  stk[72] = a5;
  stk[73] = a6;
  stk[74] = a7;
  stk[75] = a8;
  stk[76] = a9;
  stk[77] = a10;
  stk[78] = a11;
  stk[79] = a12;
  stk[80] = a13;
  fp[0] = (double)(*(float *)(esp + 0x2cu));
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)((xm[0].f[0] > *(float *)(esp + 0x34u) ? xm[0].f[0] : *(float *)(esp + 0x34u)));
  xm[0].f[0] = (float)((xm[0].f[0] < *(float *)(esp + 0x38u) ? xm[0].f[0] : *(float *)(esp + 0x38u)));
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  fp[0] = (double)(1.0);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x74u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(esi);
  fp[0] = (double)(*(float *)(esp + 0x20u));
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

uint LAB_0080ac5e(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13) { return FUN_0080ac5e(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13); }

/* lifted from 0x0080ae11 (27 insns) [esp_unbalanced] */
uint FUN_0080ae11(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  stk[71] = a4;
  stk[72] = a5;
  stk[73] = a6;
  stk[74] = a7;
  stk[75] = a8;
  stk[76] = a9;
  stk[77] = a10;
  stk[78] = a11;
  stk[79] = a12;
  stk[80] = a13;
  fp[0] = (double)(*(float *)(esp + 0x2cu));
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)((xm[0].f[0] > *(float *)(esp + 0x34u) ? xm[0].f[0] : *(float *)(esp + 0x34u)));
  xm[0].f[0] = (float)((xm[0].f[0] < *(float *)(esp + 0x38u) ? xm[0].f[0] : *(float *)(esp + 0x38u)));
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  fp[0] = (double)(1.0);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x74u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(esi);
  fp[0] = (double)(*(float *)(esp + 0x20u));
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x88u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

uint LAB_0080ae11(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13) { return FUN_0080ae11(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13); }

/* 0x0080b030: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080b030() { ghidra_unimplemented("FUN_0080b030"); return 0u; }

/* 0x0080b079: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080b079() { ghidra_unimplemented("FUN_0080b079"); return 0u; }

uint LAB_0080b079() { ghidra_unimplemented("LAB_0080b079"); return 0u; }

/* lifted from 0x0080b194 (65 insns) [esp_unbalanced] */
uint FUN_0080b194(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  stk[74] = a5;
  stk[75] = a6;
  edi = (uint)(0u);
  fr = 0u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_80b1b3;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x8ed27e7au); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80b1b3;
  fa = eax; fb = 0xfffffdf4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_80b1b5;
L_80b1b3: ;
  eax = (uint)(0u);
  fr = 0u;
L_80b1b5: ;
  fa = (*(uchar *)(esp + 0x10u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_80b1e0;
  fr = edi & edi;
  if ((fr == 0u)) goto L_80b1ce;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0080aa20(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_80b1ce: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80b238;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0080aa90(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_80b1e0: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_80b20c;
  fp[0] = (double)(*(float *)(esp + 0x1cu));
  esp -= 0xcu;
  *(float *)(esp + 0x8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x24u));
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0080ab00(ghidra_u2f(*(uint *)esp), ghidra_u2f(*(uint *)(esp + 0x4u)), ghidra_u2f(*(uint *)(esp + 0x8u)), ghidra_u2f(*(uint *)(esp + 0xcu))));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_80b20c: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80b238;
  fp[0] = (double)(*(float *)(esp + 0x1cu));
  esp -= 0xcu;
  *(float *)(esp + 0x8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x24u));
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0080acb0(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), ghidra_u2f(*(uint *)(esp + 0x8u)), ghidra_u2f(*(uint *)(esp + 0xcu))));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_80b238: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_0080b194(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6) { return FUN_0080b194(a0, a1, a2, a3, a4, a5, a6); }

/* 0x0080b440: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080b440() { ghidra_unimplemented("FUN_0080b440"); return 0u; }

/* 0x0080b484: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080b484() { ghidra_unimplemented("FUN_0080b484"); return 0u; }

uint LAB_0080b484() { ghidra_unimplemented("LAB_0080b484"); return 0u; }

/* lifted from 0x0080b510 (133 insns) [esp_unbalanced] */
uint FUN_0080b510(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[87];
  ulonglong tq;
  esp = (uint)&stk[67]; stk[67] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  stk[72] = a4;
  stk[73] = a5;
  stk[74] = a6;
  stk[75] = a7;
  stk[76] = a8;
  stk[77] = a9;
  stk[78] = a10;
  stk[79] = a11;
  stk[80] = a12;
  stk[81] = a13;
  stk[82] = a14;
  stk[83] = a15;
  stk[84] = a16;
  stk[85] = a17;
  stk[86] = a18;
L_80b510: ;
  esi = (uint)((*(uint *)(ebx + 0x1c4u)));
  eax = (uint)((*(uint *)(edi - 0x8u)));
  fa = esi; fb = (*(uint *)(esp + 0x14u));
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = eax & eax;
  if ((fr == 0u)) goto L_80b667;
  ecx = (uint)((*(uint *)(esp + 0x48u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x34u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  /* fix_lift_stack B: removed esp += 0xcu; */
  ecx = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(ushort *)(esp + 0x2cu) = (ushort)((ecx & 0xffffu));
  edx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  *(ushort *)(esp + 0x32u) = (ushort)((edx & 0xffffu));
  eax = (uint)(FUN_00542b80(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (*(uchar *)(esp + 0x40u)) & 0x4u;
  if ((fr == 0u)) goto L_80b55f;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x34u));
  eax = FUNCI_0093db80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80b55f: ;
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x2eu))) & 0xffffu);
  fr = (eax & 0xffffu) & (eax & 0xffffu);
  if ((fr == 0u)) goto L_80b651;
  fa = (eax & 0xffffu) & 0xffffu; fb = 0x3u & 0xffffu;
  if ((fa != fb)) goto L_80b5a2;
  eax = (uint)((*(uint *)(edi)));
  fb = (0xau) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_80b651;
  fr = (*(uchar *)(esp + 0x2cu)) & 0x30u;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  if ((!(fr == 0u))) goto L_80b58f;
  eax = (uint)((esp + 0x1cu));
L_80b58f: ;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x80u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_80b651;
L_80b5a2: ;
  fa = (eax & 0xffffu) & 0xffffu; fb = 0x11u & 0xffffu;
  if ((fa != fb)) goto L_80b651;
  ecx = (uint)((*(uint *)(edi)));
  fb = (0xbu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fr = (ecx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_80b651;
  fr = (*(uchar *)(esp + 0x2cu)) & 0x30u;
  if ((fr == 0u)) goto L_80b605;
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_80b651;
L_80b5cd: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x1be6ab3u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebp = (uint)(eax);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_80b60b;
  eax = (uint)((*(uint *)(esi + 0x2cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00806aa0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_80b651;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_008068d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_80b651;
L_80b605: ;
  edi = (uint)((esp + 0x1cu));
  goto L_80b5cd;
L_80b60b: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xeeee8218u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_80b651;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00806aa0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xd8u)));
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x300u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00807340(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
L_80b651: ;
  fr = (*(uchar *)(esp + 0x2cu)) & 0x4u;
  if ((fr == 0u)) goto L_80b663;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = FUNCI_0093db80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80b663: ;
  edi = (uint)((*(uint *)(esp + 0x10u)));
L_80b667: ;
  ecx = (uint)((*(uint *)(ebx + 0x1c8u)));
  fa = ecx; fb = (*(uint *)(ebx + 0x1c4u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  esi = (uint)((*(uint *)(esp + 0x18u)));
  fa = (*(uint *)(esp + 0x14u)); fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(fr);
  eax = (uint)(0x4ec4ec4fu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x4u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x28u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(esi);
  *(uint *)(esp + 0x10u) = (uint)(edi);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_80b510;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x34u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080b651 (28 insns) [esp_unbalanced] */
uint FUN_0080b651(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[85];
  ulonglong tq;
  esp = (uint)&stk[65]; stk[65] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  stk[70] = a4;
  stk[71] = a5;
  stk[72] = a6;
  stk[73] = a7;
  stk[74] = a8;
  stk[75] = a9;
  stk[76] = a10;
  stk[77] = a11;
  stk[78] = a12;
  stk[79] = a13;
  stk[80] = a14;
  stk[81] = a15;
  stk[82] = a16;
  stk[83] = a17;
  stk[84] = a18;
  fr = (*(uchar *)(esp + 0x2cu)) & 0x4u;
  if ((fr == 0u)) goto L_80b663;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = FUNCI_0093db80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80b663: ;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((*(uint *)(ebx + 0x1c8u)));
  fa = ecx; fb = (*(uint *)(ebx + 0x1c4u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  esi = (uint)((*(uint *)(esp + 0x18u)));
  fa = (*(uint *)(esp + 0x14u)); fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(fr);
  eax = (uint)(0x4ec4ec4fu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x4u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x28u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(esi);
  *(uint *)(esp + 0x10u) = (uint)(edi);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) {
  ghidra_in_ebx = ebx; ghidra_in_edi = edi;
  eax = FUN_0080b510(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x34u;
  ghidra_edx = edx; return eax;
}

uint LAB_0080b651(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18) { return FUN_0080b651(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18); }

/* lifted from 0x0080b6b0 (144 insns) */
uint FUNCI_0080b6b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  ulonglong tq;
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[80]; stk[80] = 0u;
  esp -= 0x1cu;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)((*(uint *)(edi + 0x1c8u)));
  fa = ecx; fb = (*(uint *)(edi + 0x1c4u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x4ec4ec4fu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x4u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  if ((fr == 0u)) goto L_80b83d;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(0u);
  fr = 0u;
L_80b6f0: ;
  esi = (uint)((*(uint *)(edi + 0x1c4u)));
  ecx = (uint)((*(uint *)(esi + ebp * 1u + 0x2cu)));
  fa = esi; fb = ebp;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80b804;
  edx = (uint)((*(uint *)(esi + 0x30u)));
  fb = (0xau) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fr = (edx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_80b739;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80b804;
  edx = (uint)((eax + 0x2u));
L_80b721: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_80b721;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa < fb)) goto L_80b804;
L_80b739: ;
  eax = (uint)((*(uint *)(esi + 0x30u)));
  fb = (0x8u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = (eax & 0xffu) & 0x1u;
  if ((!(fr == 0u))) goto L_80b804;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x7cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[0] = (double)(0.0);
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x70u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x18u));
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x30u)));
  fb = (0xau) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fr = (ecx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_80b79f;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13ef548u)));
  edx = (uint)((*(uint *)(esi + 0x2cu)));
  esp -= 0xcu;
  *(float *)(esp + 0x8u) = (float)fp[0];
  ecx = (uint)(edi);
  fp[0] = (double)(0.0);
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(1.0);
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0080b170(*(uint *)esp, *(uint *)(esp + 0x4u), ghidra_u2f(*(uint *)(esp + 0x8u)), ghidra_u2f(*(uint *)(esp + 0xcu)), ghidra_u2f(*(uint *)(esp + 0x10u))));
  esp += 0x14u;
L_80b79f: ;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  eax = (uint)((*(uint *)(ecx)));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x10u));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax + 0x4u));
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)((xm[0].f[0] > *(float *)(esp + 0x18u) ? xm[0].f[0] : *(float *)(esp + 0x18u)));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  goto L_80b812;
L_80b804: ;
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x7cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_80b812: ;
  ecx = (uint)((*(uint *)(edi + 0x1c8u)));
  fa = ecx; fb = (*(uint *)(edi + 0x1c4u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x4ec4ec4fu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x4u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebp; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_80b6f0;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_80b83d: ;
  ecx = (uint)((*(uint *)(edi + 0x418u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x79830aau); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[0] = (double)(*(float *)(esp + 0xcu));
  edx = (uint)((*(uint *)(eax)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(eax);
  fp[0] = (double)(*(float *)(esp + 0x10u));
  eax = (uint)((*(uint *)(edx + 0x74u)));
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(edi + 0x424u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(edi + 0x428u) = xm[0].u[0];
  *(uint *)(edi + 0x420u) = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* 0x0080b6f0: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080b6f0() { ghidra_unimplemented("FUN_0080b6f0"); return 0u; }

/* 0x0080b739: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080b739() { ghidra_unimplemented("FUN_0080b739"); return 0u; }

uint LAB_0080b739() { ghidra_unimplemented("LAB_0080b739"); return 0u; }

/* lifted from 0x0080b8a0 (27 insns) */
uint FUNCI_0080b8a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x418u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80b8e6;
  fa = (*(uchar *)(esi + 0x41cu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80b8e6;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x79830aau); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_0080b4d0(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = FUNCI_0080b6b0(ecx); edx = ghidra_edx;
  ecx = (uint)(esi);
  FUN_0080b000(ecx);
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_80b8e6: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080bd50 (197 insns) */
uint FUNCI_0080bd50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[94];
  ulonglong tq;
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[92]; stk[92] = 0u;
  stk[93] = a0;
  esp -= 0x58u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x34u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(edi + 0x1c8u)));
  fa = ecx; fb = (*(uint *)(edi + 0x1c4u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  eax = (uint)((esp + 0x68u));
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(edx);
  eax = (uint)(0x4ec4ec4fu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x4u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  ebp = (uint)(0u);
  fr = 0u;
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  if ((fr == 0u)) goto L_80be4d;
  ebx = (uint)(0u);
  fr = 0u;
L_80bda0: ;
  esi = (uint)((*(uint *)(edi + 0x1c4u)));
  ecx = (uint)((*(uint *)(esi + ebx * 1u + 0x2cu)));
  fa = esi; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80be24;
  edx = (uint)((*(uint *)(esi + 0x30u)));
  fb = (0xau) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fr = (edx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_80bde4;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80be24;
  edx = (uint)((eax + 0x2u));
L_80bdd0: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_80bdd0;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa < fb)) goto L_80be24;
L_80bde4: ;
  eax = (uint)((*(uint *)(esi + 0x30u)));
  fb = (0x8u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = (eax & 0xffu) & 0x1u;
  if ((!(fr == 0u))) goto L_80be24;
  eax = (uint)((*(uint *)(edi + 0x1c4u)));
  edx = (uint)((*(uint *)(esp + 0x28u)));
  fa = eax; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  fa = edx & 0xffffffffu; fb = (*(uint *)(esp + 0x2cu)) & 0xffffffffu;
  if ((fa >= fb)) goto L_80be15;
  ecx = (uint)(edx);
  fa = edx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80be24;
  *(uint *)(ecx) = (uint)(eax);
  goto L_80be24;
L_80be15: ;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  FUN_0082f170(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_80be24: ;
  ecx = (uint)((*(uint *)(edi + 0x1c8u)));
  fa = ecx; fb = (*(uint *)(edi + 0x1c4u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x4ec4ec4fu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x4u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_80bda0;
L_80be4d: ;
  ecx = (uint)((*(uint *)(edi + 0x418u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x79830aau); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[0] = (double)(*(float *)(edi + 0x424u));
  xm[0].u[0] = *(uint *)(esp + 0x6cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(uint *)(edi + 0x428u) = xm[0].u[0];
  edx = (uint)((*(uint *)(eax)));
  fp[0] = (double)(*(float *)(esp + 0x74u));
  ecx = (uint)(eax);
  *(float *)(esp) = (float)fp[0];
  eax = (uint)((*(uint *)(edx + 0x74u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  esi = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  eax = (uint)(esi);
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)(0u);
  fr = 0u;
  ebp = (uint)(eax);
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_80beb8;
L_80bea1: ;
  ebx = (uint)((*(uint *)(ecx + edx * 4u)));
  ebx = (uint)((*(uint *)(ebx + 0x30u)));
  fb = (0x3u) & 31u; fa = ebx;
  fr = fa >> fb;
  ebx = (uint)(fr);
  fr = (ebx & 0xffu) & 0x1u;
  if ((!(fr == 0u))) goto L_80beb6;
  fa = edx;
  fr = (fa + 1u) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_80bea1;
  goto L_80beb8;
L_80beb6: ;
  ebp = (uint)(edx);
L_80beb8: ;
  xm[0].q[0] = xm[0].q[1] = 0;
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x6cu) = xm[0].u[0];
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_80bf2a;
L_80bec7: ;
  ecx = (uint)((*(uint *)(ecx + ebx * 4u)));
  esi = (uint)((*(uint *)(ecx + 0x2cu)));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax + 0x4u));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(esi)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fp[0] = (double)(*(float *)(esp + 0x74u));
  eax = (uint)((*(uint *)(edx + 0x70u)));
  *(float *)(esp) = (float)fp[0];
  ecx = (uint)(esi);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x14u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x6cu));
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  *(uint *)(esp + 0x6cu) = xm[0].u[0];
  if (((int)fa < (int)fb)) goto L_80bec7;
  esi = (uint)((*(uint *)(esp + 0x28u)));
L_80bf2a: ;
  xm[0].u[0] = *(uint *)(edi + 0x428u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fa = esi; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi;
  fr = (fa - 1u) & 0xffffffffu;
  esi = (uint)(fr);
  edi = (uint)(esi);
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  *(uint *)(esp + 0x6cu) = xm[0].u[0];
  if (((int)fa < (int)fb)) goto L_80bf93;
L_80bf44: ;
  ecx = (uint)((*(uint *)(ecx + edi * 4u)));
  esi = (uint)((*(uint *)(ecx + 0x2cu)));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax + 0x4u));
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x70u)));
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x6cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  esp -= 0x8u;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[0].f[0]);
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(uint *)(esp + 0x74u) = xm[1].u[0];
  fp[0] = (double)(*(float *)(esp + 0x74u));
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_80bf44;
L_80bf93: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80bfaa;
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esp + 0x24u)) & 0xffffffffu;
  if ((fa == fb)) goto L_80bfaa;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80bfaa: ;
  esp += 0x58u;
  ghidra_edx = edx; return eax;
}

/* 0x0080bda0: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080bda0() { ghidra_unimplemented("FUN_0080bda0"); return 0u; }

/* 0x0080bde4: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080bde4() { ghidra_unimplemented("FUN_0080bde4"); return 0u; }

uint LAB_0080bde4() { ghidra_unimplemented("LAB_0080bde4"); return 0u; }

/* 0x0080bfb0: not lifted: ci: stack args far beyond signature */
uint FUNCI_0080bfb0() { ghidra_unimplemented("FUNCI_0080bfb0"); return 0u; }

/* 0x0080c010: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080c010() { ghidra_unimplemented("FUN_0080c010"); return 0u; }

/* 0x0080c054: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080c054() { ghidra_unimplemented("FUN_0080c054"); return 0u; }

uint LAB_0080c054() { ghidra_unimplemented("LAB_0080c054"); return 0u; }

/* lifted from 0x0080c5d0 (198 insns) */
uint FUNCI_0080c5d0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  ulonglong tq;
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  stk[80] = a1;
  stk[81] = a2;
  stk[82] = a3;
  esp -= 0x1cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ebx = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x30u)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80c600;
  fr = edi & edi;
  if ((fr == 0u)) goto L_80c5f0;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80c5f0: ;
  *(uint *)(esi + 0x4u) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_80c600;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80c600: ;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  fa = ecx; fb = (*(uint *)(esi + 0xcu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  xm[0].q[0] = xm[0].q[1] = 0;
  eax = (uint)(0x7aba01ebu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x9u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  ebp = (uint)(0u);
  fr = 0u;
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  if ((fr == 0u)) goto L_80c6f3;
  *(uint *)(esp + 0x10u) = (uint)(ebp);
L_80c630: ;
  edi = (uint)((*(uint *)(esi + 0xcu)));
  fa = edi; fb = (*(uint *)(esp + 0x10u));
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)(edi);
  eax = (uint)(FUN_0080b400(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80c6c7;
  ecx = (uint)((*(uint *)(edi + 0x418u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80c6c7;
  fa = (*(uchar *)(edi + 0x41cu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80c6c7;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x79830aau); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(cSPUILayout_FindWindowByID(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  ebx = (uint)(eax);
  FUN_0080b4d0(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)(edi);
  eax = FUNCI_0080b6b0(ecx); edx = ghidra_edx;
  ecx = (uint)(edi);
  FUN_0080b000(ecx);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_80c6c7;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)((xm[0].f[0] > *(float *)(esp + 0x18u) ? xm[0].f[0] : *(float *)(esp + 0x18u)));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
L_80c6c7: ;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  fa = ecx; fb = (*(uint *)(esi + 0xcu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = (*(uint *)(esp + 0x10u)); fb = 0x42cu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(fr);
  eax = (uint)(0x7aba01ebu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x9u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_80c630;
  edi = (uint)((*(uint *)(esp + 0x30u)));
L_80c6f3: ;
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)((xm[0].f[0] > *(float *)(esp + 0x34u) ? xm[0].f[0] : *(float *)(esp + 0x34u)));
  xm[0].f[0] = (float)((xm[0].f[0] < *(float *)(esp + 0x38u) ? xm[0].f[0] : *(float *)(esp + 0x38u)));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  fa = ecx; fb = (*(uint *)(esi + 0xcu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  xm[0].q[0] = xm[0].q[1] = 0;
  eax = (uint)(0x7aba01ebu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x9u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  if ((fr == 0u)) goto L_80c81a;
  ebp = (uint)(0u);
  fr = 0u;
L_80c741: ;
  edi = (uint)((*(uint *)(esi + 0xcu)));
  fa = edi; fb = ebp;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)(edi);
  eax = (uint)(FUN_0080b400(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80c7f0;
  ecx = (uint)((*(uint *)(esp + 0x3cu)));
  fp[0] = (double)(*(float *)(esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(edi);
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_0080c520(ecx, ghidra_u2f(*(uint *)esp), ghidra_u2f(*(uint *)(esp + 0x4u)), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_80c7f0;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80c7a0;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xdcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_80c7a0: ;
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xd8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(*(float *)(esp + 0x38u));
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x70u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(edi);
  fp[0] = (double)(0.0);
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax + 0x4u));
  edx = (uint)((*(uint *)(edi)));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x38u));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80c7f0: ;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  fa = ecx; fb = (*(uint *)(esi + 0xcu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x7aba01ebu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x9u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ebp; fb = 0x42cu;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_80c741;
  edi = (uint)((*(uint *)(esp + 0x30u)));
L_80c81a: ;
  fp[0] = (double)(*(float *)(esp + 0x38u));
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x74u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(edi);
  fp[0] = (double)(*(float *)(esp + 0x24u));
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080cf30 (2 insns) */
uint FUN_0080cf30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_0080cf40(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080cf40 (12 insns) */
uint FUN_0080cf40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  fr = (*(uchar *)(esp + 0x4u)) & 0x1u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x13ec458u)));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x13eb938u)));
  if ((fr == 0u)) goto L_80cf60;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  FUN_00951330(*(uint *)esp);
  esp += 0x4u;
L_80cf60: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x0080cf80: not lifted: ci: stack args far beyond signature */
uint FUNCI_0080cf80() { ghidra_unimplemented("FUNCI_0080cf80"); return 0u; }

/* lifted from 0x0080d4a6 (25 insns) */
uint FUN_0080d4a6(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[91];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  stk[71] = a4;
  stk[72] = a5;
  stk[73] = a6;
  stk[74] = a7;
  stk[75] = a8;
  stk[76] = a9;
  stk[77] = a10;
  stk[78] = a11;
  stk[79] = a12;
  stk[80] = a13;
  stk[81] = a14;
  stk[82] = a15;
  stk[83] = a16;
  stk[84] = a17;
  stk[85] = a18;
  stk[86] = a19;
  stk[87] = a20;
  stk[88] = a21;
  stk[89] = a22;
  stk[90] = a23;
  ecx = (uint)((*(uint *)(esp + 0x60u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0xf0u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ebp = (uint)(eax);
  fr = ebp & ebp;
  if ((fr == 0u)) {
  eax = FUN_0080d56e(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(edx + 0xccu)));
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0xd0u)));
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = edi & 0xffffffffu; fb = (*(uint *)(eax)) & 0xffffffffu;
  if ((fa == fb)) {
  eax = FUN_0080d56e(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  eax = FUN_0080d4f0(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x0080d4f0: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080d4f0() { ghidra_unimplemented("FUN_0080d4f0"); return 0u; }

/* 0x0080d518: not lifted: code label inside a function (uses caller ebp) */
uint FUN_0080d518() { ghidra_unimplemented("FUN_0080d518"); return 0u; }

uint LAB_0080d518() { ghidra_unimplemented("LAB_0080d518"); return 0u; }

/* lifted from 0x0080d56e (13 insns) [esp_unbalanced] */
uint FUN_0080d56e(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[89];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  stk[76] = a11;
  stk[77] = a12;
  stk[78] = a13;
  stk[79] = a14;
  stk[80] = a15;
  stk[81] = a16;
  stk[82] = a17;
  stk[83] = a18;
  stk[84] = a19;
  stk[85] = a20;
  stk[86] = a21;
  stk[87] = a22;
  stk[88] = a23;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  eax = (uint)((*(uint *)(eax)));
  fr = eax & eax;
  if ((!(fr == 0u))) {
  ghidra_in_eax = eax;
  eax = FUN_0080d4a6(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080d590 (3 insns) */
uint FUN_0080d590(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  *(uchar *)(eax + 0x10u) = (uchar)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080d652 (12 insns) [esp_unbalanced] */
uint FUN_0080d652(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[65]; stk[65] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_0082e670(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_0080d652(uint a0, uint a1, uint a2, uint a3) { return FUN_0080d652(a0, a1, a2, a3); }

/* lifted from 0x0080d6b0 (11 insns) */
uint FUN_0080d6b0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0080d620(*(uint *)esp, *(uint *)(esp + 0x4u)));
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esi))) & 0xffu);
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_0080d6b0(uint a0, uint a1) { return FUN_0080d6b0(a0, a1); }

/* lifted from 0x0080d6d0 (21 insns) */
uint FUN_0080d6d0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80d6ec;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80d6ec;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0104c100(ecx));
  goto L_80d6ee;
L_80d6ec: ;
  eax = (uint)(0u);
  fr = 0u;
L_80d6ee: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(uint *)(ecx + 0x4u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_80d6fa;
  *(uint *)(ecx + 0x4u) = (uint)(eax);
L_80d6fa: ;
  fa = (*(uint *)(ecx + 0x8u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_80d702;
  *(uint *)(ecx + 0x8u) = (uint)(eax);
L_80d702: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(ecx))) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint LAB_0080d6d0(uint a0, uint a1) { return FUN_0080d6d0(a0, a1); }

/* lifted from 0x0080d710 (13 insns) */
uint FUNCI_0080d710(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  esp -= 0x8u;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x14u))) & 0xffu);
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((esp));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x4u) = (uchar)((eax & 0xffu));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(((uint)FUN_0080d6b0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  eax = FUNCI_00807d30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080d740 (14 insns) */
uint FUN_0080d740(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  fa = edx & 0xffffffffu; fb = 0x2733057u & 0xffffffffu;
  eax = (uint)(ecx);
  if (((int)fa > (int)fb)) goto L_80d763;
  if ((fa == fb)) goto L_80d76d;
  fa = edx & 0xffffffffu; fb = 0xae9cb0fau & 0xffffffffu;
  if ((fa == fb)) goto L_80d76d;
  fa = edx & 0xffffffffu; fb = 0xee3f516eu & 0xffffffffu;
  if ((fa != fb)) goto L_80d76b;
  ghidra_edx = edx; return eax;
L_80d763: ;
  fa = edx & 0xffffffffu; fb = 0x2f009dd0u & 0xffffffffu;
  if ((fa == fb)) goto L_80d76d;
L_80d76b: ;
  eax = (uint)(0u);
  fr = 0u;
L_80d76d: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080d810 (164 insns) */
uint FUNCI_0080d810(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[82]; stk[82] = 0u;
  stk[83] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff8u));
  esp -= 0x2cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)((ecx + 0x1e4u));
L_80d824: ;
  fa = (*(uchar *)(edx)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80d83d;
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edx; fb = 0x14u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x6u & 0xffffffffu;
  if ((fa < fb)) goto L_80d824;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_80d83d: ;
  esi = (uint)((*(uint *)(ebp + 0x8u)));
  eax = (uint)((eax + eax * 4u));
  edi = (uint)((ecx + eax * 4u));
  *(uchar *)(edi + 0x1e4u) = (uchar)(0x1u);
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[2].u[0] = *(uint *)(eax); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0xc0u)));
  esp -= 0x8u;
  eax = (uint)(esp);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((esp + 0x20u));
  xm[1].f[0] = (float)(xm[1].f[0] - xm[3].f[0]);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x20u) = xm[1].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  ecx = (uint)((esp + 0x38u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(eax) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[0].q[0] = xm[0].q[1] = 0;
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[0].u[0] = *(uint *)(esp + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x24u);
  eax = (uint)((esp + 0x2cu));
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80d92f;
  eax = (uint)((esp + 0x24u));
L_80d92f: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x34u);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80d93e;
  eax = (uint)((esp + 0x34u));
L_80d93e: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x1cu);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80d94d;
  eax = (uint)((esp + 0x1cu));
L_80d94d: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  eax = (uint)((uint)(int)*(float *)(esp + 0x14u));
  xm[0].u[0] = *(uint *)(esp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x20u);
  ebx = (uint)(eax);
  eax = (uint)((esp + 0x28u));
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80d974;
  eax = (uint)((esp + 0x20u));
L_80d974: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x30u);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80d983;
  eax = (uint)((esp + 0x30u));
L_80d983: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x18u);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80d992;
  eax = (uint)((esp + 0x18u));
L_80d992: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  eax = (uint)((uint)(int)*(float *)(esp + 0x14u));
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x2cu);
  esi = (uint)(eax);
  eax = (uint)((esp + 0x2cu));
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80d9b9;
  eax = (uint)((esp + 0x24u));
L_80d9b9: ;
  xm[0].u[0] = *(uint *)(esp + 0x34u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(eax);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80d9c8;
  eax = (uint)((esp + 0x34u));
L_80d9c8: ;
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(eax);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80d9d7;
  eax = (uint)((esp + 0x1cu));
L_80d9d7: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  eax = (uint)((uint)(int)*(float *)(esp + 0x14u));
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x28u);
  edx = (uint)(eax);
  eax = (uint)((esp + 0x28u));
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80d9fe;
  eax = (uint)((esp + 0x20u));
L_80d9fe: ;
  xm[0].u[0] = *(uint *)(esp + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(eax);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80da0d;
  eax = (uint)((esp + 0x30u));
L_80da0d: ;
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(eax);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80da1c;
  eax = (uint)((esp + 0x18u));
L_80da1c: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  eax = (uint)((uint)(int)*(float *)(esp + 0x14u));
  ecx = (uint)(eax);
  eax = (uint)((edi + 0x1d4u));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(eax + 0x8u) = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(eax + 0xcu) = (uint)(ebx);
  *(uint *)(eax) = (uint)(ecx);
  *(uint *)(eax + 0x4u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080da50 (95 insns) */
uint FUNCI_0080da50(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  ulonglong tq;
  double fp[8];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  stk[80] = a2;
  stk[81] = a3;
  stk[82] = a4;
  esp -= 0x14u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  eax = (uint)(FUN_0067cad0());
  edi = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(eax + 0x38u)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_80db59;
  fa = (*(uchar *)(ebp + 0x24cu)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  if ((fa == fb)) goto L_80dae2;
  esi = (uint)((*(uint *)(esp + 0x28u)));
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_80dae2;
  ecx = (uint)((ebp + 0x60u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  FUN_007c4a60(ecx, *(uint *)esp);
  esp += 0x4u;
  *(uchar *)(ebp + 0x1ccu) = (uchar)(0x0u);
  edi = (uint)((*(uint *)(esi + 0x8u)));
  fa = edi; fb = (*(uint *)(esi));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  ebx = (uint)((*(uint *)(esi + 0xcu)));
  fa = ebx; fb = (*(uint *)(esi + 0x4u));
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fr = edi & edi;
  if ((0 || (fr == 0u))) goto L_80dae0;
  fr = ebx & ebx;
  if ((0 || (fr == 0u))) goto L_80dae0;
  eax = (uint)(SP_Renderer());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(esp + 0x28u) = (uint)(edi);
  fp[0] = (double)((double)*(int *)(esp + 0x28u));
  fr = edi & edi;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_80dabd;
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13f4fd0u));
L_80dabd: ;
  fp[0] = fp[0] * (double)*(float *)(eax + 0x1cu);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  fp[1] = (double)((double)*(int *)(esp + 0x28u));
  fr = ebx & ebx;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_80dad2;
  fp[1] = fp[1] + (double)*(float *)((uint)GIMG(0x13f4fd0u));
L_80dad2: ;
  fp[0] = fp[0] / fp[1];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebp + 0x60u));
  *(float *)(esp) = (float)fp[0];
  eax = FUNCI_007c4b50(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80dae0: ;
  edi = (uint)(0u);
  fr = 0u;
L_80dae2: ;
  esi = (uint)((ebp + 0x60u));
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_007c3c50(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(ebp + 0x10u)));
  fa = ecx; fb = (*(uint *)(ebp + 0xcu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(esi);
  *(uint *)(esp + 0x18u) = (uint)(edi);
  *(uint *)(esp + 0x1cu) = (uint)(edi);
  *(uint *)(esp + 0x20u) = (uint)(edi);
  if (((int)fa <= (int)fb)) goto L_80db57;
  *(uint *)(esp + 0x28u) = (uint)(edi);
  *(uint *)(esp + 0x10u) = (uint)(eax);
L_80db20: ;
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  edx = (uint)((*(uint *)(esp + 0x28u)));
  ebx = (uint)((*(uint *)(ecx + edx * 1u)));
  edi = (uint)((*(uint *)(ebx)));
  esi = (uint)((ecx + edx * 1u));
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)(FUN_0082e4a0());
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(esi + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x18u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fa = (*(uint *)(esp + 0x28u)); fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x28u) = (uint)(fr);
  fa = (*(uint *)(esp + 0x10u)); fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(fr);
  if ((!(fr == 0u))) goto L_80db20;
L_80db57: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_80db59: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080dd30 (2 insns) */
uint FUN_0080dd30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xff676980u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080dd40 (2 insns) */
uint FUN_0080dd40(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x400u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080e270 (289 insns) */
uint FUNCI_0080e270(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[103];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[101]; stk[101] = 0u;
  stk[102] = a0;
  esp -= 0x74u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80e69e;
  eax = (uint)(FUN_0080dd50(ecx));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x88u)) & 0xffffffffu;
  if ((fa != fb)) goto L_80e69e;
  ebx = (uint)((*(uint *)(esi + 0x14u)));
  ebp = (uint)((*(uint *)(esi + 0x18u)));
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80e69e;
  eax = (uint)((*(uint *)(esi + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(SPUIHelpers_IsWindowVisibleRecursive(*(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80e69e;
  fa = (*(uchar *)(esi + 0x78u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80e320;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eecd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)(eax);
  fb = (0x18u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  edx = (uint)(eax);
  fb = (0x10u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  xm[1].f[0] = (float)(int)ecx;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  ecx = (uint)((edx & 0xffu));
  *(uint *)(esp + 0x24u) = xm[1].u[0];
  edx = (uint)(eax);
  fb = (0x8u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  xm[1].f[0] = (float)(int)ecx;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  ecx = (uint)((edx & 0xffu));
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  edx = (uint)((eax & 0xffu));
  xm[1].f[0] = (float)(int)ecx;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x14u) = xm[1].u[0];
  xm[1].f[0] = (float)(int)edx;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x1cu) = xm[1].u[0];
L_80e320: ;
  eax = (uint)(ebx);
  edi = (uint)((*(uint *)(eax)));
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  eax = (uint)(SP_ModelManager());
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(0x32fab27u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = eax & 0xffffffffu; fb = 0x40u & 0xffffffffu;
  if ((fa >= fb)) goto L_80e358;
  ecx = (uint)(eax);
  fb = (0x5u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  edx = (uint)((edi + ecx * 4u + 0x44u));
  ecx = (uint)(eax);
  fa = ecx; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(edx)); fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(edx) = (uint)(fr);
L_80e358: ;
  fa = (*(uchar *)(esi + 0x78u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80e3ac;
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  fb = (0x1u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = (ecx & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  if ((fr == 0u)) goto L_80e3ac;
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esp + 0x30u)));
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(edi + 0x4cu) = (uint)(edx);
  *(uint *)(edi + 0x50u) = (uint)(eax);
  *(uint *)(edi + 0x54u) = (uint)(ecx);
  *(uint *)(edi + 0x58u) = xm[0].u[0];
L_80e3ac: ;
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa != fb)) goto L_80e320;
  fa = (*(uchar *)(esi + 0x75u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_80e3c4;
  fa = (*(uchar *)(esi + 0x76u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80e692;
L_80e3c4: ;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0xc0u)));
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  eax = (uint)((esp + 0x2cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  xm[0].u[0] = *(uint *)(esp + 0x38u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x30u));
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  xm[1] = xm[0];
  xm[0].u[0] = *(uint *)(esp + 0x34u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x2cu));
  esp -= 0x8u;
  eax = (uint)(esp);
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[1].u[0];
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0xc0u)));
  edx = (uint)((esp + 0x24u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edi = (uint)((esi + 0x64u));
  ecx = (uint)((esp + 0x24u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0080d7e0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_80e485;
  edx = (uint)((esi + 0x6cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0080d7e0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_80e485;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  goto L_80e487;
L_80e485: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_80e487: ;
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(edi) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(edi + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x6cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x70u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(edi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esi + 0x6cu);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_80e69e;
  xm[0].u[0] = *(uint *)(esi + 0x68u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esi + 0x70u);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_80e69e;
  ecx = (uint)((esp + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(GetMainWindowArea(*(uint *)esp));
  xm[1].u[0] = *(uint *)(esi + 0x6cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].q[0] = xm[2].q[1] = 0;
  esp += 0x4u;
  fda = xm[2].f[0]; fdb = xm[1].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80e69e;
  xm[0].u[0] = *(uint *)(esi + 0x70u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[2].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80e69e;
  xm[2].u[0] = *(uint *)(esp + 0x44u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)(edi); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x3cu));
  fda = xm[3].f[0]; fdb = xm[2].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80e69e;
  xm[4].u[0] = *(uint *)(esp + 0x48u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esi + 0x68u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] - *(float *)(esp + 0x40u));
  fda = xm[2].f[0]; fdb = xm[4].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80e69e;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_80e692;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x18u), 0));
  ebx = (uint)(eax);
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x14u), 0));
  ebp = (uint)(eax);
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x14u), 0));
  ecx = (uint)(eax);
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x18u), 0));
  xm[0].u[0] = *(uint *)(esi + 0x68u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)(eax);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x24u), 0));
  xm[0].u[0] = *(uint *)(edi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x24u), 0));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_007c5310(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x10u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  xm[0].f[0] = (float)(int)ebx;
  xm[1].f[0] = (float)(int)ebp;
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  *(uint *)(esp) = xm[0].u[0];
  eax = FUNCI_007c4b50(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = (*(uchar *)(esi + 0x76u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_80e692;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13f1cacu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  *(float *)(esp) = (float)fp[0];
  FUN_007c53d0(ecx, ghidra_u2f(*(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb960u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  *(float *)(esp) = (float)fp[0];
  FUN_007c4ba0(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_0080dfe0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)((esp + 0x4cu));
  eax = (uint)(FUN_00409930(ecx));
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((esp + 0x4cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  FUN_007c40f0(ecx, *(uint *)esp);
  esp += 0x4u;
  xm[3].u[0] = *(uint *)(esp + 0x24u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esp + 0x6cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x70u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esp + 0x74u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fa = (*(ushort *)(esp + 0x4cu)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x4cu) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x4eu));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x4eu) = (ushort)(fr);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[3].u[0] = *(uint *)(esp + 0x2cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x34u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x2cu) = xm[3].u[0];
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  xm[1].f[0] = (float)(xm[1].f[0] - xm[2].f[0]);
  *(uint *)(esp + 0x50u) = (uint)(eax);
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  edx = (uint)((*(uint *)(esp + 0x34u)));
  eax = (uint)((esp + 0x4cu));
  *(uint *)(esp + 0x54u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x5cu) = (uint)(edx);
  eax = FUNCI_007c4d00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80e692: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return eax;
L_80e69e: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080e485 (137 insns) [esp_unbalanced] */
uint FUN_0080e485(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[98];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  stk[74] = a5;
  stk[75] = a6;
  stk[76] = a7;
  stk[77] = a8;
  stk[78] = a9;
  stk[79] = a10;
  stk[80] = a11;
  stk[81] = a12;
  stk[82] = a13;
  stk[83] = a14;
  stk[84] = a15;
  stk[85] = a16;
  stk[86] = a17;
  stk[87] = a18;
  stk[88] = a19;
  stk[89] = a20;
  stk[90] = a21;
  stk[91] = a22;
  stk[92] = a23;
  stk[93] = a24;
  stk[94] = a25;
  stk[95] = a26;
  stk[96] = a27;
  stk[97] = a28;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(edi) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(edi + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x6cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x70u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(edi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esi + 0x6cu);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_80e69e;
  xm[0].u[0] = *(uint *)(esi + 0x68u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esi + 0x70u);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_80e69e;
  ecx = (uint)((esp + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(GetMainWindowArea(*(uint *)esp));
  xm[1].u[0] = *(uint *)(esi + 0x6cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].q[0] = xm[2].q[1] = 0;
  esp += 0x4u;
  fda = xm[2].f[0]; fdb = xm[1].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80e69e;
  xm[0].u[0] = *(uint *)(esi + 0x70u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[2].f[0]; fdb = xm[0].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80e69e;
  xm[2].u[0] = *(uint *)(esp + 0x44u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)(edi); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x3cu));
  fda = xm[3].f[0]; fdb = xm[2].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80e69e;
  xm[4].u[0] = *(uint *)(esp + 0x48u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esi + 0x68u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] - *(float *)(esp + 0x40u));
  fda = xm[2].f[0]; fdb = xm[4].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_80e69e;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_80e692;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x18u), 0));
  ebx = (uint)(eax);
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x14u), 0));
  ebp = (uint)(eax);
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x14u), 0));
  ecx = (uint)(eax);
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x18u), 0));
  xm[0].u[0] = *(uint *)(esi + 0x68u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)(eax);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x24u), 0));
  xm[0].u[0] = *(uint *)(edi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x24u), 0));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_007c5310(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x10u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  xm[0].f[0] = (float)(int)ebx;
  xm[1].f[0] = (float)(int)ebp;
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  *(uint *)(esp) = xm[0].u[0];
  eax = FUNCI_007c4b50(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = (*(uchar *)(esi + 0x76u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_80e692;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13f1cacu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  *(float *)(esp) = (float)fp[0];
  FUN_007c53d0(ecx, ghidra_u2f(*(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb960u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  *(float *)(esp) = (float)fp[0];
  FUN_007c4ba0(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_0080dfe0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)((esp + 0x4cu));
  eax = (uint)(FUN_00409930(ecx));
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((esp + 0x4cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  FUN_007c40f0(ecx, *(uint *)esp);
  esp += 0x4u;
  xm[3].u[0] = *(uint *)(esp + 0x24u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esp + 0x6cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x70u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esp + 0x74u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fa = (*(ushort *)(esp + 0x4cu)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x4cu) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x4eu));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x4eu) = (ushort)(fr);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[3].u[0] = *(uint *)(esp + 0x2cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x34u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x2cu) = xm[3].u[0];
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  xm[1].f[0] = (float)(xm[1].f[0] - xm[2].f[0]);
  *(uint *)(esp + 0x50u) = (uint)(eax);
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  edx = (uint)((*(uint *)(esp + 0x34u)));
  eax = (uint)((esp + 0x4cu));
  *(uint *)(esp + 0x54u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x5cu) = (uint)(edx);
  eax = FUNCI_007c4d00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80e692: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return eax;
L_80e69e: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return eax;
}

uint LAB_0080e485(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28) { return FUN_0080e485(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28); }

/* lifted from 0x0080e69e (7 insns) [esp_unbalanced] */
uint FUN_0080e69e(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return eax;
}

uint LAB_0080e69e(uint a0) { return FUN_0080e69e(a0); }

/* lifted from 0x0080e6b0 (141 insns) */
uint FUNCI_0080e6b0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[86];
  ghidra_xmm xm[8];
  esp = (uint)&stk[81]; stk[81] = 0u;
  stk[82] = a0;
  stk[83] = a1;
  stk[84] = a2;
  stk[85] = a3;
  esp -= 0x24u;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x14u) = (uint)(edi);
  *(uint *)(edi + 0x38u) = (uint)(eax);
  FUN_0082e4b0(*(uint *)esp);
  edx = (uint)((*(uint *)(esp + 0x44u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  FUN_0082e4c0(*(uint *)esp);
  esi = (uint)((*(uint *)(esp + 0x40u)));
  ebp = (uint)(0u);
  fr = 0u;
  esp += 0x8u;
  fa = esi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80e730;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x34u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x2cu)));
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_80e730: ;
  eax = (uint)(FUN_0067cad0());
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(edi + 0x38u)));
  *(uint *)(esp + 0x14u) = (uint)(ebp);
  *(uint *)(esp + 0x18u) = (uint)(ebp);
  *(uint *)(esp + 0x1cu) = (uint)(ebp);
  *(uint *)(esp + 0x20u) = (uint)(ebp);
  fa = eax & 0xffffffffu; fb = 0xfu & 0xffffffffu;
  if ((fa >= fb)) goto L_80e75b;
  ecx = (uint)((*(uint *)(edi + 0x40u)));
  edx = (uint)((ecx + eax * 4u));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  goto L_80e75f;
L_80e75b: ;
  *(uint *)(esp + 0x40u) = (uint)(ebp);
L_80e75f: ;
  *(uchar *)(esp + 0x3cu) = (uchar)(0x1u);
  eax = (uint)(SP_MessageServer());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x40u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x24e5e7fu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edi = (uint)((*(uint *)(ebx + 0x10u)));
  fa = edi; fb = (*(uint *)(ebx + 0xcu));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_80e80f;
  edi = (uint)(edi);
L_80e790: ;
  eax = (uint)((*(uint *)(ebx + 0xcu)));
  esi = (uint)((*(uint *)(eax + ebp * 4u)));
  fa = (*(uchar *)(esi + 0x77u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80e80a;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(ecx + 0x38u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_0080e270(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80e80a;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_007c3c50(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(esp + 0x14u) = (uint)(eax);
  ecx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x13cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ecx = (uint)((*(uint *)(esi + 0x28u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80e803;
  edx = (uint)((*(uint *)(esp + 0x44u)));
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
L_80e803: ;
  ecx = (uint)(esi);
  FUN_0080de20(ecx);
L_80e80a: ;
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = edi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_80e790;
L_80e80f: ;
  *(uchar *)(esp + 0x44u) = (uchar)(0x0u);
  eax = (uint)(SP_MessageServer());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x48u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x24e5e7fu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax + 0x38u) = (uint)(0xffffffffu);
  FUN_0082e4b0(*(uint *)esp);
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080eac0 (2 insns) */
uint FUN_0080eac0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_0080ee10(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080ead0 (93 insns) */
uint FUNCI_0080ead0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x14u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1417dc4u)));
  eax = (uint)((*(uint *)(edi)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(edi + 0x4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_80eaf7;
L_80eae4: ;
  ecx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_0080e980(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(edi + 0x4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_80eae4;
L_80eaf7: ;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_007c3ba0(ecx));
  ebp = (uint)((*(uint *)(esi + 0x8u)));
  ebx = (uint)(0u);
  fr = 0u;
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80eb1a;
  ecx = (uint)(ebp);
  FUN_007c4000(ecx);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80eb1a: ;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  *(uint *)(esi + 0x8u) = (uint)(ebx);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80eb4b;
  fa = (*(uchar *)(esi + 0x74u)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_80eb37;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(esi + 0x10u)));
  edx = (uint)((*(uint *)(edx + 0x108u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_80eb37: ;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80eb48;
  *(uint *)(esi + 0xcu) = (uint)(ebx);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80eb48: ;
  *(uchar *)(esi + 0x74u) = (uchar)((ebx & 0xffu));
L_80eb4b: ;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80eb5c;
  *(uint *)(esi + 0x10u) = (uint)(ebx);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80eb5c: ;
  ecx = (uint)((*(uint *)(esi + 0x28u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80eb6a;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80eb6a: ;
  eax = (uint)((*(uint *)(edi + 0x4u)));
  ecx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_005f3680(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  edi = (uint)((*(uint *)(edi)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80eb8c;
  fa = (*(uint *)(edi - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80eb8c;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80eb8c: ;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80eb9a;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80eb9a: ;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fa == fb)) goto L_80ebaa;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80ebaa: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x13ec458u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080ec30 (2 insns) */
uint FUN_0080ec30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_0080ec40(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080ec90 (2 insns) */
uint FUN_0080ec90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_0080ed30(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080eca0 (40 insns) */
uint FUNCI_0080eca0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x258u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1417e18u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1417e14u)));
  if ((fa == fb)) goto L_80ecbf;
  FUN_0080dbb0(ecx);
L_80ecbf: ;
  ecx = (uint)((*(uint *)(esi + 0x258u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80ecd0;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80ecd0: ;
  ecx = (uint)((*(uint *)(esi + 0x254u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80ece1;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80ece1: ;
  ecx = (uint)((*(uint *)(esi + 0x250u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80ecf2;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80ecf2: ;
  edi = (uint)((esi + 0x60u));
  ecx = (uint)(edi);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1417df8u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1417df4u)));
  eax = (uint)(FUN_007c3ba0(ecx));
  ecx = (uint)(edi);
  FUN_007c4000(ecx);
  ecx = (uint)((esi + 0xcu));
  FUN_0080ea80(ecx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x13ef094u)));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x13eb938u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080edb0 (23 insns) */
uint FUNCI_0080edb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(ecx);
  *(uint *)(eax + 0x4u) = (uint)(((uint)GIMG(0x13ec458u)));
  edx = (uint)(0u);
  fr = 0u;
  *(uint *)(eax + 0x8u) = (uint)(edx);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1417de4u)));
  *(uint *)(eax + 0x4u) = (uint)(((uint)GIMG(0x1417dd4u)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  *(uint *)(eax + 0x10u) = (uint)(edx);
  *(uint *)(eax + 0x14u) = (uint)(edx);
  *(uint *)(eax + 0x20u) = (uint)(edx);
  *(uint *)(eax + 0x24u) = (uint)(edx);
  *(uint *)(eax + 0x28u) = (uint)(edx);
  *(uchar *)(eax + 0x34u) = (uchar)((edx & 0xffu));
  *(uint *)(eax + 0x38u) = (uint)(0xffffffffu);
  *(uint *)(eax + 0x3cu) = (uint)(edx);
  ecx = (uint)((eax + 0x58u));
  *(uint *)(eax + 0x50u) = (uint)(ecx);
  *(uint *)(eax + 0x44u) = (uint)(ecx);
  *(uint *)(eax + 0x40u) = (uint)(ecx);
  fa = ecx; fb = 0x3cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(eax + 0x48u) = (uint)(ecx);
  *(uchar *)(eax + 0x94u) = (uchar)((edx & 0xffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080ee90 (133 insns) */
uint FUNCI_0080ee90(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  stk[78] = a1;
  esp -= 0x8u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)((*(uint *)(edi + 0x4u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(edi + 0x8u)) & 0xffffffffu;
  if ((fa == fb)) goto L_80ef0f;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  ebp = (uint)((*(uint *)(esp + 0x1cu)));
  esi = (uint)(ecx);
  fa = ecx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa < fb)) goto L_80eeb6;
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_80eeb6;
  esi = (uint)((ecx + 0x4u));
L_80eeb6: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80eeca;
  ecx = (uint)((*(uint *)(eax - 0x4u)));
  *(uint *)(eax) = (uint)(ecx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80eeca;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80eeca: ;
  eax = (uint)((*(uint *)(edi + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005c1dc0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esi = (uint)((*(uint *)(esi)));
  ebx = (uint)((*(uint *)(ebp + 0x0u)));
  esp += 0xcu;
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80ef01;
  fr = esi & esi;
  if ((fr == 0u)) goto L_80eef1;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80eef1: ;
  *(uint *)(ebp + 0x0u) = (uint)(esi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_80ef01;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80ef01: ;
  fa = (*(uint *)(edi + 0x4u)); fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(edi + 0x4u) = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_80ef0f: ;
  fa = eax; fb = (*(uint *)(edi));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = eax & eax;
  if ((0 || (fr == 0u))) goto L_80ef48;
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  fr = eax & eax;
  if ((fr == 0u)) goto L_80ef56;
L_80ef22: ;
  tmp = (uint)(0xd1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ebb38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(((uint)GIMG(0x13f6b3cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  goto L_80ef5e;
L_80ef48: ;
  *(uint *)(esp + 0x14u) = (uint)(0x1u);
  eax = (uint)((*(uint *)(esp + 0x14u)));
  goto L_80ef22;
L_80ef56: ;
  *(uint *)(esp + 0x10u) = (uint)(0x0u);
L_80ef5e: ;
  eax = (uint)((*(uint *)(edi)));
  ebp = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  esi = (uint)(ebp);
  fa = esi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  ebx = (uint)((eax + esi * 4u));
  esp += 0xcu;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_80ef94;
  edx = (uint)((*(uint *)(esp + 0x20u)));
  ecx = (uint)((*(uint *)(edx)));
  *(uint *)(ebx) = (uint)(ecx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80ef94;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80ef94: ;
  esi = (uint)((*(uint *)(edi + 0x4u)));
  fa = esi; fb = ebp;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  esi = (uint)((eax + esi * 4u));
  eax = (uint)((*(uint *)(edi)));
  esp += 0xcu;
  fr = eax & eax;
  if ((fr == 0u)) goto L_80efc2;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_80efc2;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80efc2: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((eax + ecx * 4u));
  *(uint *)(edi + 0x4u) = (uint)(esi);
  *(uint *)(edi) = (uint)(eax);
  *(uint *)(edi + 0x8u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080f530 (184 insns) */
uint FUNCI_0080f530(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[82]; stk[82] = 0u;
  esp -= 0x18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uchar *)(esi + 0x34u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_80f71d;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esi + 0x34u) = (uchar)(0x1u);
  eax = (uint)(SP_ModelManager());
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1417e34u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(0x32fab08u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ebx = (uint)((*(uint *)(esi + 0x3cu)));
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80f585;
  fr = edi & edi;
  if ((fr == 0u)) goto L_80f575;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f575: ;
  *(uint *)(esi + 0x3cu) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_80f585;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f585: ;
  eax = (uint)(SP_LightingManager());
  ebx = (uint)((*(uint *)(esi + 0x3cu)));
  edx = (uint)((*(uint *)(eax)));
  edi = (uint)((*(uint *)(ebx)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x934d9760u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = (uint)(0x4a497e9u); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = 0x140u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  *(uint *)(esp + 0x10u) = (uint)(0xfu);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(edi);
L_80f5c0: ;
  eax = (uint)((*(uint *)(esi + 0x44u)));
  ecx = (uint)((esi + 0x40u));
  *(uint *)(esp + 0x10u) = (uint)(0x0u);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_80f5e5;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_80f5ff;
  *(uint *)(eax) = (uint)(0x0u);
  goto L_80f5ff;
L_80f5e5: ;
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_0080efe0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80f5ff;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f5ff: ;
  edi = (uint)((*(uint *)(esi + 0x44u)));
  ebp = (uint)((*(uint *)(esi + 0x3cu)));
  ebx = (uint)((*(uint *)(edi - 0x4u)));
  fa = edi; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80f62b;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_80f61c;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f61c: ;
  *(uint *)(edi) = (uint)(ebp);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_80f62b;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f62b: ;
  fa = (*(uint *)(esp + 0x14u)); fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(fr);
  if ((!(fr == 0u))) goto L_80f5c0;
  eax = (uint)((*(uint *)(esi + 0x14u)));
  fa = eax; fb = (*(uint *)(esi + 0xcu));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fa = eax & 0xffffffffu; fb = 0x20u & 0xffffffffu;
  if ((fa >= fb)) goto L_80f6a0;
  tmp = (uint)(0xd1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ebb38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f6b3cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0xcu)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(esi + 0xcu)));
  esp += 0x24u;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80f688;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_80f688;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80f688: ;
  eax = (uint)((*(uint *)(esi + 0x10u)));
  fa = eax; fb = (*(uint *)(esi + 0xcu));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0xcu) = (uint)(edi);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((edi + eax * 4u));
  fa = edi; fb = 0xffffff80u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esi + 0x10u) = (uint)(edx);
  *(uint *)(esi + 0x14u) = (uint)(edi);
L_80f6a0: ;
  eax = (uint)(SP_Renderer());
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1eu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esi + 0x3cu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x134u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esp + 0x14u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  *(uint *)(esp + 0x20u) = (uint)(ebx);
  eax = (uint)(SP_ModelManager());
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(0x32fab27u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = eax & 0xffffffffu; fb = 0x40u & 0xffffffffu;
  if ((fa >= fb)) goto L_80f701;
  ecx = (uint)(eax);
  fb = (0x5u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  edx = (uint)((esp + ecx * 4u + 0x14u));
  ecx = (uint)(eax);
  fa = ecx; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(edx)); fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(edx) = (uint)(fr);
L_80f701: ;
  esi = (uint)((*(uint *)(esi + 0x3cu)));
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x11cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_80f71d: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080f7c0 (115 insns) */
uint FUNCI_0080f7c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x10u)));
  fa = eax; fb = (*(uint *)(esi + 0xcu));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  if ((0 || (fr == 0u))) goto L_80f7f5;
  eax = (uint)((*(uint *)(esi + 0xcu)));
  edi = (uint)((*(uint *)(esp + 0x10u)));
  goto L_80f7e0;
L_80f7e0: ;
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_80f7fd;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  fa = ecx; fb = (*(uint *)(esi + 0xcu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fb = (0x2u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_80f7e0;
L_80f7f5: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_80f7fd: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(edi);
  *(uint *)(esp + 0x14u) = (uint)(ebp);
  fr = edi & edi;
  if ((fr == 0u)) goto L_80f811;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f811: ;
  eax = (uint)((*(uint *)(esi + 0x24u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x28u)) & 0xffffffffu;
  ecx = (uint)((esi + 0x20u));
  if ((fa >= fb)) goto L_80f837;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_80f846;
  *(uint *)(eax) = (uint)(edi);
  fr = edi & edi;
  if ((fr == 0u)) goto L_80f854;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_80f846;
L_80f837: ;
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0080ee90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ebp = (uint)((*(uint *)(esp + 0x14u)));
L_80f846: ;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_80f854;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f854: ;
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80f888;
  fa = (*(uchar *)(edi + 0x74u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80f86f;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edi + 0x10u)));
  eax = (uint)((*(uint *)(eax + 0x108u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_80f86f: ;
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80f884;
  *(uint *)(edi + 0xcu) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f884: ;
  *(uchar *)(edi + 0x74u) = (uchar)(0x0u);
L_80f888: ;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  edx = (uint)((*(uint *)(esi + 0x10u)));
  edi = (uint)((*(uint *)(edx - 0x4u)));
  ebp = (uint)((*(uint *)(ecx + ebx * 4u)));
  ebx = (uint)((ecx + ebx * 4u));
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80f8b8;
  fr = edi & edi;
  if ((fr == 0u)) goto L_80f8a8;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f8a8: ;
  *(uint *)(ebx) = (uint)(edi);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_80f8b8;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f8b8: ;
  fa = (*(uint *)(esi + 0x10u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x10u) = (uint)(fr);
  esi = (uint)((*(uint *)(esi + 0x10u)));
  ecx = (uint)((*(uint *)(esi)));
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80f8cd;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f8cd: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080f854 (52 insns) [esp_unbalanced] */
uint FUN_0080f854(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[66] = a0;
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80f888;
  fa = (*(uchar *)(edi + 0x74u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80f86f;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edi + 0x10u)));
  eax = (uint)((*(uint *)(eax + 0x108u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_80f86f: ;
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80f884;
  *(uint *)(edi + 0xcu) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f884: ;
  *(uchar *)(edi + 0x74u) = (uchar)(0x0u);
L_80f888: ;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  edx = (uint)((*(uint *)(esi + 0x10u)));
  edi = (uint)((*(uint *)(edx - 0x4u)));
  ebp = (uint)((*(uint *)(ecx + ebx * 4u)));
  ebx = (uint)((ecx + ebx * 4u));
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_80f8b8;
  fr = edi & edi;
  if ((fr == 0u)) goto L_80f8a8;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f8a8: ;
  *(uint *)(ebx) = (uint)(edi);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_80f8b8;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f8b8: ;
  fa = (*(uint *)(esi + 0x10u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x10u) = (uint)(fr);
  esi = (uint)((*(uint *)(esi + 0x10u)));
  ecx = (uint)((*(uint *)(esi)));
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80f8cd;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_80f8cd: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_0080f854(uint a0) { return FUN_0080f854(a0); }

/* lifted from 0x0080f920 (66 insns) */
uint FUN_0080f920(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)(FUN_00957f30());
  ebx = (uint)(eax);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_80f9cb;
  eax = (uint)((*(uint *)((uint)GIMG(0x15fd918u))));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80f949;
  eax = (uint)((*(uint *)(eax + 0x3cu)));
  fa = (*(uint *)(eax + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_80f9cb;
L_80f949: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(edi + 0x94u))) & 0xffu);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_80f95c;
  *(uchar *)(edi + 0x94u) = (uchar)(0x1u);
  goto L_80f986;
L_80f95c: ;
  fa = (eax & 0xffu) & 0xffu; fb = 0x1u & 0xffu;
  if ((fa != fb)) goto L_80f986;
  eax = (uint)(SP_MessageServer());
  fr = eax & eax;
  if ((fr == 0u)) goto L_80f980;
  eax = (uint)(SP_MessageServer());
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(0x366b9aau); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_80f980: ;
  fa = (*(uchar *)(edi + 0x94u));
  fr = (fa + 1u) & 0xffu;
  *(uchar *)(edi + 0x94u) = (uchar)(fr);
L_80f986: ;
  edx = (uint)((*(uint *)(edi + 0x24u)));
  eax = (uint)((*(uint *)(edi + 0x20u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x20u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_005c2170(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x28u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebp = (uint)((*(uint *)(esp + 0x20u)));
  esi = (uint)(0u);
  fr = 0u;
L_80f9a7: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0082e700(*(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_80f9c3;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_0080e6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
L_80f9c3: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0xfu & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_80f9a7;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_80f9cb: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080f9d0 (15 insns) */
uint FUN_0080f9d0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(uint *)(eax + 0x8u)) & 0xffffffffu; fb = 0x12u & 0xffffffffu;
  if ((fa != fb)) goto L_80f9f9;
  eax = (uint)((*(uint *)(ecx + 0xcu)));
  ecx = (uint)((*(uint *)(eax + 0xcu)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esp + 0x4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_80f9f9;
  fa = (*(uchar *)(eax + 0x74u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_80f9f9;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0067cad0());
  ecx = (uint)(eax);
  eax = FUNCI_0080f7c0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80f9f9: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080fac0 (132 insns) [esp_unbalanced] */
uint FUNCI_0080fac0(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  ghidra_xmm xm[8];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  stk[77] = a2;
  stk[78] = a3;
  stk[79] = a4;
  stk[80] = a5;
  esp -= 0x10u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0xcu) = (uint)(esi);
  eax = (uint)(FUN_0067cad0());
  esi = (uint)((*(uint *)(esi + 0xcu)));
  edi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_80fb18;
  eax = (uint)(FUN_0067cad0());
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_0080d6d0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = (uint)(0x2710u);
  *(uint *)(esp + 0x24u) = (uint)(0xffffd8f0u);
  *(uchar *)(esp + 0x1cu) = (uchar)(0x0u);
  eax = FUNCI_00807d30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  esp += 0xcu;
  fa = eax & 0xffffffffu; fb = 0xfu & 0xffffffffu;
  if ((fa >= fb)) goto L_80fb22;
  ecx = (uint)((*(uint *)(edi + 0x40u)));
  eax = (uint)((ecx + eax * 4u));
  goto L_80fb24;
L_80fb18: ;
  ecx = (uint)((*(uint *)(edi + 0x40u)));
  eax = (uint)(0u);
  fr = 0u;
  eax = (uint)((ecx + eax * 4u));
  goto L_80fb24;
L_80fb22: ;
  eax = (uint)(0u);
  fr = 0u;
L_80fb24: ;
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_80fb31;
  ecx = (uint)(((uint)sDefaultModelLoader));
L_80fb31: ;
  eax = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = ecx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  /* fix_lift_stack B: removed esp += 0xcu; */
  ebp = (uint)(eax);
  esp += 0xcu;
  *(uint *)(esp + 0x28u) = (uint)(ebp);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_80fc3a;
  fa = (*(uint *)(ebp + 0x40u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(ebp + 0x40u) = (uint)(fr);
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edi = (uint)((ebp + 0x1cu));
  ecx = (uint)(0x9u);
  esi = (uint)(((uint)GIMG(0x164ce30u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(ebp + 0x18u) = xm[0].u[0];
  ecx = (uint)((*(uint *)((uint)GIMG(0x164cd08u))));
  *(uint *)(ebp + 0xcu) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x164cd0cu))));
  *(uint *)(ebp + 0x10u) = (uint)(edx);
  eax = (uint)((*(uint *)((uint)GIMG(0x164cd10u))));
  ecx = (uint)(0u);
  fr = 0u;
  edx = (uint)(0u);
  fr = 0u;
  *(uint *)(ebp + 0x14u) = (uint)(eax);
  *(ushort *)(ebp + 0x8u) = (ushort)((ecx & 0xffffu));
  *(ushort *)(ebp + 0xau) = (ushort)((edx & 0xffffu));
  eax = (uint)(SP_ModelManager());
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(0x32fab27u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = eax & 0xffffffffu; fb = 0x40u & 0xffffffffu;
  if ((fa >= fb)) goto L_80fbc9;
  ecx = (uint)(eax);
  fb = (0x5u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  edx = (uint)((ebp + ecx * 4u + 0x44u));
  ecx = (uint)(eax);
  fa = ecx; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)(~eax & 0xffffffffu);
  fa = (*(uint *)(edx)); fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(edx) = (uint)(fr);
L_80fbc9: ;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(esi + 0x18u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x1cu)) & 0xffffffffu;
  ecx = (uint)((esi + 0x14u));
  if ((fa >= fb)) goto L_80fbe9;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_80fbf8;
  *(uint *)(eax) = (uint)(ebp);
  fa = (*(uint *)(ebp + 0x40u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(ebp + 0x40u) = (uint)(fr);
  goto L_80fbf8;
L_80fbe9: ;
  edx = (uint)((esp + 0x28u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00423c40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ebp = (uint)((*(uint *)(esp + 0x28u)));
L_80fbf8: ;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uchar *)(esi + 0x77u) = (uchar)(0x1u);
  *(uint *)(esi + 0x6cu) = xm[0].u[0];
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_80fc3a;
  eax = (uint)((*(uint *)(ebp + 0x40u)));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_80fc1f;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(ebp + 0x40u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_80fc1f: ;
  edx = (uint)((*(uint *)(ebp + 0x4u)));
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x170u)));
  fb = (0x1fu) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fa = (edx & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  edx = (edx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  edx = (uint)((edx & 0xffu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)));
  esp += 0x24u;
L_80fc3a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080fc50 (91 insns) */
uint FUNCI_0080fc50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0xcu)));
  ebx = (uint)(ecx);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_80fd51;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((ebp + 0x1cu));
  ecx = (uint)(0x9u);
  esi = (uint)(((uint)GIMG(0x164ce30u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(ebp + 0x18u) = xm[0].u[0];
  eax = (uint)((*(uint *)((uint)GIMG(0x164cd08u))));
  *(uint *)(ebp + 0xcu) = (uint)(eax);
  ecx = (uint)((*(uint *)((uint)GIMG(0x164cd0cu))));
  *(uint *)(ebp + 0x10u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x164cd10u))));
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(ebp + 0x14u) = (uint)(edx);
  *(ushort *)(ebp + 0x8u) = (ushort)((eax & 0xffffu));
  *(ushort *)(ebp + 0xau) = (ushort)((ecx & 0xffffu));
  eax = (uint)(SP_ModelManager());
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(0x32fab27u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = eax & 0xffffffffu; fb = 0x40u & 0xffffffffu;
  if ((fa >= fb)) goto L_80fcd7;
  ecx = (uint)(eax);
  fb = (0x5u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  edx = (uint)((ebp + ecx * 4u + 0x44u));
  ecx = (uint)(eax);
  fa = ecx; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)(~eax & 0xffffffffu);
  fa = (*(uint *)(edx)); fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(edx) = (uint)(fr);
L_80fcd7: ;
  esi = (uint)(0x1u);
  fa = (*(uint *)(ebp + 0x40u)); fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ebp + 0x40u) = (uint)(fr);
  eax = (uint)((*(uint *)(ebx + 0x18u)));
  ecx = (uint)((ebx + 0x14u));
  edx = (uint)(ebp);
  *(uint *)(esp + 0x14u) = (uint)(edx);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_80fd01;
  edi = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edi);
  fr = eax & eax;
  if ((fr == 0u)) goto L_80fd10;
  *(uint *)(eax) = (uint)(ebp);
  fa = (*(uint *)(ebp + 0x40u)); fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ebp + 0x40u) = (uint)(fr);
  goto L_80fd10;
L_80fd01: ;
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00423c40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edx = (uint)((*(uint *)(esp + 0x14u)));
L_80fd10: ;
  fr = edx & edx;
  if ((fr == 0u)) goto L_80fd43;
  eax = (uint)((*(uint *)(edx + 0x40u)));
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_80fd21;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(edx + 0x40u) = (uint)(eax);
  goto L_80fd43;
L_80fd21: ;
  ecx = (uint)((*(uint *)(edx)));
  eax = (uint)((*(uint *)(ecx)));
  *(uint *)(esp + 0x14u) = (uint)(ebx);
  ebx = (uint)((*(uint *)(edx + 0x4u)));
  fb = (0x1fu) & 31u; fa = ebx;
  fr = fa >> fb;
  ebx = (uint)(fr);
  fa = (ebx & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  esi = (uint)((ebx & 0xffu));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x170u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ebx = (uint)((*(uint *)(esp + 0x14u)));
L_80fd43: ;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(ebx + 0x77u) = (uchar)(0x1u);
  *(uint *)(ebx + 0x6cu) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_80fd51: ;
  eax = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080fd60 (53 insns) */
uint FUNCI_0080fd60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  esp -= 0xcu;
  fa = (*(uchar *)((uint)GIMG(0x164cf58u))) & 0xffu; fb = 0x0u & 0xffu;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0xcu) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  if ((fa == fb)) goto L_80fd96;
  fa = eax; fb = 0xffff42ffu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x4200u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(eax);
L_80fd96: ;
  eax = (uint)(WindowManager());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80fdad;
  ecx = (uint)((eax - 0x4u));
  goto L_80fdaf;
L_80fdad: ;
  ecx = (uint)(0u);
  fr = 0u;
L_80fdaf: ;
  eax = (uint)(FUN_00812da0(ecx));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((edi + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  EA_UTFWinTools_SerCollection_Init(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uchar *)(edi + 0x8du) = (uchar)(0x0u);
  eax = FUNCI_00998f80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_80fe00;
  fa = (*(uchar *)((uint)GIMG(0x164cf58u))) & 0xffu; fb = (eax & 0xffu) & 0xffu;
  if ((fa != fb)) goto L_80fe00;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  fa = edx; fb = 0xffff42ffu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((esp + 0x8u));
  fa = edx; fb = 0x4200u;
  fr = (fa | fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x14u) = (uint)(edx);
  eax = FUNCI_00998f80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_80fe00: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080fe10 (56 insns) [esp_unbalanced] */
uint FUNCI_0080fe10(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  stk[77] = a2;
  stk[78] = a3;
  stk[79] = a4;
  esp -= 0x18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fr = (*(uchar *)(esi + 0x20u)) & 0x1u;
  if ((fr == 0u)) goto L_80fea4;
  ecx = (uint)((*(uint *)(esi + 0xcu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = (uint)(0x2fbf2058u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(eax);
  *(uint *)(esi + 0x10u) = (uint)(ecx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_80fea4;
  fa = (*(uchar *)(esp + 0x20u)) & 0xffu; fb = 0x0u & 0xffu;
  edx = (uint)((*(uint *)(esi + 0x1cu)));
  eax = (uint)((*(uint *)(esi + 0x14u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(edx);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  edi = (uint)((esi + 0x8u));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0xcu) = (uint)(eax);
  *(uint *)(esp + 0x10u) = (uint)(0xefbda3ffu);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  *(uint *)(esp + 0x1cu) = (uint)(0x50f4731u);
  eax = (uint)((*(uint *)(ecx)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  if ((fa == fb)) goto L_80fe8e;
  eax = (uint)((*(uint *)(eax + 0x10u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x10u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x18u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
L_80fe8e: ;
  eax = (uint)((*(uint *)(eax + 0x14u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)));
  esp += 0x28u;
  ecx = (uint)((*(uint *)(esi + 0x10u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x18u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_80fea4: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080fef0 (10 insns) */
uint FUN_0080fef0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(eax + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0xef7d16e1u & 0xffffffffu;
  if ((fa == fb)) goto L_80ff0a;
  fa = eax & 0xffffffffu; fb = 0x510a95bu & 0xffffffffu;
  if ((fa == fb)) goto L_80ff0a;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_80ff0a: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080ff30 (7 insns) */
uint FUN_0080ff30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x5adf5fbu & 0xffffffffu;
  if ((fa != fb)) goto L_80ff40;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
L_80ff40: ;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_006abe20(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080ff90 (2 insns) */
uint FUN_0080ff90(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x50f42fdu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080ffa0 (12 insns) */
uint FUN_0080ffa0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_80ffc8;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa >= fb)) goto L_80ffb4;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_80ffb4: ;
  *(uint *)(eax) = (uint)(0xefbda3ffu);
  *(uint *)(eax + 0x4u) = (uint)(0x50f4731u);
  *(uint *)(eax + 0x8u) = (uint)(0x250fe9a2u);
L_80ffc8: ;
  eax = (uint)(0x3u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0080ffd0 (13 insns) */
uint FUN_0080ffd0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0xefbda3ffu & 0xffffffffu;
  if ((fa == fb)) goto L_80ffe9;
  fa = eax & 0xffffffffu; fb = 0x50f4731u & 0xffffffffu;
  if ((fa == fb)) goto L_80ffe9;
  fa = eax & 0xffffffffu; fb = 0x250fe9a2u & 0xffffffffu;
  if ((fa != fb)) goto L_80fff8;
L_80ffe9: ;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x510a95bu & 0xffffffffu;
  if ((fa != fb)) goto L_80fff8;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
L_80fff8: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
}
