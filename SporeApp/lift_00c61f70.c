/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x00c61f70 (2 insns) */
uint FUN_00c61f70(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2adedffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c61f80 (6 insns) */
uint FUN_00c61f80(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x14706dcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15773b8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c61fa0 (7 insns) */
uint FUN_00c61fa0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x2aeefffu & 0xffffffffu;
  if ((fa == fb)) goto L_c61fb4;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c44a00(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c61fb4: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c61fc0 (33 insns) [esp_unbalanced] */
uint FUN_00c61fc0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44a20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15773b8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c62011;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c62011;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c62011: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62020 (33 insns) */
uint FUN_00c62020(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44ad0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15773b8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(FUN_00693e10(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c62071;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c62071;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c62071: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62100 (29 insns) */
uint FUNCI_00c62100(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[71]; stk[71] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x1f0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c62162;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x6cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = (*(uint *)(esi + 0x1f0u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa == fb)) goto L_c6212d;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x1f0u) = (uint)(0x1u);
  eax = FUNCI_00c47d80(ecx); edx = ghidra_edx;
L_c6212d: ;
  ecx = (uint)(esi);
  FUN_00c472e0(ecx);
  ecx = (uint)(esi);
  FUN_00c471c0(ecx);
  fa = (*(uint *)(esi + 0x78u)) & 0xffffffffu; fb = 0xdec64aa7u & 0xffffffffu;
  if ((fa != fb)) goto L_c62162;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x131a9f54u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xe737105au); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d3e0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00dd8640(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x18u;
L_c62162: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62180 (39 insns) */
uint FUNCI_00c62180(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  esp -= 0x18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x180u)));
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(0x6d03cf71u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x14u) = (uint)(edi);
  *(uint *)(esp + 0x18u) = (uint)(edi);
  *(uint *)(esp + 0x1cu) = (uint)(edi);
  eax = FUN_006a1250(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c621bc;
  edx = (uint)((*(uint *)(esp + 0x24u)));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(edx) = (uint)(eax);
L_c621bc: ;
  esi = (uint)((*(uint *)(esi + 0x180u)));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x6d03cf72u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x24u) = (uint)(edi);
  *(uint *)(esp + 0x28u) = (uint)(edi);
  eax = FUN_006a1250(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c621f1;
  edx = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(edx) = (uint)(eax);
L_c621f1: ;
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62200 (26 insns) */
uint FUNCI_00c62200(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c4ad50(ecx); edx = ghidra_edx;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6220e;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c6220e: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x16cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((esi + 0x1f8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x1f4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c62180(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ecx = (uint)(esi);
  eax = FUNCI_00c4a0c0(ecx); edx = ghidra_edx;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x170u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62250 (85 insns) */
uint FUN_00c62250(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  uint fz = 0u, fs = 0u, fcf = 0u, fo = 0u, fpf = 0u;
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = 0xf46092c1u & 0xffffffffu;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  if ((fa != fb)) goto L_c62310;
  fa = (*(uint *)(esi + 0x1bcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c62310;
  fa = (*(uint *)(ebp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  eax = (uint)((*(uint *)(ebp + 0x28u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x14u) = (uchar)(((fa != fb)) ? 1u : 0u);
  fa = (*(uint *)(esi + 0x44u)) & 0xffffffffu; fb = 0xdec64aa7u & 0xffffffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ebp + 0x10u)));
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  if ((fa != fb)) goto L_c622ba;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba6dc0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c622ba;
  ecx = (uint)(eax);
  eax = FUNCI_00b8de30(ecx); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1fdb0(ecx));
  ebx = (uint)(eax);
  eax = (uint)(FUN_01021090());
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
L_c622ba: ;
  ecx = (uint)((esi - 0x34u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c620c0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c622e2;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c622e2;
  fa = (*(uchar *)(esp + 0x18u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c622db;
  *(uchar *)(esi + 0x1c8u) = (uchar)(0x1u);
  goto L_c622e2;
L_c622db: ;
  *(uchar *)(esi + 0x1c9u) = (uchar)(0x1u);
L_c622e2: ;
  eax = (uint)((*(uint *)(esi + 0x1c4u)));
  fa = eax & 0xffffffffu; fb = 0x31e0a061u & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if (((int)fa > (int)fb)) goto L_c6233c;
  if ((fa == fb)) goto L_c62334;
  fa = eax & 0xffffffffu; fb = 0x8f063c70u & 0xffffffffu;
  if ((fa == fb)) goto L_c62322;
  fa = eax & 0xffffffffu; fb = 0x2a99c94fu & 0xffffffffu;
  if ((fa != fb)) goto L_c62310;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esi + 0x1c8u))) & 0xffu);
L_c62307: ;
  fr = (eax & 0xffu) & (eax & 0xffu);
  fz = ((fr == 0u)) ? 1u : 0u; fs = (((fr & 0x80u) != 0u)) ? 1u : 0u; fcf = (0) ? 1u : 0u; fo = (0) ? 1u : 0u; fpf = (GPF(fr)) ? 1u : 0u;
L_c62309: ;
  if ((fz != 0u)) goto L_c62310;
L_c6230b: ;
  eax = FUNCI_00c62100(ecx); edx = ghidra_edx;
L_c62310: ;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c62322: ;
  fa = (*(uchar *)(esi + 0x1c8u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c6230b;
  fa = (*(uchar *)(esi + 0x1c9u)) & 0xffu; fb = 0x0u & 0xffu;
  fz = ((fa == fb)) ? 1u : 0u; fs = (((((fa - fb) & 0xffu) & 0x80u) != 0u)) ? 1u : 0u; fcf = ((fa < fb)) ? 1u : 0u; fo = ((((fa ^ fb) & (fa ^ ((fa - fb) & 0xffu)) & 0x80u) != 0u)) ? 1u : 0u; fpf = (GPF(fa - fb)) ? 1u : 0u;
  goto L_c62309;
L_c62334: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esi + 0x1c9u))) & 0xffu);
  goto L_c62307;
L_c6233c: ;
  fa = eax & 0xffffffffu; fb = 0x52f6f862u & 0xffffffffu;
  if ((fa != fb)) goto L_c62310;
  fa = (*(uchar *)(esi + 0x1c8u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c62310;
  fa = (*(uchar *)(esi + 0x1c9u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c6230b;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c623a0 (2 insns) */
uint FUN_00c623a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x4470926u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c623b0 (2 insns) */
uint FUN_00c623b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x447092du);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c623c0 (6 insns) */
uint FUN_00c623c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x14708f4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577530u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c623e0 (7 insns) */
uint FUN_00c623e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x4470926u & 0xffffffffu;
  if ((fa == fb)) goto L_c623f4;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c44a00(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c623f4: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62400 (33 insns) [esp_unbalanced] */
uint FUN_00c62400(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44a20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577530u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c62451;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c62451;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c62451: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62460 (33 insns) */
uint FUN_00c62460(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44ad0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577530u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(FUN_00693e10(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c624b1;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c624b1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c624b1: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c624c0 (23 insns) */
uint FUNCI_00c624c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c4ad50(ecx); edx = ghidra_edx;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c624d0;
L_c624cc: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c624d0: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x128u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c624cc;
  ecx = (uint)(esi);
  eax = FUNCI_00c4a0c0(ecx); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x170u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62590 (34 insns) */
uint FUN_00c62590(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = 0xf46092d1u & 0xffffffffu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  if ((fa != fb)) goto L_c625de;
  fa = (*(uint *)(esi + 0x1bcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c625de;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(ebx + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ebx + 0x18u)));
  eax = (uint)(FUN_01021090());
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c625c0;
  fa = ebp & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c625dc;
L_c625c0: ;
  ecx = (uint)((esi - 0x34u));
  FUN_00c4b760(ecx);
  eax = (uint)((*(uint *)(esi + 0xfcu)));
  fb = (0x3u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c625dc;
  *(uchar *)(esi + 0x1c0u) = (uchar)(0x1u);
L_c625dc: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c625de: ;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c625f0 (7 insns) */
uint FUN_00c625f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x2aeeeeeu & 0xffffffffu;
  if ((fa == fb)) goto L_c62604;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c44a00(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c62604: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62610 (33 insns) [esp_unbalanced] */
uint FUN_00c62610(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44a20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15775a8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c62661;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c62661;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c62661: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62670 (33 insns) */
uint FUN_00c62670(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44ad0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15775a8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(FUN_00693e10(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c626c1;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c626c1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c626c1: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62750 (93 insns) */
uint FUN_00c62750(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ulonglong tq;
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x56690bbu & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  if ((fa != fb)) goto L_c62869;
  fa = (*(uint *)(esi + 0x1bcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c62869;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((*(uint *)(esi + 0x1c4u)));
  fa = ecx; fb = (*(uint *)(esi + 0x1c0u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(eax + 0x8u)));
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  edi = (uint)(0u);
  fr = 0u;
  *(uchar *)(esp + 0xfu) = (uchar)(0x0u);
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c62867;
  edx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  goto L_c627b0;
L_c627b0: ;
  ecx = (uint)((*(uint *)(esi + 0x1c0u)));
  ebx = (uint)((*(uint *)(ecx + edx * 1u)));
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(ebp + 0x0u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c627df;
  ebx = (uint)((*(uint *)(ecx + 0x4u)));
  fa = ebx & 0xffffffffu; fb = (*(uint *)(ebp + 0x4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c627df;
  ecx = (uint)((*(uint *)(ecx + 0x8u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(ebp + 0x8u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c627df;
  ecx = (uint)((*(uint *)(esi + 0x1d4u)));
  *(uchar *)(edi + ecx * 1u) = (uchar)(0x1u);
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
L_c627df: ;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c627b0;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fa == fb)) goto L_c62867;
  ebp = (uint)((esi - 0x34u));
  ecx = (uint)(ebp);
  eax = FUNCI_00c47d80(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x1c4u)));
  fa = ecx; fb = (*(uint *)(esi + 0x1c0u));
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
  edi = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c6282c;
  ecx = (uint)((*(uint *)(esi + 0x1d4u)));
L_c62821: ;
  fa = (*(uchar *)(ecx + edi * 1u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c62867;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c62821;
L_c6282c: ;
  fa = (*(uint *)(ebp + 0x1f0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c62867;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x6cu)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = (*(uint *)(ebp + 0x1f0u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa == fb)) goto L_c62859;
  ecx = (uint)(ebp);
  *(uint *)(ebp + 0x1f0u) = (uint)(0x1u);
  eax = FUNCI_00c47d80(ecx); edx = ghidra_edx;
L_c62859: ;
  ecx = (uint)(ebp);
  FUN_00c472e0(ecx);
  ecx = (uint)(ebp);
  FUN_00c471c0(ecx);
L_c62867: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c62869: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c628d0 (2 insns) */
uint FUN_00c628d0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2aeeeeeu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c628e0 (2 insns) */
uint FUN_00c628e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2adedeeu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c628f0 (6 insns) */
uint FUN_00c628f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1470b0cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15775a8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62910 (2 insns) */
uint FUN_00c62910(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c62930(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62920 (2 insns) */
uint FUN_00c62920(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c62930(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62990 (75 insns) */
uint FUNCI_00c62990(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[79]; stk[79] = 0u;
  stk[80] = a0;
  stk[81] = a1;
  esp -= 0x24u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x30u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  fa = ebp & 0xffffffffu; fb = 0x581c7d4cu & 0xffffffffu;
  if ((fa != fb)) goto L_c62a65;
  eax = (uint)(FUN_00c62710(ecx));
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_c62a65;
  eax = (uint)(PropertyManager());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)((esp + 0x34u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x30608f0bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)(FUN_006b5060(ecx));
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3068d95du); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1360(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)(SP_cString_c_str(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  *(uint *)(esp + 0x10u) = (uint)(0x0u);
  *(uint *)(esp + 0x14u) = (uint)(0x0u);
  *(uint *)(esp + 0x18u) = (uint)(0x0u);
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  esi = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((esp + 0xcu));
  fa = edx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c62a36;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c62a36: ;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = ecx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c62a51;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c62a51;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c62a51: ;
  ecx = (uint)((esp + 0x1cu));
  eax = FUNCI_006b5240(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
L_c62a65: ;
  edx = (uint)((*(uint *)(esp + 0x38u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_00c491c0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62b30 (130 insns) */
uint FUNCI_00c62b30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[90];
  ulonglong tq;
  esp = (uint)&stk[89]; stk[89] = 0u;
  esp -= 0x4cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c4ad50(ecx); edx = ghidra_edx;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c62b44;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return eax;
L_c62b44: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x16cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(esi);
  FUN_00c62a80(ecx);
  ecx = (uint)((*(uint *)(esi + 0x1f8u)));
  fa = ecx; fb = (*(uint *)(esi + 0x1f4u));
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
  ebx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c62bb2;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x208u));
  ebp = (uint)(eax);
L_c62b84: ;
  eax = (uint)((*(uint *)(edi + 0x4u)));
  *(uchar *)(esp + 0x13u) = (uchar)((ebx & 0xffu));
  fa = eax & 0xffffffffu; fb = (*(uint *)(edi + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c62b9e;
  ecx = (uint)((eax + 0x1u));
  *(uint *)(edi + 0x4u) = (uint)(ecx);
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c62bab;
  *(uchar *)(eax) = (uchar)((ebx & 0xffu));
  goto L_c62bab;
L_c62b9e: ;
  edx = (uint)((esp + 0x13u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eastl_sp_vector_allocator_DoInsertValue_013740(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_c62bab: ;
  fa = ebp; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  if ((!(fr == 0u))) goto L_c62b84;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c62bb2: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c62c94;
  eax = (uint)(0x3fu);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  eax = (uint)(0xfu);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uchar *)(esp + 0x1cu) = (uchar)((ebx & 0xffu));
  *(uchar *)(esp + 0x1du) = (uchar)((ebx & 0xffu));
  *(uchar *)(esp + 0x1eu) = (uchar)((ebx & 0xffu));
  *(uchar *)(esp + 0x1fu) = (uchar)(0x1u);
  *(uint *)(esp + 0x30u) = (uint)(ebx);
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  *(uint *)(esp + 0x38u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x28u) = (uint)(0x7u);
  *(uint *)(esp + 0x2cu) = (uint)(0x3u);
  *(uint *)(esp + 0x10u) = (uint)(0x38u);
  eax = (uint)(FUN_00c47e20(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_c62c60;
  eax = (uint)((*(uint *)(esp + 0x40u)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c62c42;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c62c42;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c62c42: ;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c62c58;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c62c58;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c62c58: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return eax;
L_c62c60: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c47180(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x40u)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c62c7e;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c62c7e;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c62c7e: ;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c62c94;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c62c94;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c62c94: ;
  ecx = (uint)(esi);
  eax = FUNCI_00c4a0c0(ecx); edx = ghidra_edx;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x170u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62d00 (2 insns) */
uint FUN_00c62d00(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x330fc43u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62d10 (2 insns) */
uint FUN_00c62d10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x330fc49u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62d20 (6 insns) */
uint FUN_00c62d20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1470d24u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577678u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62d40 (7 insns) */
uint FUN_00c62d40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x330fc43u & 0xffffffffu;
  if ((fa == fb)) goto L_c62d54;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c44a00(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c62d54: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62d60 (33 insns) [esp_unbalanced] */
uint FUN_00c62d60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44a20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577678u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c62db1;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c62db1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c62db1: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62dc0 (33 insns) */
uint FUN_00c62dc0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44ad0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577678u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(FUN_00693e10(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c62e11;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c62e11;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c62e11: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62ec0 (4 insns) */
uint FUN_00c62ec0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(ecx + 0x1f0u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c62ed0 (37 insns) */
uint FUNCI_00c62ed0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00c44c80(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c62f3e;
  eax = (uint)((*(uint *)(esi + 0x1f0u)));
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa > fb)) goto L_c62f3e;
  switch (eax) {
    case 0: goto L_c62eee;
    case 1: goto L_c62f03;
    case 2: goto L_c62f18;
    case 3: goto L_c62f2d;
    default: ghidra_trap();
  }
L_c62eee: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xd79a86a8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c62f03: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x81128ae1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c62f18: ;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xbb0eec72u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c62f2d: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xa6f2b74au); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c62f3e: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x00c62f44: not lifted: insn out @c62f44 */
uint FUN_00c62f44() { ghidra_unimplemented("FUN_00c62f44"); return 0u; }

/* lifted from 0x00c62f60 (37 insns) */
uint FUNCI_00c62f60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00c44c80(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c62fce;
  eax = (uint)((*(uint *)(esi + 0x1f0u)));
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa > fb)) goto L_c62fce;
  switch (eax) {
    case 0: goto L_c62f7e;
    case 1: goto L_c62f93;
    case 2: goto L_c62fa8;
    case 3: goto L_c62fbd;
    default: ghidra_trap();
  }
L_c62f7e: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x247d8d51u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c62f93: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xba93258eu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c62fa8: ;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xd22abb35u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c62fbd: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1ec90679u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c62fce: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x00c62fd4: not lifted: code label inside a function (uses caller flags) */
uint FUN_00c62fd4() { ghidra_unimplemented("FUN_00c62fd4"); return 0u; }

/* lifted from 0x00c62ff0 (120 insns) */
uint FUNCI_00c62ff0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(ebp);
  fp[0] = (double)(FUN_00c44d00(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[1] = (double)(0.0);
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_c63127;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00b8de30(ecx); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1fdb0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba9370(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_c63047;
  fa = ebx & 0xffffffffu; fb = (*(uint *)(ebp + 0x90u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c63047;
  eax = (uint)(FUN_01021300());
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c63050;
L_c63047: ;
  fp[0] = (double)(0.0);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c63050: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2c0());
  ecx = (uint)(ebp);
  esi = (uint)(eax);
  eax = (uint)(FUN_00c451e0(ecx));
  eax = (uint)((*(uint *)(eax + 0x84u)));
  ecx = (uint)((*(uint *)(ebx + 0x84u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fp[0] = (double)(FUN_00d00a10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fp[1] = (double)(0.0);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_c63125;
  fa = (*(uint *)(ebp + 0x78u)) & 0xffffffffu; fb = 0xb19b8de3u & 0xffffffffu;
  if ((fa != fb)) goto L_c63098;
  ecx = (uint)(ebx);
  eax = FUNCI_00c317a0(ecx); edx = ghidra_edx;
  fr = eax & eax;
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_c630d0;
L_c63098: ;
  ecx = (uint)(edi);
  ebp = (uint)(0u);
  fr = 0u;
  eax = FUNCI_00b8de30(ecx); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bba790(ecx));
  esi = (uint)((*(uint *)(eax)));
  edi = (uint)((*(uint *)(eax + 0x4u)));
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c630da;
L_c630b1: ;
  eax = (uint)((*(uint *)(esi)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c70150(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c630c4;
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
L_c630c4: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_c630b1;
  fa = ebp & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c630da;
L_c630d0: ;
  fp[0] = (double)(0.0);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c630da: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(uchar *)(ecx + 0x1fcu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c63123;
  esi = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bbe5c0(*(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6310f;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_00c31730(ecx));
  *(uint *)(esp + 0x18u) = (uint)(0x1u);
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_c63117;
L_c6310f: ;
  *(uint *)(esp + 0x18u) = (uint)(0x0u);
L_c63117: ;
  fp[0] = (double)((double)*(int *)(esp + 0x18u));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c63123: ;
  fp[0] = (double)(1.0);
L_c63125: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c63127: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* 0x00c63005: not lifted: code label inside a function (uses caller flags) */
uint FUN_00c63005() { ghidra_unimplemented("FUN_00c63005"); return 0u; }

/* lifted from 0x00c630d0 (7 insns) [esp_unbalanced] */
uint FUN_00c630d0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  fp[0] = (double)(0.0);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

uint LAB_00c630d0(uint a0, uint a1) { return FUN_00c630d0(a0, a1); }

/* lifted from 0x00c63117 (7 insns) [esp_unbalanced] */
uint FUN_00c63117(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  fp[0] = (double)((double)*(int *)(esp + 0x18u));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

uint LAB_00c63117(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5) { return FUN_00c63117(a0, a1, a2, a3, a4, a5); }

/* lifted from 0x00c63380 (89 insns) */
uint FUNCI_00c63380(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[87];
  esp = (uint)&stk[86]; stk[86] = 0u;
  esp -= 0x4cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c4ad50(ecx); edx = ghidra_edx;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c63443;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c633ca;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x149a5cfcu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c633ca;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x1u & 0xffffu;
  if ((fa != fb)) goto L_c633ca;
  eax = (uint)(FUN_0041e920(ecx));
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  *(uchar *)(esi + 0x1fcu) = (uchar)((ecx & 0xffu));
L_c633ca: ;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x1f8u) = (uint)(0xffffffffu);
  *(uint *)(esi + 0x1f4u) = (uint)(0x0u);
  eax = FUNCI_00c45b40(ecx); edx = ghidra_edx;
  fa = eax & 0xffffffffu; fb = 0x2ca33bdbu & 0xffffffffu;
  if ((fa == fb)) goto L_c6346b;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c474b0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c63400;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c47180(ecx, *(uint *)esp);
  esp += 0x4u;
L_c63400: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c6346b;
  ecx = (uint)((esp + 0x8u));
  FUN_00ba7bd0(ecx);
  fa = (*(uchar *)(esi + 0x1fcu)) & 0xffu; fb = 0x0u & 0xffu;
  eax = (uint)(0x20u);
  *(uint *)(esp + 0xcu) = (uint)(eax);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  if ((fa == fb)) goto L_c6342f;
  fa = (*(uint *)(esp + 0x18u)); fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(fr);
L_c6342f: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c451e0(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c6344a;
L_c6343a: ;
  ecx = (uint)((esp + 0x8u));
  eax = FUNCI_00ba8220(ecx); edx = ghidra_edx;
L_c63443: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return eax;
L_c6344a: ;
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c47e20(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6343a;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c47180(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((esp + 0x8u));
  eax = FUNCI_00ba8220(ecx); edx = ghidra_edx;
L_c6346b: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c71e30(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c45250(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x128u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c63443;
  ecx = (uint)(esi);
  eax = FUNCI_00c4a0c0(ecx); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c634a0 (66 insns) */
uint FUNCI_00c634a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x14cu)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x150u)) & 0xffffffffu;
  ebx = (uint)((esi + 0x14cu));
  if ((fa != fb)) goto L_c63540;
  eax = (uint)((*(uint *)(esi + 0x1f0u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa > fb)) goto L_c63528;
  switch (eax) {
    case 0: goto L_c634d3;
    case 1: goto L_c6350d;
    case 2: goto L_c63515;
    case 3: goto L_c6351d;
    default: ghidra_trap();
  }
L_c634d3: ;
  fa = (*(uchar *)(esi + 0x1fcu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c63503;
  eax = (uint)(FUN_01021080());
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c63503;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ebp = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  if ((fa != fb)) goto L_c63503;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xacf04d34u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  goto L_c63523;
L_c63503: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xaad9c0b3u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  goto L_c63523;
L_c6350d: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4e1f8fa8u); esp -= 4u; *(uint *)esp = tmp;
  goto L_c63523;
L_c63515: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x119c6317u); esp -= 4u; *(uint *)esp = tmp;
  goto L_c63523;
L_c6351d: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xb4dfecfu); esp -= 4u; *(uint *)esp = tmp;
L_c63523: ;
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c63528: ;
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6353a;
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c6353a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c6353b: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c63540: ;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fa = ebx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c6353b;
  eax = (uint)((*(uint *)(ebx + 0x4u)));
  edx = (uint)((*(uint *)(ebx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6350d (16 insns) [esp_unbalanced] */
uint FUN_00c6350d(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[67] = a0;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4e1f8fa8u); esp -= 4u; *(uint *)esp = tmp;
  goto L_c63523;
L_c63523: ;
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6353a;
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c6353a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6355c (5 insns) */
uint FUN_00c6355c(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  fb = ((ecx & 0xffu)) & 31u; fa = (*(uint *)(esi + eax * 8u));
  fr = (fa << fb) & 0xffffffffu;
  *(uint *)(esi + eax * 8u) = (uint)(fr);
  fa = (*(uchar *)0x1500c635u); fb = (ecx & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)0x1500c635u = (uchar)(fr);
  fa = eax; fb = 0x351d00c6u;
  fr = (fa ^ fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uchar *)(eax) = (uchar)(0xccu);
  ghidra_trap();
}

/* lifted from 0x00c63570 (20 insns) */
uint FUN_00c63570(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[68]; stk[68] = 0u;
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
  eax = (uint)((*(uint *)(ecx + 0x1f8u)));
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_c63597;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ecx + 0x1f4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x146e420u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_c63597: ;
  edx = (uint)((*(uint *)(ecx + 0x1f4u)));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1470d3cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63740 (32 insns) */
uint FUN_00c63740(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[67]; stk[67] = 0u;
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
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0xaae66a73u & 0xffffffffu;
  if ((fa != fb)) goto L_c63769;
  eax = (uint)((*(uint *)(ecx + 0x1f4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f01bcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0xcu;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
L_c63769: ;
  fa = eax & 0xffffffffu; fb = 0xc74ba481u & 0xffffffffu;
  if ((fa != fb)) goto L_c637a4;
  eax = (uint)(FUN_00c635c0(ecx));
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_c63791;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f01bcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0xcu;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
L_c63791: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(((uint)GIMG(0x1459c30u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
L_c637a4: ;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c491c0(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c637b0 (134 insns) */
uint FUNCI_00c637b0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  stk[80] = a1;
  esp -= 0x8u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  fa = ebx & 0xffffffffu; fb = 0x2489766u & 0xffffffffu;
  if ((fa > fb)) goto L_c6387d;
  if ((fa == fb)) goto L_c63870;
  eax = (uint)(ebx);
  fa = eax; fb = 0x248975fu;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_c63809;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_c6395e;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  ebp = (uint)((*(uint *)(eax + 0x8u)));
  esi = (uint)((edi - 0x34u));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  fa = ebp & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c637fd;
  ecx = (uint)(esi);
  eax = FUNCI_00c44f20(ecx); edx = ghidra_edx;
L_c637fd: ;
  ecx = (uint)(esi);
  eax = FUNCI_00c47d80(ecx); edx = ghidra_edx;
  goto L_c6395e;
L_c63809: ;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  ebp = (uint)((*(uint *)(ecx + 0x10u)));
  esi = (uint)((edi - 0x34u));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  fa = ebp & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c63864;
  fa = (*(uint *)(edi + 0x1c4u)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_c63834;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c635c0(ecx));
  *(uint *)(edi + 0x1c4u) = (uint)(eax);
L_c63834: ;
  fa = (*(uchar *)(edi + 0x1c8u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c63864;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5fa70d2u); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x10u;
  ecx = (uint)(esp);
  edx = (uint)((esp + 0x38u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1470d48u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0057ed80(ecx, *(uint *)esp));
  esp += 0x8u;
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = FUN_0100a7c0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
L_c63864: ;
  ecx = (uint)(esi);
  eax = FUNCI_00c47d80(ecx); edx = ghidra_edx;
  goto L_c6395e;
L_c63870: ;
  ecx = (uint)((edi - 0x34u));
  eax = FUNCI_00c47d80(ecx); edx = ghidra_edx;
  goto L_c6395e;
L_c6387d: ;
  fa = ebx & 0xffffffffu; fb = 0x3337cbbu & 0xffffffffu;
  if ((fa != fb)) goto L_c6395e;
  fa = (*(uint *)(edi + 0x1bcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c6395e;
  esi = (uint)((edi - 0x34u));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ebp = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa != fb)) goto L_c6395e;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  ecx = (uint)((*(uint *)(eax + 0x8u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6395e;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xee9b2232u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebp = (uint)(eax);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c6395e;
  fa = (*(uchar *)(edi + 0x1c8u)) & 0xffu; fb = 0x0u & 0xffu;
  ecx = (uint)(esi);
  if ((fa == fb)) goto L_c638e6;
  FUN_00c63130(ecx);
  goto L_c6395e;
L_c638e6: ;
  eax = (uint)(FUN_00c452a0(ecx));
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  esi = (uint)((*(uint *)(ebx + 0x84u)));
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_c6395a;
  fa = (*(uint *)(edi + 0x1c0u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(edi + 0x1c0u) = (uint)(fr);
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ace2c0(ecx));
  esi = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x14u) = (uint)(eax);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c6394a;
L_c63924: ;
  ecx = (uint)((*(uint *)(esi)));
  fa = ecx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c63943;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  ebx = (uint)((*(uint *)(ebx + 0x84u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c63952;
  ebx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(esp + 0x14u)));
L_c63943: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c63924;
L_c6394a: ;
  ecx = (uint)((edi - 0x34u));
  FUN_00c631b0(ecx);
L_c63952: ;
  ecx = (uint)((edi - 0x34u));
  eax = FUNCI_00c47d80(ecx); edx = ghidra_edx;
L_c6395a: ;
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
L_c6395e: ;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63952 (14 insns) [esp_unbalanced] */
uint FUN_00c63952(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[66]; stk[66] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  stk[71] = a4;
  stk[72] = a5;
  stk[73] = a6;
  stk[74] = a7;
  ecx = (uint)((edi - 0x34u));
  eax = FUNCI_00c47d80(ecx); edx = ghidra_edx;
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c63952(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7) { return FUN_00c63952(a0, a1, a2, a3, a4, a5, a6, a7); }

/* lifted from 0x00c63980 (2 insns) */
uint FUN_00c63980(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x7a30a12u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63990 (2 insns) */
uint FUN_00c63990(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x7a309fbu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c639a0 (15 insns) */
uint FUN_00c639a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x1186577u & 0xffffffffu;
  if ((fa == fb)) goto L_c639c0;
  fa = eax & 0xffffffffu; fb = 0x7a309fbu & 0xffffffffu;
  if ((fa == fb)) goto L_c639bb;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00b18460(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c639bb: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
L_c639c0: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c639ca;
  eax = (uint)((ecx + 0x34u));
  ghidra_edx = edx; return eax;
L_c639ca: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c639d0 (17 insns) */
uint FUN_00c639d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x76c67dfu & 0xffffffffu;
  if ((fa == fb)) goto L_c63a01;
  fa = eax & 0xffffffffu; fb = 0x1186577u & 0xffffffffu;
  if ((fa == fb)) goto L_c639f2;
  fa = eax & 0xffffffffu; fb = 0x7a309fbu & 0xffffffffu;
  if ((fa == fb)) goto L_c63a01;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00b18460(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c639f2: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c639fc;
  eax = (uint)((ecx + 0x34u));
  ghidra_edx = edx; return eax;
L_c639fc: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_c63a01: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63a10 (5 insns) */
uint FUN_00c63a10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  FUN_00ebb720(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63a60 (17 insns) */
uint FUN_00c63a60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x7a81824u & 0xffffffffu;
  if ((fa == fb)) goto L_c63a91;
  fa = eax & 0xffffffffu; fb = 0x1186577u & 0xffffffffu;
  if ((fa == fb)) goto L_c63a82;
  fa = eax & 0xffffffffu; fb = 0x7a309fbu & 0xffffffffu;
  if ((fa == fb)) goto L_c63a91;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00b18460(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c63a82: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c63a8c;
  eax = (uint)((ecx + 0x34u));
  ghidra_edx = edx; return eax;
L_c63a8c: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_c63a91: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63aa0 (17 insns) */
uint FUN_00c63aa0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x7abdd8du & 0xffffffffu;
  if ((fa == fb)) goto L_c63ad1;
  fa = eax & 0xffffffffu; fb = 0x1186577u & 0xffffffffu;
  if ((fa == fb)) goto L_c63ac2;
  fa = eax & 0xffffffffu; fb = 0x7a309fbu & 0xffffffffu;
  if ((fa == fb)) goto L_c63ad1;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00b18460(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c63ac2: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c63acc;
  eax = (uint)((ecx + 0x34u));
  ghidra_edx = edx; return eax;
L_c63acc: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_c63ad1: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63b40 (28 insns) */
uint FUNCI_00c63b40(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx + 0x34u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  fa = ecx; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  fa = esi; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00698b30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fp[1] = (double)(*(float *)((uint)GIMG(0x1470f14u)));
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  esp += 0xcu;
  fda = fp[1]; fdb = fp[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c63b81;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_c63b81: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63b90 (22 insns) */
uint FUNCI_00c63b90(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  double fp[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(edi + 0x34u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)((edi + 0x34u));
  fa = esi; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  fa = edi; fb = 0x118u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00698b30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00c63bd0 (2 insns) */
uint FUN_00c63bd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c639a0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63c40 (26 insns) */
uint FUN_00c63c40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  FUN_00c88790(ecx, *(uint *)esp);
  esp += 0x4u;
  esi = (uint)((*(uint *)(edi + 0x9cu)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_c63c7d;
  fa = edi; fb = 0xffffffccu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00eedba0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x4cu) = (uint)(edx);
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0x50u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  esp += 0x8u;
  *(uint *)(esi + 0x54u) = (uint)(edx);
L_c63c7d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63c90 (9 insns) */
uint FUN_00c63c90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(ecx + 0xd0u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c63cac;
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c63ca8;
  fa = (*(uint *)(eax + 0x4u)); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x4u) = (uint)(fr);
  ghidra_edx = edx; return eax;
L_c63ca8: ;
  fa = (*(uint *)(eax + 0x4u)); fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(eax + 0x4u) = (uint)(fr);
L_c63cac: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63ea0 (2 insns) */
uint FUN_00c63ea0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x76f6e64u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63eb0 (2 insns) */
uint FUN_00c63eb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x76c67dfu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63ec0 (2 insns) */
uint FUN_00c63ec0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c639d0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63ed0 (2 insns) */
uint FUN_00c63ed0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c64bd0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63ee0 (2 insns) */
uint FUN_00c63ee0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c64bd0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c63ef0 (22 insns) */
uint FUNCI_00c63ef0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x34u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1470ff0u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1470fdcu)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1470f18u)));
  ecx = (uint)((*(uint *)(esi + 0x134u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c63f1b;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c63f1b: ;
  ecx = (uint)(edi);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1470eb0u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1471124u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1470de8u)));
  eax = FUNCI_00c8a420(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c640e0 (37 insns) */
uint FUNCI_00c640e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  esp -= 0x18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x34u)));
  edx = (uint)((*(uint *)(eax + 0x60u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x34u));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x4u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x8u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esi + 0x1bcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esi + 0x198u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esi + 0x19cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(esi + 0x1a0u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[2].f[0] = (float)(xm[2].f[0] + xm[3].f[0]);
  ecx = (uint)(edi);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[1].u[0];
  *(uint *)(esp + 0x14u) = xm[2].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c64170 (89 insns) */
uint FUNCI_00c64170(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x14u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0xd0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c642ce;
  xm[0].u[0] = *(uint *)(esi + 0x1c4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esi + 0x1c0u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esi + 0x1b4u));
  xm[2].u[0] = *(uint *)(esi + 0x1c8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)(esi + 0x1ccu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  fda = xm[2].f[0]; fdb = xm[1].f[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[2].u[0];
  *(uint *)(esp + 0x10u) = xm[3].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c641dc;
  xm[0].f[0] = (float)(xm[0].f[0] / xm[2].f[0]);
  *(uint *)(esp + 0x8u) = xm[2].u[0];
  goto L_c641eb;
L_c641dc: ;
  fda = xm[1].f[0]; fdb = xm[3].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c641f5;
  xm[0].f[0] = (float)(xm[0].f[0] / xm[3].f[0]);
  *(uint *)(esp + 0x8u) = xm[3].u[0];
L_c641eb: ;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x4u) = xm[0].u[0];
L_c641f5: ;
  eax = (uint)((*(uint *)(esi + 0x34u)));
  fp[0] = (double)(*(float *)(esp + 0x4u));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  ecx = (uint)((esi + 0x34u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[1].u[0] = *(uint *)(esp + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esp + 0x14u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[2].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_c64231;
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] - xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  goto L_c64239;
L_c64231: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_c64239: ;
  ecx = (uint)((*(uint *)(esi + 0xd4u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esi + 0x1d0u)));
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esi + 0xd0u)));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x80u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  ecx = (uint)((*(uint *)(esi + 0xd4u)));
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (uint)((*(uint *)(esi + 0x1d0u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x74u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[1].f[0] = (float)(xm[1].f[0] + xm[0].f[0]);
  *(uint *)(esp) = xm[1].u[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0xd0u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu))); /* fix_lift_ecx */
  esp += 0x10u;
  ecx = (uint)((*(uint *)(esi + 0xd4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(esi + 0xd0u)));
  eax = (uint)((*(uint *)(eax + 0x10cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c642ce: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c64460 (101 insns) */
uint FUNCI_00c64460(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  esp -= 0xcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)((*(uint *)(edi + 0x8u)));
  fa = eax; fb = (*(uint *)(edi + 0x4u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa <= fb)) goto L_c644ea;
  eax = (uint)((*(uint *)(edi + 0x4u)));
  edx = (uint)((*(uint *)(edi + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = (*(uint *)(eax + edx * 4u - 0x4u)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_c644ea;
  ebx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(ecx + 0x34u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  esi = (uint)((ecx + 0x34u));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax));
  fp[0] = fp[0] - (double)*(float *)(ebx + 0x118u);
  fp[1] = (double)(*(float *)(eax + 0x4u));
  fp[1] = fp[1] - (double)*(float *)(ebx + 0x11cu);
  fp[2] = (double)(*(float *)(eax + 0x8u));
  fp[2] = fp[2] - (double)*(float *)(ebx + 0x120u);
  fp[2] = fp[2] * fp[2];
  fp[3] = (double)(fp[1]);
  fp[1] = fp[1] * fp[3];
  fp[1] = fp[1] + fp[2];
  fp[2] = (double)(fp[0]);
  fp[0] = fp[0] * fp[2];
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(*(float *)((uint)GIMG(0x148610cu)));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c644ea;
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(eax + 0x38u)));
  fa = edx; fb = 0x118u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uchar *)(edi) = (uchar)(0x1u);
  goto L_c644ed;
L_c644ea: ;
  *(uchar *)(edi) = (uchar)(0x0u);
L_c644ed: ;
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  xm[0].u[0] = *(uint *)(eax + 0x118u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(edi + 0x8u)));
  fa = eax; fb = 0x118u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fa = edx; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  fr = edx & 0xfffffffcu;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c64583;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
L_c64530: ;
  eax = (uint)((*(uint *)(edi + 0x4u)));
  esi = (uint)((*(uint *)(eax + ebx * 4u)));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((*(uint *)(esi + 0x34u)));
  *(uint *)(esi + 0x118u) = (uint)(ebp);
  *(uint *)(esi + 0x11cu) = (uint)(ecx);
  ecx = (uint)((esi + 0x34u));
  *(uint *)(esi + 0x120u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ebp = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(esi)));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  *(uint *)(esp + 0x18u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x68u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(edi + 0x8u)));
  fa = eax; fb = (*(uint *)(edi + 0x4u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c64530;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c64583: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c646be (170 insns) [esp_unbalanced] */
uint FUN_00c646be(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[105];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[77]; stk[77] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  stk[78] = a0;
  stk[79] = a1;
  stk[80] = a2;
  stk[81] = a3;
  stk[82] = a4;
  stk[83] = a5;
  stk[84] = a6;
  stk[85] = a7;
  stk[86] = a8;
  stk[87] = a9;
  stk[88] = a10;
  stk[89] = a11;
  stk[90] = a12;
  stk[91] = a13;
  stk[92] = a14;
  stk[93] = a15;
  stk[94] = a16;
  stk[95] = a17;
  stk[96] = a18;
  stk[97] = a19;
  stk[98] = a20;
  stk[99] = a21;
  stk[100] = a22;
  stk[101] = a23;
  stk[102] = a24;
  stk[103] = a25;
  stk[104] = a26;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_c646cc;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
L_c646cc: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fr = edi & edi;
  if ((!(fr == 0u))) goto L_c6472e;
  edi = (uint)((*(uint *)(ecx + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x38u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c63b40(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c64876;
  edx = (uint)((*(uint *)(edi + 0x34u)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)((edi + 0x34u));
  ebx = (uint)((esi + 0x34u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(ebx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)((esi + 0x118u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00698b30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(float *)(esp + 0x38u) = (float)fp[0];
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00c64590(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  fp[1] = (double)(*(float *)(esp + 0x48u));
  esp += 0x1cu;
  fda = fp[1]; fdb = fp[0];
  goto L_c6486a;
L_c6472e: ;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c647bd;
  edi = (uint)((*(uint *)(ecx + edi * 4u - 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x38u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c63b40(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c64876;
  edx = (uint)((*(uint *)(edi + 0x34u)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)((edi + 0x34u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esi + 0x34u)));
  ecx = (uint)((esi + 0x34u));
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax));
  fp[0] = fp[0] - (double)*(float *)(ebx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp + 0x24u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x4u));
  fp[0] = fp[0] - (double)*(float *)(ebx + 0x4u);
  *(float *)(esp + 0x28u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x8u));
  fp[0] = fp[0] - (double)*(float *)(ebx + 0x8u);
  *(float *)(esp + 0x2cu) = (float)fp[0];
  eax = FUNCI_00c63b90(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx; fp[0] = ghidra_st0;
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x147105cu));
  esp += 0x8u;
  fp[1] = (double)(*(float *)(esp + 0x24u));
  fp[1] = fp[1] * fp[1];
  fp[2] = (double)(*(float *)(esp + 0x20u));
  fp[2] = fp[2] * fp[2];
  fp[1] = fp[1] + fp[2];
  fp[2] = (double)(*(float *)(esp + 0x1cu));
  fp[2] = fp[2] * fp[2];
  fp[1] = fp[1] + fp[2];
  fp[1] = ghidra_sqrt(fp[1]);
  fp[1] = fp[1] - (double)*(float *)((uint)GIMG(0x13ec478u));
  fda = fp[1]; fdb = fp[0];
  goto L_c6486a;
L_c647bd: ;
  ebx = (uint)((*(uint *)(ecx + edi * 4u + 0x4u)));
  ecx = (uint)((*(uint *)(ecx + edi * 4u - 0x4u)));
  edx = (uint)((*(uint *)(ebx + 0x34u)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  ecx = (uint)((ebx + 0x34u));
  ebp = (uint)((esi + 0x34u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)((esi + 0x118u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00698b30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(float *)(esp + 0x1cu) = (float)fp[0];
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00c64590(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  *(float *)(esp + 0x34u) = (float)fp[0];
  edi = (uint)((*(uint *)(esp + 0x30u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c63b90(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx; fp[0] = ghidra_st0;
  *(float *)(esp + 0x50u) = (float)fp[0];
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x5cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c63b40(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x30u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6484c;
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c6484c;
  xm[1].u[0] = *(uint *)(esp + 0x2cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c6484c;
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
L_c6484c: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x38u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c63b40(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c64876;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x2cu);
L_c6486a: ;
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c64876;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
L_c64876: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c646be(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26) { return FUN_00c646be(p_ecx, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26); }

/* 0x00c648b4: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c648b4() { ghidra_unimplemented("FUN_00c648b4"); return 0u; }

uint LAB_00c648b4() { ghidra_unimplemented("LAB_00c648b4"); return 0u; }

/* lifted from 0x00c64a56 (6 insns) [esp_unbalanced] */
uint FUN_00c64a56(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00c64a56(void) { return FUN_00c64a56(); }

/* lifted from 0x00c64ac0 (2 insns) */
uint FUN_00c64ac0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c63f40(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c64ad0 (35 insns) */
uint FUNCI_00c64ad0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fp[0] = (double)(*(float *)(eax + 0xcu));
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fp[1] = (double)(*(float *)(eax + 0x8u));
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  fp[2] = (double)(*(float *)(eax + 0x4u));
  xm[2].u[0] = *(uint *)(eax + 0x4u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fp[3] = (double)(*(float *)(esp + 0x8u));
  fp[3] = fp[3] * fp[3];
  fp[4] = (double)(fp[2]);
  fp[2] = fp[2] * fp[4];
  fp[2] = fp[2] + fp[3];
  fp[3] = (double)(fp[1]);
  fp[1] = fp[1] * fp[3];
  fp[1] = fp[1] + fp[2];
  fp[2] = (double)(fp[0]);
  fp[0] = fp[0] * fp[2];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x8u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)(eax + 0x8u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(eax + 0xcu));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(eax) = xm[1].u[0];
  *(uint *)(eax + 0x4u) = xm[2].u[0];
  *(uint *)(eax + 0x8u) = xm[3].u[0];
  *(uint *)(eax + 0xcu) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c64b50 (44 insns) */
uint FUNCI_00c64b50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x4u))) & 0xffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0xd0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  *(uchar *)(esi + 0x115u) = (uchar)((eax & 0xffu));
  if ((fa == fb)) goto L_c64bc6;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(SP_ModelManager());
  edx = (uint)((*(uint *)(eax)));
  edi = (uint)((*(uint *)(esi + 0xd0u)));
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(esi + 0x115u))) & 0xffu);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(0x7aa969bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = 0x40u & 0xffffffffu;
  if ((fa >= fb)) goto L_c64bc4;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c64baf;
  edx = (uint)(ecx);
  fb = (0x5u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  eax = (uint)((edi + edx * 4u + 0x44u));
  fa = ecx; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = (*(uint *)(eax)); fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax) = (uint)(fr);
  ghidra_edx = edx; return eax;
L_c64baf: ;
  fa = ecx; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fb = (0x5u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  eax = (uint)((edi + eax * 4u + 0x44u));
  edx = (uint)(~edx & 0xffffffffu);
  fa = (*(uint *)(eax)); fb = edx;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(eax) = (uint)(fr);
L_c64bc4: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c64bc6: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c64d20 (2 insns) */
uint FUN_00c64d20(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x771ad6fu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c64d30 (2 insns) */
uint FUN_00c64d30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x771ad6au);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c64d40 (2 insns) */
uint FUN_00c64d40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c64d70(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c64d50 (2 insns) */
uint FUN_00c64d50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c64d70(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c64d60 (2 insns) */
uint FUN_00c64d60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c63a20(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c65450 (2 insns) */
uint FUN_00c65450(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x7a81829u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c65460 (2 insns) */
uint FUN_00c65460(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x7a81824u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c65470 (2 insns) */
uint FUN_00c65470(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x118u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c65e60(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c65480 (2 insns) */
uint FUN_00c65480(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c65e60(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c65490 (2 insns) */
uint FUN_00c65490(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c63a60(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c654a0 (2 insns) */
uint FUN_00c654a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c65e60(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c655b0 (2 insns) */
uint FUN_00c655b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x7abdd91u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c655c0 (2 insns) */
uint FUN_00c655c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x7abdd8du);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c655d0 (2 insns) */
uint FUN_00c655d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c660d0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c655e0 (2 insns) */
uint FUN_00c655e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c63aa0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c655f0 (2 insns) */
uint FUN_00c655f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c660d0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c65600 (2 insns) */
uint FUN_00c65600(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x118u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c660d0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c656c0 (60 insns) */
uint FUNCI_00c656c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0xcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c8a550(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((*(uint *)(esi + 0x9cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6576a;
  fa = (*(uchar *)(esi + 0xe0u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c656ee;
  fa = (*(uint *)(eax + 0x4u)); fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(eax + 0x4u) = (uint)(fr);
L_c656ee: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(SP_ModelManager());
  edx = (uint)((*(uint *)(eax)));
  edi = (uint)((*(uint *)(esi + 0x9cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(0x6669387u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = eax & 0xffffffffu; fb = 0x40u & 0xffffffffu;
  if ((fa >= fb)) goto L_c65727;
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
L_c65727: ;
  eax = (uint)((*(uint *)(esi + 0x9cu)));
  fa = (*(uint *)(eax + 0x4u)); fb = 0x2u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x4u) = (uint)(fr);
  edi = (uint)((*(uint *)(esi + 0x9cu)));
  ebp = (uint)((esi - 0x34u));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00eedba0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(eax)));
  *(uint *)(edi + 0x4cu) = (uint)(edx);
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(edi + 0x50u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(edi + 0x54u) = (uint)(edx);
  eax = (uint)((*(uchar *)(esi + 0xe1u)));
  esp += 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = FUNCI_00c64b50(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c6576a: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c65af0 (19 insns) */
uint FUNCI_00c65af0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  xm[0].u[0] = *(uint *)(ecx + 0x178u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esp + 0x4u);
  edx = (uint)((ecx + 0x178u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c65b09;
  edx = (uint)((esp + 0x4u));
L_c65b09: ;
  xm[0].u[0] = *(uint *)(edx); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ecx + 0x174u);
  eax = (uint)((ecx + 0x174u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c65b1e;
  eax = (uint)(edx);
L_c65b1e: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(ecx + 0x17cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_c65b40;
  *(uint *)(ecx + 0x17cu) = xm[0].u[0];
  FUN_00c64db0(ecx);
L_c65b40: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c65b50 (25 insns) */
uint FUNCI_00c65b50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  xm[1].u[0] = *(uint *)(ecx + 0x174u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(ecx + 0x178u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((ecx + 0x178u));
  edx = (uint)((ecx + 0x174u));
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x4u));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c65b8d;
  eax = (uint)((esp + 0x4u));
L_c65b8d: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(edx);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_c65b98;
  eax = (uint)(edx);
L_c65b98: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(ecx + 0x17cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_c65bba;
  *(uint *)(ecx + 0x17cu) = xm[0].u[0];
  FUN_00c64db0(ecx);
L_c65bba: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c65e80 (39 insns) */
uint FUN_00c65e80(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x50u)); fb = 0x8u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x50u) = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c656c0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c65ef5;
  eax = (uint)((*(uint *)(esi + 0x9cu)));
  fa = (*(uint *)(eax + 0x4u)); fb = 0x100u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x4u) = (uint)(fr);
  ecx = (uint)((*(uint *)(esi + 0x9cu)));
  *(uchar *)(ecx + 0x5du) = (uchar)(0x4u);
  ecx = (uint)((*(uint *)(esi + 0xa0u)));
  eax = (uint)((*(uint *)(esi + 0x9cu)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x68u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c65ef2;
  ecx = (uint)((*(uint *)(esi + 0xa0u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x6cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x19cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x9cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((esi - 0x34u));
  eax = FUNCI_00c64170(ecx); edx = ghidra_edx;
L_c65ef2: ;
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c65ef5: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c66370 (196 insns) */
uint FUNCI_00c66370(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x40u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(eax + 0x60u)));
  ecx = (uint)((esp + 0x2cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esi + 0x34u)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  ecx = (uint)((esi + 0x34u));
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (*(uchar *)(esi + 0x118u)) & 0x2u;
  xm[2].u[0] = *(uint *)(esp + 0x10u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[4].u[0] = *(uint *)(esp + 0x30u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[5].u[0] = *(uint *)(esp + 0x34u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[6].u[0] = *(uint *)(esp + 0x8u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[7].u[0] = *(uint *)(esp + 0x2cu); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[3] = xm[4];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  xm[0] = xm[5];
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0xcu));
  xm[3].f[0] = (float)(xm[3].f[0] - xm[0].f[0]);
  xm[1] = xm[2];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[7].f[0]);
  xm[0] = xm[5];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[6].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[7].f[0]);
  xm[7] = xm[4];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[6].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] - xm[7].f[0]);
  xm[7] = xm[1];
  xm[7].f[0] = (float)(xm[7].f[0] * *(float *)(esp + 0xcu));
  xm[6] = xm[0];
  xm[6].f[0] = (float)(xm[6].f[0] * xm[2].f[0]);
  xm[7].f[0] = (float)(xm[7].f[0] - xm[6].f[0]);
  xm[6].u[0] = *(uint *)(esp + 0x8u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[6].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] - xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[6].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x28u));
  *(uint *)(esp + 0x24u) = xm[2].u[0];
  fp[0] = fp[0] * fp[0];
  *(uint *)(esp + 0x20u) = xm[7].u[0];
  fp[1] = (double)(*(float *)(esp + 0x24u));
  xm[3].u[0] = *(uint *)(esi + 0x158u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x20u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x4u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[6] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[7].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esi + 0x154u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[7] = xm[0];
  xm[0].u[0] = *(uint *)(esi + 0x150u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x3cu) = xm[2].u[0];
  *(uint *)(esp + 0x40u) = xm[7].u[0];
  if ((fr == 0u)) goto L_c66546;
  xm[2].u[0] = *(uint *)(esi + 0x144u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[7].u[0] = *(uint *)(esi + 0x138u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[7].f[0] = (float)(xm[7].f[0] * xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[7].f[0]);
  xm[7] = xm[0];
  xm[7].f[0] = (float)(xm[7].f[0] * *(float *)(esi + 0x12cu));
  xm[2].f[0] = (float)(xm[2].f[0] + xm[7].f[0]);
  xm[7].u[0] = *(uint *)(esi + 0x148u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[7].f[0] = (float)(xm[7].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x20u) = xm[2].u[0];
  xm[2].u[0] = *(uint *)(esi + 0x130u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[7].f[0]);
  xm[7].u[0] = *(uint *)(esi + 0x13cu); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[7].f[0] = (float)(xm[7].f[0] * xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[7].f[0]);
  xm[7].u[0] = *(uint *)(esi + 0x134u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[7].f[0] = (float)(xm[7].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esi + 0x14cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[7].f[0] = (float)(xm[7].f[0] + xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esi + 0x140u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  xm[7].f[0] = (float)(xm[7].f[0] + xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3] = xm[7];
  xm[7].u[0] = *(uint *)(esp + 0x40u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[1] = xm[2];
L_c66546: ;
  xm[2].u[0] = *(uint *)(esi + 0x128u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  xm[2].u[0] = *(uint *)(esi + 0x11cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(esp + 0x28u) = xm[3].u[0];
  xm[3].u[0] = *(uint *)(esi + 0x124u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] + *(float *)(esp + 0x28u));
  xm[2].f[0] = (float)(xm[2].f[0] + xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esi + 0x120u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  *(uint *)(esp + 0x28u) = xm[3].u[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[7].f[0]);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  xm[1] = xm[6];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[3].f[0]);
  xm[3] = xm[0];
  xm[0].u[0] = *(uint *)(esp + 0x3cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[3].f[0]);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[1].u[k_] = (xm[1].u[k_]) ^ (*(ghidra_xmm *)((uint)GIMG(0x13eb8b0u))).u[k_]; }
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[3] = xm[6];
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)(esp + 0x2cu));
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  xm[0] = xm[7];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[5].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  fda = xm[3].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_c666dc;
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[6].f[0]);
  xm[6].u[0] = *(uint *)(esp + 0x1cu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] * xm[7].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[6].f[0]);
  xm[6].u[0] = *(uint *)(esp + 0x18u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] * *(float *)(esp + 0x3cu));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[6].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] / xm[3].f[0]);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ (*(ghidra_xmm *)((uint)GIMG(0x13eb8b0u))).u[k_]; }
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_c666dc;
  xm[3].u[0] = *(uint *)(esp + 0x1cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x2cu));
  xm[5].f[0] = (float)(xm[5].f[0] * xm[0].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1] = xm[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x24u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0xcu));
  xm[3].f[0] = (float)(xm[3].f[0] + xm[5].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(esp + 0x28u));
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)(esp + 0x10u));
  xm[1].f[0] = (float)(xm[1].f[0] - xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x8u));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esi + 0x178u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  ecx = (uint)((esi + 0x178u));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c666a3;
  ecx = (uint)((esp + 0x4u));
L_c666a3: ;
  xm[0].u[0] = *(uint *)(ecx); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esi + 0x174u);
  eax = (uint)((esi + 0x174u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c666b8;
  eax = (uint)(ecx);
L_c666b8: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esi + 0x17cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_c666dc;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x17cu) = xm[0].u[0];
  FUN_00c64db0(ecx);
L_c666dc: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x40u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c666f0 (24 insns) */
uint FUNCI_00c666f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((ecx + 0x174u));
  *(uint *)(edx) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((ecx + 0x178u));
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(ecx + 0x17cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c6672b;
  eax = (uint)((esp + 0x4u));
L_c6672b: ;
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = *(float *)(edx);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_c66736;
  eax = (uint)(edx);
L_c66736: ;
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_c66750;
  *(uint *)(ecx + 0x17cu) = xm[1].u[0];
  FUN_00c64db0(ecx);
L_c66750: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c66760 (293 insns) [esp_unbalanced] */
uint FUNCI_00c66760(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[94];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[92]; stk[92] = 0u;
  stk[93] = a0;
  esp -= 0x58u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  FUN_00c63cb0(ecx);
  eax = (uint)(FUN_0067dd10());
  ecx = (uint)((esp + 0x38u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x30u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x58u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  /* fix_lift_stack G: removed esp += 0x8u; */
  ecx = (uint)(eax);
  eax = FUNCI_007c4900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edx = (uint)((*(uint *)(esi + 0x34u)));
  edx = (uint)((*(uint *)(edx + 0x60u)));
  edi = (uint)((esi + 0x34u));
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x170u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)((*(uint *)(esi + 0x1a4u)));
  ebx = (uint)((esi + 0x170u));
  *(uint *)(ebx + 0x4u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  edx = (uint)((*(uint *)(esi + 0x1a8u)));
  ebp = (uint)((esi + 0x1a4u));
  *(uint *)(esi + 0x188u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(ebp + 0xcu)));
  *(uint *)(ebx + 0x8u) = (uint)(eax);
  eax = (uint)((*(uint *)(ebp + 0x8u)));
  *(uint *)(esi + 0x18cu) = (uint)(edx);
  edx = (uint)((*(uint *)(edi)));
  *(uint *)(esi + 0x190u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  *(uint *)(esi + 0x194u) = (uint)(ecx);
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[3].u[0] = *(uint *)(ebx + 0x8u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].u[0] = *(uint *)(ebx + 0x4u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].u[0] = *(uint *)(ebx); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[4].u[0] = *(uint *)(esp + 0x3cu); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[5].u[0] = *(uint *)(esp + 0x38u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[7] = xm[3];
  xm[3].u[0] = *(uint *)(eax + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(eax); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ (*(ghidra_xmm *)((uint)GIMG(0x13eb8b0u))).u[k_]; }
  xm[6] = xm[1];
  *(uint *)(esp + 0x64u) = xm[0].u[0];
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[1] = xm[5];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[6].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x40u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[7].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_c66c07;
  xm[1].u[0] = *(uint *)(esp + 0x30u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[2].u[0] = *(uint *)(esp + 0x2cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3] = xm[2];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[6].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(esp + 0x34u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[6] = xm[3];
  xm[6].f[0] = (float)(xm[6].f[0] * xm[7].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[6].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x64u));
  xm[0].f[0] = (float)(xm[0].f[0] / *(float *)(esp + 0x10u));
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ (*(ghidra_xmm *)((uint)GIMG(0x13eb8b0u))).u[k_]; }
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_c66c07;
  xm[6].u[0] = *(uint *)(esp + 0x40u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  xm[5].f[0] = (float)(xm[5].f[0] * xm[0].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[5].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[4].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[6].f[0]);
  ecx = (uint)(edi);
  *(uint *)(esp + 0x14u) = xm[2].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x1cu) = xm[3].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  xm[1].u[0] = *(uint *)(esp + 0x1cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax + 0x8u));
  xm[4] = xm[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax + 0x4u));
  *(uint *)(esp + 0x20u) = xm[4].u[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  fp[0] = fp[0] * fp[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  fp[1] = (double)(*(float *)(esp + 0x28u));
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  fp[1] = fp[1] * fp[1];
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x28u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[3].u[0] = *(uint *)(esp + 0x14u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2] = xm[3];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x24u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  edx = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(esi + 0x17cu) = (uint)(ecx);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x2cu) = xm[1].u[0];
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(esi + 0x180u) = (uint)(edx);
  edx = (uint)((*(uint *)(edi)));
  *(uint *)(esi + 0x184u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x50u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b7f1f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x17cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x28u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ghidra_in_eax = eax;
  eax = FUNCI_006994a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx; fp[0] = ghidra_st0;
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  esp += 0xcu;
  fp[1] = (double)(fp[0]);
  fp[1] = ghidra_fsin(fp[1]);
  *(float *)(esp + 0x10u) = (float)fp[1];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(ebx));
  fp[0] = ghidra_fcos(fp[0]);
  xm[5].u[0] = *(uint *)(esp + 0x50u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[6].u[0] = *(uint *)(esp + 0x4cu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[2].u[0] = *(uint *)(ebx + 0x4u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)(ebx + 0x8u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4] = xm[6];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[3].f[0]);
  xm[0] = xm[5];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[4].f[0]);
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x48u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[7] = xm[5];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[1].f[0]);
  xm[4] = xm[3];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] - xm[7].f[0]);
  *(uint *)(esp + 0x3cu) = xm[4].u[0];
  xm[4] = xm[6];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[1].f[0]);
  xm[7] = xm[2];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[0].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] - xm[7].f[0]);
  *(uint *)(esp + 0x40u) = xm[4].u[0];
  xm[4].u[0] = *(uint *)(esp + 0x54u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[7] = xm[4];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x14u) = xm[7].u[0];
  xm[7] = xm[4];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[2].f[0]);
  *(uint *)(esp + 0x18u) = xm[7].u[0];
  xm[7] = xm[4];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x1cu) = xm[7].u[0];
  *(float *)(esp + 0x64u) = (float)fp[0];
  xm[7].u[0] = *(uint *)(esp + 0x64u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[7].f[0] = (float)(xm[7].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x20u) = xm[7].u[0];
  xm[7].u[0] = *(uint *)(esp + 0x64u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] * xm[7].f[0]);
  *(uint *)(esp + 0x24u) = xm[6].u[0];
  xm[6] = xm[5];
  xm[6].f[0] = (float)(xm[6].f[0] * xm[7].f[0]);
  *(uint *)(esp + 0x28u) = xm[6].u[0];
  xm[6].u[0] = *(uint *)(esp + 0x20u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] + *(float *)(esp + 0x14u));
  *(uint *)(esp + 0x2cu) = xm[6].u[0];
  xm[6].u[0] = *(uint *)(esp + 0x24u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] + *(float *)(esp + 0x18u));
  *(uint *)(esp + 0x30u) = xm[6].u[0];
  xm[6].u[0] = *(uint *)(esp + 0x28u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] + *(float *)(esp + 0x1cu));
  *(uint *)(esp + 0x34u) = xm[6].u[0];
  xm[6].u[0] = *(uint *)(esp + 0x2cu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] + *(float *)(esp + 0x38u));
  *(uint *)(esp + 0x14u) = xm[6].u[0];
  xm[6].u[0] = *(uint *)(esp + 0x30u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  fp[0] = (double)(*(float *)(esp + 0x14u));
  xm[6].f[0] = (float)(xm[6].f[0] + *(float *)(esp + 0x3cu));
  fp[0] = fp[0] * fp[0];
  *(uint *)(esp + 0x18u) = xm[6].u[0];
  fp[1] = (double)(*(float *)(esp + 0x18u));
  xm[6].u[0] = *(uint *)(esp + 0x34u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] + *(float *)(esp + 0x40u));
  fp[1] = fp[1] * fp[1];
  *(uint *)(esp + 0x1cu) = xm[6].u[0];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x4cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x1cu));
  xm[5].f[0] = (float)(xm[5].f[0] * xm[3].f[0]);
  fp[1] = fp[1] * fp[1];
  xm[0].f[0] = (float)(xm[0].f[0] + xm[5].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[7].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  fp[0] = fp[0] + fp[1];
  xm[4].f[0] = (float)(xm[4].f[0] - xm[0].f[0]);
  *(uint *)(esp + 0x64u) = xm[4].u[0];
  fp[1] = (double)(*(float *)(esp + 0x64u));
  eax = (uint)(0u);
  fr = 0u;
  fp[1] = fp[1] * fp[1];
  *(uint *)(esi + 0x128u) = (uint)(eax);
  *(uint *)(esi + 0x12cu) = (uint)(eax);
  *(uint *)(esi + 0x130u) = (uint)(eax);
  fp[0] = fp[0] + fp[1];
  *(uint *)(esi + 0x134u) = (uint)(eax);
  *(uchar *)(esi + 0x120u) = (uchar)((eax & 0xffu));
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x10u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x14u));
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esp + 0x18u));
  *(uint *)(esp + 0x38u) = xm[1].u[0];
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  *(uint *)(esi + 0x15cu) = (uint)(ecx);
  xm[3] = xm[0];
  *(uint *)(esp + 0x3cu) = xm[2].u[0];
  edx = (uint)((*(uint *)(esp + 0x3cu)));
  xm[3].f[0] = (float)(xm[3].f[0] * xm[6].f[0]);
  *(uint *)(esi + 0x160u) = (uint)(edx);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x40u) = xm[3].u[0];
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  *(uint *)(esp + 0x44u) = xm[4].u[0];
  edx = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(esi + 0x164u) = (uint)(ecx);
  *(uint *)(esi + 0x168u) = (uint)(edx);
L_c66c07: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x58u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c66e60 (393 insns) */
uint FUN_00c66e60(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[100];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[99]; stk[99] = 0u;
  esp -= 0x6cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(eax + 0x60u)));
  ecx = (uint)((esp + 0x2cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[0] = (double)(*(float *)(edi + 0x1b0u));
  fp[0] = fp[0] * (double)*(float *)(edi + 0x1a8u);
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = fp[0] + (double)*(float *)(edi + 0x1acu);
  esi = (uint)((edi + 0x170u));
  edx = (uint)((esp + 0x34u));
  eax = (uint)((esp + 0x1cu));
  *(float *)(esp + 0x18u) = (float)fp[0];
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005a9c40(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), ghidra_u2f(*(uint *)(esp + 0xcu)), *(uint *)(esp + 0x10u)));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13ec4b8u)));
  fp[1] = (double)(1.0);
  xm[2].u[0] = *(uint *)(esp + 0x44u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  esp += 0x14u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c66f16;
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x2cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3].u[0] = *(uint *)(esp + 0x34u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esi));
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(esp + 0x1cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esi + 0x4u));
  xm[2].f[0] = (float)(xm[2].f[0] + xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esi + 0x8u));
  xm[4] = xm[0];
  goto L_c6718e;
L_c66f16: ;
  xm[0].u[0] = *(uint *)(esi + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x1cu));
  xm[1].u[0] = *(uint *)(esi + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x18u));
  xm[3].u[0] = *(uint *)(esi); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(esp + 0x14u));
  xm[5].u[0] = *(uint *)(esp + 0x34u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  fp[2] = (double)(*(float *)(esp + 0x40u));
  fp[2] = fp[2] * fp[2];
  *(uint *)(esp + 0x3cu) = xm[1].u[0];
  fp[3] = (double)(*(float *)(esp + 0x3cu));
  *(uint *)(esp + 0x38u) = xm[3].u[0];
  fp[3] = fp[3] * fp[3];
  xm[6] = xm[0];
  xm[6].f[0] = (float)(xm[6].f[0] * xm[2].f[0]);
  xm[4] = xm[1];
  fp[2] = fp[2] + fp[3];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[5].f[0]);
  fp[3] = (double)(*(float *)(esp + 0x38u));
  xm[4].f[0] = (float)(xm[4].f[0] - xm[6].f[0]);
  fp[3] = fp[3] * fp[3];
  xm[6].u[0] = *(uint *)(esp + 0x2cu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  *(uint *)(esp + 0x50u) = xm[0].u[0];
  xm[5].f[0] = (float)(xm[5].f[0] * xm[3].f[0]);
  fp[2] = fp[2] + fp[3];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[6].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[5].f[0]);
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  fp[2] = ghidra_sqrt(fp[2]);
  *(uint *)(esp + 0x38u) = xm[4].u[0];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x4cu) = xm[1].u[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[6].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] - xm[1].f[0]);
  *(uint *)(esp + 0x40u) = xm[2].u[0];
  *(uint *)(esp + 0x48u) = xm[3].u[0];
  ecx = (uint)((esp + 0x38u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[3] = (double)(*(float *)(esp + 0x40u));
  fp[3] = fp[3] * fp[3];
  fp[4] = (double)(*(float *)(esp + 0x3cu));
  fp[4] = fp[4] * fp[4];
  fp[3] = fp[3] + fp[4];
  fp[4] = (double)(*(float *)(esp + 0x44u));
  fp[4] = fp[4] * fp[4];
  fp[3] = fp[3] + fp[4];
  fp[0] = fp[0] + fp[3];
  ftmp = fp[2]; fp[2] = fp[0]; fp[0] = ftmp;
  fp[2] = ghidra_sqrt(fp[2]);
  fp[1] = fp[1] / fp[2];
  *(float *)(esp + 0x10u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esp + 0x14u));
  fp[2] = (double)(fp[1]);
  fp[3] = (double)(fp[0]);
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  fp[0] = fp[0] * fp[3];
  xm[1] = xm[3];
  fp[3] = (double)(fp[1]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  fp[1] = fp[1] * fp[3];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  ftmp = fp[2]; fp[2] = fp[0]; fp[0] = ftmp;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  fp[1] = fp[2] - fp[1];
  fp[1] = ghidra_sqrt(fp[1]);
  fp[0] = ghidra_fatan2(fp[0], fp[1]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  fp[1] = (double)(fp[0]);
  fp[1] = ghidra_fsin(fp[1]);
  *(float *)(esp + 0x14u) = (float)fp[1];
  xm[4].u[0] = *(uint *)(esp + 0x14u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  fp[0] = ghidra_fcos(fp[0]);
  xm[3] = xm[4];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[4].f[0]);
  *(uint *)(esp + 0x3cu) = xm[3].u[0];
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  *(uint *)(esp + 0x44u) = xm[2].u[0];
  *(float *)(esp + 0x48u) = (float)fp[0];
  edx = (uint)((esp + 0x4cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x5cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0059aed0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  xm[3].u[0] = *(uint *)(eax); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x4cu) = xm[2].u[0];
  *(uint *)(esp + 0x44u) = xm[3].u[0];
  fp[0] = (double)(*(float *)(esp + 0x44u));
  fp[0] = fp[0] * fp[0];
  *(uint *)(esp + 0x48u) = xm[1].u[0];
  fp[1] = (double)(*(float *)(esp + 0x4cu));
  xm[6].u[0] = *(uint *)(esp + 0x3cu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  fp[1] = fp[1] * fp[1];
  esp += 0xcu;
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x3cu));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)((uint)GIMG(0x13ec4b8u)));
  fp[0] = fp[0] + fp[1];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = ghidra_sqrt(fp[1]);
  fp[2] = (double)(1.0);
  fp[3] = (double)(fp[2]);
  fp[1] = fp[3] / fp[1];
  ftmp = fp[2]; fp[2] = fp[1]; fp[1] = ftmp;
  *(float *)(esp + 0x10u) = (float)fp[2];
  xm[4].u[0] = *(uint *)(esp + 0x10u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  xm[0] = xm[4];
  xm[4] = xm[2];
  xm[2].u[0] = *(uint *)(esi + 0x4u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[3] = xm[1];
  xm[1].u[0] = *(uint *)(esi + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esi));
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[1].u[k_] = (xm[1].u[k_]) ^ (*(ghidra_xmm *)((uint)GIMG(0x13eb8b0u))).u[k_]; }
  xm[2] = xm[3];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[6].f[0]);
  xm[5] = xm[0];
  xm[5].f[0] = (float)(xm[5].f[0] * *(float *)(esp + 0x2cu));
  xm[2].f[0] = (float)(xm[2].f[0] + xm[5].f[0]);
  xm[5].u[0] = *(uint *)(esp + 0x34u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[7] = xm[4];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[5].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[7].f[0]);
  fda = xm[2].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_c6714d;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x14u));
  xm[4].f[0] = (float)(xm[4].f[0] * *(float *)(esp + 0x1cu));
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)(esp + 0x18u));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] / xm[2].f[0]);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ (*(ghidra_xmm *)((uint)GIMG(0x13eb8b0u))).u[k_]; }
  goto L_c67153;
L_c6714d: ;
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_c67153: ;
  xm[1].u[0] = *(uint *)(esp + 0x2cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x14u));
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esi));
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] + *(float *)(esp + 0x18u));
  xm[6].f[0] = (float)(xm[6].f[0] - *(float *)(esi + 0x4u));
  xm[5].f[0] = (float)(xm[5].f[0] * xm[0].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] + *(float *)(esp + 0x1cu));
  xm[5].f[0] = (float)(xm[5].f[0] - *(float *)(esi + 0x8u));
  xm[4] = xm[1];
  xm[1] = xm[6];
  xm[2] = xm[5];
L_c6718e: ;
  *(uint *)(esp + 0x28u) = xm[2].u[0];
  fp[2] = (double)(*(float *)(esp + 0x28u));
  fp[2] = fp[2] * fp[2];
  *(uint *)(esp + 0x24u) = xm[1].u[0];
  fp[3] = (double)(*(float *)(esp + 0x24u));
  *(uint *)(esp + 0x20u) = xm[4].u[0];
  fp[3] = fp[3] * fp[3];
  ecx = (uint)((esp + 0x48u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x58u));
  fp[2] = fp[2] + fp[3];
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fp[3] = (double)(*(float *)(esp + 0x28u));
  ecx = (uint)((edi + 0x118u));
  fp[3] = fp[3] * fp[3];
  fp[2] = fp[2] + fp[3];
  fp[0] = fp[0] + fp[2];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = ghidra_sqrt(fp[1]);
  fp[0] = fp[0] / fp[1];
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[3].u[0] = *(uint *)(esp + 0x18u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0] = xm[3];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x50u) = xm[0].u[0];
  *(uint *)(esp + 0x54u) = xm[1].u[0];
  *(uint *)(esp + 0x58u) = xm[2].u[0];
  eax = (uint)(FUN_00c650d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  esi = (uint)((edi + 0x17cu));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x28u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)((esp + 0x58u));
  tmp = (uint)(((uint)GIMG(0x1693dd4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x34u) = (uint)(eax);
  eax = FUNCI_0059aed0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x54u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x58u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((esp + 0x2cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x58u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x78u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x68u) = xm[0].u[0];
  eax = FUNCI_00698180(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  xm[1].u[0] = *(uint *)(esi + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esi + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[4].u[0] = *(uint *)(esp + 0x80u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[5].u[0] = *(uint *)(esp + 0x84u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3] = xm[2];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[4].f[0]);
  xm[6] = xm[1];
  xm[6].f[0] = (float)(xm[6].f[0] * xm[5].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] - xm[6].f[0]);
  xm[6].u[0] = *(uint *)(esp + 0x7cu); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  *(uint *)(esp + 0x50u) = xm[3].u[0];
  xm[3] = xm[5];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[7] = xm[2];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[6].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] - xm[7].f[0]);
  *(uint *)(esp + 0x54u) = xm[3].u[0];
  xm[3] = xm[1];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[6].f[0]);
  xm[7] = xm[4];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] - xm[7].f[0]);
  *(uint *)(esp + 0x58u) = xm[3].u[0];
  xm[3].u[0] = *(uint *)(esi + 0xcu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  esp += 0x18u;
  xm[7] = xm[3];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[6].f[0]);
  xm[6] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[5].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[4].f[0]);
  *(uint *)(esp + 0x50u) = xm[3].u[0];
  xm[3].u[0] = *(uint *)(esp + 0x70u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4] = xm[3];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x64u));
  *(uint *)(esp + 0x4cu) = xm[6].u[0];
  xm[5] = xm[3];
  xm[5].f[0] = (float)(xm[5].f[0] * xm[1].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] + *(float *)(esp + 0x4cu));
  xm[5].f[0] = (float)(xm[5].f[0] + *(float *)(esp + 0x3cu));
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x68u));
  xm[4].f[0] = (float)(xm[4].f[0] + xm[7].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + *(float *)(esp + 0x38u));
  *(uint *)(esp + 0x48u) = xm[4].u[0];
  fp[0] = (double)(*(float *)(esp + 0x48u));
  fp[0] = fp[0] * fp[0];
  xm[6] = xm[3];
  xm[3].f[0] = (float)(xm[3].f[0] * *(float *)(esi + 0xcu));
  xm[6].f[0] = (float)(xm[6].f[0] * xm[2].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] + *(float *)(esp + 0x50u));
  xm[6].f[0] = (float)(xm[6].f[0] + *(float *)(esp + 0x40u));
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esp + 0x6cu));
  *(uint *)(esp + 0x4cu) = xm[5].u[0];
  fp[1] = (double)(*(float *)(esp + 0x4cu));
  fp[1] = fp[1] * fp[1];
  *(uint *)(esp + 0x50u) = xm[6].u[0];
  xm[0].f[0] = (float)(xm[0].f[0] + xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  fp[0] = fp[0] + fp[1];
  xm[3].f[0] = (float)(xm[3].f[0] - xm[0].f[0]);
  fp[1] = (double)(*(float *)(esp + 0x50u));
  *(uint *)(esp + 0x60u) = xm[3].u[0];
  fp[1] = fp[1] * fp[1];
  edx = (uint)((edi + 0x198u));
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x60u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x10u) = (float)fp[0];
  xm[7].u[0] = *(uint *)(esp + 0x10u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[0] = xm[7];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[4].u[0] = *(uint *)(edx); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  xm[1] = xm[7];
  xm[2] = xm[7];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[5].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[6].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[7].f[0]);
  *(uint *)(esp + 0x54u) = xm[0].u[0];
  *(uint *)(esp + 0x58u) = xm[1].u[0];
  *(uint *)(esp + 0x5cu) = xm[2].u[0];
  *(uint *)(esp + 0x60u) = xm[3].u[0];
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_c6740a;
  xm[0].u[0] = *(uint *)(edx + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_c6740a;
  xm[0].u[0] = *(uint *)(edx + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_c6740a;
  xm[0].u[0] = *(uint *)(edx + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_c67438;
L_c6740a: ;
  eax = (uint)((*(uint *)(esp + 0x54u)));
  ecx = (uint)((*(uint *)(esp + 0x58u)));
  *(uint *)(edx) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x5cu)));
  *(uint *)(edx + 0x4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x60u)));
  *(uint *)(edx + 0x8u) = (uint)(eax);
  eax = (uint)((*(uint *)(edi + 0x34u)));
  *(uint *)(edx + 0xcu) = (uint)(ecx);
  ecx = (uint)((edi + 0x34u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(edi);
  FUN_00c65610(ecx);
L_c67438: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x6cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c68100 (56 insns) */
uint FUNCI_00c68100(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x54u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(esi + 0x4u)));
  ebx = (uint)((*(uint *)(esi)));
  ecx = (uint)(edx);
  fa = ecx; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  fr = ecx & 0xfffffffcu;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c68153;
  ecx = (uint)(ebx);
L_c68140: ;
  fa = (*(uint *)(ecx)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c68155;
  ebp = (uint)(edx);
  fa = ebp; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = ebp;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c68140;
L_c68153: ;
  eax = (uint)(0u);
  fr = 0u;
L_c68155: ;
  eax = (uint)((ebx + eax * 4u));
  ecx = (uint)((eax + 0x4u));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa >= fb)) goto L_c6816a;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_006782c0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c6816a: ;
  fa = (*(uint *)(esi + 0x4u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x4u) = (uint)(fr);
  esi = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)((*(uint *)(esi)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c68182;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_c68182: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c68155 (22 insns) [esp_unbalanced] */
uint FUN_00c68155(uint p_ecx, uint p_edx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[67]; stk[67] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  stk[72] = a4;
  stk[73] = a5;
  stk[74] = a6;
  stk[75] = a7;
  eax = (uint)((ebx + eax * 4u));
  ecx = (uint)((eax + 0x4u));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa >= fb)) goto L_c6816a;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_006782c0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c6816a: ;
  fa = (*(uint *)(esi + 0x4u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x4u) = (uint)(fr);
  esi = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)((*(uint *)(esi)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c68182;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_c68182: ;
  ghidra_edx = edx; return eax;
}

uint LAB_00c68155(uint p_ecx, uint p_edx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7) { return FUN_00c68155(p_ecx, p_edx, a0, a1, a2, a3, a4, a5, a6, a7); }

/* 0x00c681c0: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c681c0() { ghidra_unimplemented("FUN_00c681c0"); return 0u; }

/* lifted from 0x00c681de (27 insns) */
uint FUN_00c681de(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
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
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fa = eax; fb = (*(uint *)(esi));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_c68231;
  ecx = (uint)((*(uint *)(esi)));
  edi = (uint)((*(uint *)(ecx + ebx * 4u + 0x4u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c64400(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c68231;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c68100(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x8u;
  eax = FUN_00c681c0(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
L_c68231: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x4u;
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  eax = FUNCI_00c64460(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_00c681de(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5) { return FUN_00c681de(a0, a1, a2, a3, a4, a5); }

/* lifted from 0x00c68231 (8 insns) */
uint FUN_00c68231(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x4u;
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  eax = FUNCI_00c64460(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_00c68231(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5) { return FUN_00c68231(a0, a1, a2, a3, a4, a5); }

/* lifted from 0x00c68280 (327 insns) */
uint FUNCI_00c68280(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[474];
  ulonglong tq;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[473]; stk[473] = 0u;
  esp -= 0x648u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x134u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  eax = (uint)((esi + 0x134u));
  *(uint *)(esp + 0x18u) = (uint)(eax);
  if ((fa == fb)) goto L_c686c7;
  fa = (*(uint *)(esi + 0x130u)) & 0xffffffffu; fb = 0x80u & 0xffffffffu;
  eax = (uint)((esi + 0x130u));
  *(uint *)(esp + 0x8u) = (uint)(0x3u);
  *(uint *)(esp + 0x4u) = (uint)(0x80u);
  if ((fa < fb)) goto L_c682c6;
  eax = (uint)((esp + 0x4u));
L_c682c6: ;
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa > fb)) goto L_c682cf;
  eax = (uint)((esp + 0x8u));
L_c682cf: ;
  xm[0].u[0] = *(uint *)(esi + 0x12cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(esi + 0x34u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x34u));
  ecx = (uint)(edi);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax));
  fp[0] = fp[0] - (double)*(float *)(esi + 0x118u);
  xm[0].q[0] = xm[0].q[1] = 0;
  fp[1] = (double)(*(float *)(eax + 0x4u));
  xm[1].u[0] = *(uint *)(esp + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  fp[1] = fp[1] - (double)*(float *)(esi + 0x11cu);
  fp[2] = (double)(*(float *)(eax + 0x8u));
  fp[2] = fp[2] - (double)*(float *)(esi + 0x120u);
  fp[3] = (double)(fp[1]);
  fp[1] = fp[1] * fp[3];
  fp[2] = fp[2] * fp[2];
  fp[1] = fp[1] + fp[2];
  fp[2] = (double)(fp[0]);
  fp[0] = fp[0] * fp[2];
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)(esp + 0x14u) = (float)fp[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_c68347;
  eax = (uint)(ebp);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  fp[1] = (double)((double)*(int *)(esp + 0x18u));
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_c6833f;
  fp[1] = fp[1] + (double)*(float *)((uint)GIMG(0x13f4fd0u));
L_c6833f: ;
  fp[0] = fp[0] / fp[1];
  *(float *)(esp + 0x10u) = (float)fp[0];
  goto L_c683bf;
L_c68347: ;
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2] = xm[1];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)((uint)GIMG(0x13eb95cu)));
  fda = xm[2].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c68374;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13f26dcu)));
  ebp = (uint)(0x3u);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  goto L_c683bf;
L_c68374: ;
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)((uint)GIMG(0x1400a58u)));
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c68398;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1461504u)));
  ebp = (uint)(0x80u);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  goto L_c683bf;
L_c68398: ;
  fp[0] = fp[0] / (double)*(float *)(esp + 0x10u);
  *(ushort *)(esp + 0x14u) = (ushort)ghidra_fpucw;
  eax = (uint)((*(ushort *)(esp + 0x14u)));
  fa = eax; fb = 0xc00u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  ghidra_fpucw = *(ushort *)(esp + 0x18u);
  *(longlong *)(esp + 0x18u) = (longlong)ghidra_fist(fp[0], ghidra_fpucw);
  ebp = (uint)((*(uint *)(esp + 0x18u)));
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  ghidra_fpucw = *(ushort *)(esp + 0x14u);
L_c683bf: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[3].u[0] = *(uint *)(eax); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(esi + 0x118u));
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esi + 0x120u));
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esi + 0x11cu));
  *(uint *)(esp + 0x18u) = xm[3].u[0];
  fp[0] = (double)(*(float *)(esp + 0x18u));
  fp[0] = fp[0] * fp[0];
  *(uint *)(esp + 0x20u) = xm[1].u[0];
  fp[1] = (double)(*(float *)(esp + 0x20u));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  fp[1] = fp[1] * fp[1];
  ecx = (uint)((esp + 0x58u));
  eax = (uint)(ecx);
  edx = (uint)(ecx);
  fp[0] = fp[0] + fp[1];
  *(uint *)(esp + 0x50u) = (uint)(ecx);
  fp[1] = (double)(*(float *)(esp + 0x1cu));
  ecx = (uint)((esp + 0x658u));
  fp[1] = fp[1] * fp[1];
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x44u) = (uint)(eax);
  *(uint *)(esp + 0x40u) = (uint)(edx);
  fp[0] = fp[0] + fp[1];
  *(uint *)(esp + 0x48u) = (uint)(ecx);
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[4].u[0] = *(uint *)(esp + 0x18u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2] = xm[4];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x28u) = xm[2].u[0];
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  *(uint *)(esp + 0x30u) = xm[1].u[0];
  fr = ebp & ebp;
  if ((0 || (fr == 0u))) goto L_c68541;
  goto L_c68490;
L_c68490: ;
  edx = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(edx);
  fp[0] = (double)((double)*(int *)(esp + 0x18u));
  fr = edx & edx;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_c684a4;
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13f4fd0u));
L_c684a4: ;
  xm[1].u[0] = *(uint *)(esp + 0x28u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esp + 0x2cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)(esp + 0x30u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esi + 0x118u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esi + 0x11cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(esi + 0x120u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] + xm[3].f[0]);
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  *(uint *)(esp + 0x38u) = xm[1].u[0];
  *(uint *)(esp + 0x3cu) = xm[2].u[0];
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x48u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c68525;
  ecx = (uint)(eax);
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x44u) = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c68538;
  *(uint *)(ecx) = xm[0].u[0];
  *(uint *)(ecx + 0x4u) = xm[1].u[0];
  *(uint *)(ecx + 0x8u) = xm[2].u[0];
  goto L_c68534;
L_c68525: ;
  ecx = (uint)((esp + 0x34u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x48u));
  FUN_00ac4720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_c68534: ;
  eax = (uint)((*(uint *)(esp + 0x44u)));
L_c68538: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa < fb)) goto L_c68490;
L_c68541: ;
  edx = (uint)((*(uint *)(edi)));
  ebx = (uint)((eax - 0xcu));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(ebx); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)(eax);
  fda = xm[0].f[0]; fdb = *(float *)(ecx);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_c6857a;
  xm[0].u[0] = *(uint *)(ebx + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ecx + 0x4u);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_c6857a;
  xm[0].u[0] = *(uint *)(ebx + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ecx + 0x8u);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_c685b7;
L_c6857a: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esp + 0x48u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c685ac;
  edx = (uint)(ecx);
  fa = ecx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x44u) = (uint)(ecx);
  fr = edx & edx;
  if ((fr == 0u)) goto L_c685bb;
  fp[0] = (double)(*(float *)(eax));
  *(float *)(edx) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x4u));
  *(float *)(edx + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x8u));
  *(float *)(edx + 0x8u) = (float)fp[0];
  goto L_c685b7;
L_c685ac: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x48u));
  FUN_00ac4720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_c685b7: ;
  ecx = (uint)((*(uint *)(esp + 0x44u)));
L_c685bb: ;
  fa = (*(uchar *)((uint)GIMG(0x1693d70u))) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c685f9;
  edx = (uint)((ecx - 0xcu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(ecx);
  fa = edx; fb = (*(uint *)(esp + 0x44u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)edx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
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
  edx = (uint)(0x80u);
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4cu));
  FUN_00c67560(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  edi = (uint)((*(uint *)(esp + 0x24u)));
  goto L_c68686;
L_c685f9: ;
  edi = (uint)((*(uint *)(esp + 0x24u)));
  ecx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x50u)));
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xdu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c68686;
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  fa = ecx; fb = (*(uint *)(esp + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = (*(uint *)(esp + 0x18u)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c68686;
  ecx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x10u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c68649;
  ecx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_c68649: ;
  eax = (uint)(FUN_0067ddd0());
  ecx = (uint)((*(uint *)(edi)));
  ebp = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c68663;
  *(uint *)(edi) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c68663: ;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(esi + 0x128u)));
  edx = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c68686;
  ecx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_c68686: ;
  esi = (uint)((*(uint *)(esp + 0x40u)));
  edx = (uint)((*(uint *)(esp + 0x44u)));
  ecx = (uint)((*(uint *)(edi)));
  edi = (uint)((*(uint *)(ecx)));
  fa = edx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)edx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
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
  edx = (uint)((*(uint *)(edi + 0x40u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xdu); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esp + 0x40u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c686c7;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x44u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c686c7;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c686c7: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x648u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c688a0 (60 insns) */
uint FUNCI_00c688a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  double fp[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_0050f740(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(edi + 0x8u)));
  fa = edx; fb = (*(uint *)(edi + 0x4u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  ebx = (uint)(0u);
  fr = 0u;
  fr = edx & 0xfffffffcu;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c68921;
L_c688c7: ;
  eax = (uint)((*(uint *)(edi + 0x4u)));
  eax = (uint)((*(uint *)(eax + ebx * 4u)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c688fc;
  edx = (uint)((ecx + 0xcu));
  *(uint *)(esi + 0x4u) = (uint)(edx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c68905;
  fp[0] = (double)(*(float *)(eax));
  *(float *)(ecx) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x4u));
  *(float *)(ecx + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x8u));
  *(float *)(ecx + 0x8u) = (float)fp[0];
  goto L_c68905;
L_c688fc: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_004b5ad0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c68905: ;
  eax = (uint)((*(uint *)(edi + 0x8u)));
  fa = eax; fb = (*(uint *)(edi + 0x4u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c688c7;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(edi))) & 0xffu);
  edx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uchar *)(edx) = (uchar)((ecx & 0xffu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c68921: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(edi))) & 0xffu);
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uchar *)(ecx) = (uchar)((eax & 0xffu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c68d4e (14 insns) [esp_unbalanced] */
uint FUN_00c68d4e(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[68] = a0;
  edx = (uint)((*(uint *)(edi + 0x34u)));
  eax = (uint)((edi + 0x34u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c68c00(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00c68d4e(uint a0) { return FUN_00c68d4e(a0); }

/* lifted from 0x00c68e90 (2 insns) */
uint FUN_00c68e90(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x283d961u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c68ea0 (2 insns) */
uint FUN_00c68ea0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x283ddb1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c68eb0 (4 insns) */
// upstream: Simulator::ISimulatorSerializable::Write (vtable_names.txt)
uint Simulator_ISimulatorSerializable_Write_868eb0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(ecx - 0x508u)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  fa = ecx; fb = 0xfffffaf8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c68f90 (2 insns) */
uint FUN_00c68f90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c69010(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c68fa0 (2 insns) */
uint FUN_00c68fa0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x508u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c68f30(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c68fb0 (2 insns) */
uint FUN_00c68fb0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c68f30(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c68fc0 (2 insns) */
uint FUN_00c68fc0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c69010(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c68fd0 (2 insns) */
uint FUN_00c68fd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x508u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c69010(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c68fe0 (2 insns) */
uint FUN_00c68fe0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x5d0u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c68f30(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c68ff0 (2 insns) */
uint FUN_00c68ff0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c69010(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69000 (2 insns) */
uint FUN_00c69000(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x5d0u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c69010(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69070 (2 insns) */
uint FUN_00c69070(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x5d0u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c69030(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69080 (2 insns) */
uint FUN_00c69080(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c69030(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69110 (13 insns) */
uint FUN_00c69110(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)(0x1u);
  fr = (*(uchar *)((uint)GIMG(0x1693e00u))) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c69141;
  fa = (*(uint *)((uint)GIMG(0x1693e00u))); fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x1693e00u)) = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)FUN_013c4150)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x1693decu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693df0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693df4u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp));
  esp += 0x4u;
L_c69141: ;
  eax = (uint)(((uint)GIMG(0x1693decu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c691b0 (2 insns) */
uint FUN_00c691b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x6ef0ec9u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c691c0 (6 insns) */
uint FUN_00c691c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x147183cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577820u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c691e0 (25 insns) */
uint FUN_00c691e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  fa = edi & 0xffffffffu; fb = 0x6ef0ec9u & 0xffffffffu;
  if ((fa == fb)) goto L_c69218;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b18460(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c6921a;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x34u));
  eax = (uint)(FUN_00c884f0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c6921a;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x108u));
  eax = (uint)(FUN_00bfc380(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c69218: ;
  eax = (uint)(esi);
L_c6921a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69220 (2 insns) */
uint FUN_00c69220(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x6ef0f11u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69230 (2 insns) */
uint FUN_00c69230(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c69740(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69240 (2 insns) */
uint FUN_00c69240(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c691e0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69250 (2 insns) */
uint FUN_00c69250(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c691e0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69260 (2 insns) */
uint FUN_00c69260(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c69740(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69270 (2 insns) */
uint FUN_00c69270(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c691c0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69280 (2 insns) */
uint FUN_00c69280(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c69740(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69300 (99 insns) [esp_unbalanced] */
uint FUNCI_00c69300(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[723];
  esp = (uint)&stk[718]; stk[718] = 0u;
  stk[719] = a0;
  stk[720] = a1;
  stk[721] = a2;
  stk[722] = a3;
  esp -= 0xa1cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa28u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0x10u) = (uint)(0x6ef0ec9u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6936b;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  eax = FUNCI_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6936b;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x108u));
  eax = FUNCI_00bfc4a0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6936b;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c6936d;
L_c6936b: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c6936d: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577820u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c69397;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69397;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c69399;
L_c69397: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c69399: ;
  fa = (*(uint *)(edi + 0x1d0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ecx = (uint)(esi);
  if ((fa == fb)) goto L_c693e3;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x13u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x1bu) = (uchar)(0x1u);
  eax = (uint)(FUN_0093a9a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(edi + 0x1d0u)));
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00bc9a80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa1cu;
  ghidra_edx = edx; return eax;
L_c693e3: ;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u), *(uint *)(esp + 0xf8u), *(uint *)(esp + 0xfcu), *(uint *)(esp + 0x100u), *(uint *)(esp + 0x104u), *(uint *)(esp + 0x108u), *(uint *)(esp + 0x10cu), *(uint *)(esp + 0x110u), *(uint *)(esp + 0x114u), *(uint *)(esp + 0x118u), *(uint *)(esp + 0x11cu), *(uint *)(esp + 0x120u), *(uint *)(esp + 0x124u), *(uint *)(esp + 0x128u), *(uint *)(esp + 0x12cu), *(uint *)(esp + 0x130u), *(uint *)(esp + 0x134u), *(uint *)(esp + 0x138u), *(uint *)(esp + 0x13cu), *(uint *)(esp + 0x140u), *(uint *)(esp + 0x144u), *(uint *)(esp + 0x148u), *(uint *)(esp + 0x14cu), *(uint *)(esp + 0x150u), *(uint *)(esp + 0x154u), *(uint *)(esp + 0x158u), *(uint *)(esp + 0x15cu), *(uint *)(esp + 0x160u), *(uint *)(esp + 0x164u), *(uint *)(esp + 0x168u), *(uint *)(esp + 0x16cu), *(uint *)(esp + 0x170u), *(uint *)(esp + 0x174u), *(uint *)(esp + 0x178u), *(uint *)(esp + 0x17cu), *(uint *)(esp + 0x180u), *(uint *)(esp + 0x184u), *(uint *)(esp + 0x188u), *(uint *)(esp + 0x18cu), *(uint *)(esp + 0x190u), *(uint *)(esp + 0x194u), *(uint *)(esp + 0x198u), *(uint *)(esp + 0x19cu), *(uint *)(esp + 0x1a0u), *(uint *)(esp + 0x1a4u), *(uint *)(esp + 0x1a8u), *(uint *)(esp + 0x1acu), *(uint *)(esp + 0x1b0u), *(uint *)(esp + 0x1b4u), *(uint *)(esp + 0x1b8u), *(uint *)(esp + 0x1bcu), *(uint *)(esp + 0x1c0u), *(uint *)(esp + 0x1c4u), *(uint *)(esp + 0x1c8u), *(uint *)(esp + 0x1ccu), *(uint *)(esp + 0x1d0u), *(uint *)(esp + 0x1d4u), *(uint *)(esp + 0x1d8u), *(uint *)(esp + 0x1dcu), *(uint *)(esp + 0x1e0u), *(uint *)(esp + 0x1e4u), *(uint *)(esp + 0x1e8u), *(uint *)(esp + 0x1ecu), *(uint *)(esp + 0x1f0u), *(uint *)(esp + 0x1f4u), *(uint *)(esp + 0x1f8u), *(uint *)(esp + 0x1fcu), *(uint *)(esp + 0x200u), *(uint *)(esp + 0x204u), *(uint *)(esp + 0x208u), *(uint *)(esp + 0x20cu), *(uint *)(esp + 0x210u), *(uint *)(esp + 0x214u), *(uint *)(esp + 0x218u), *(uint *)(esp + 0x21cu), *(uint *)(esp + 0x220u), *(uint *)(esp + 0x224u), *(uint *)(esp + 0x228u), *(uint *)(esp + 0x22cu), *(uint *)(esp + 0x230u), *(uint *)(esp + 0x234u), *(uint *)(esp + 0x238u), *(uint *)(esp + 0x23cu), *(uint *)(esp + 0x240u), *(uint *)(esp + 0x244u), *(uint *)(esp + 0x248u), *(uint *)(esp + 0x24cu), *(uint *)(esp + 0x250u), *(uint *)(esp + 0x254u), *(uint *)(esp + 0x258u), *(uint *)(esp + 0x25cu), *(uint *)(esp + 0x260u), *(uint *)(esp + 0x264u), *(uint *)(esp + 0x268u), *(uint *)(esp + 0x26cu), *(uint *)(esp + 0x270u), *(uint *)(esp + 0x274u), *(uint *)(esp + 0x278u), *(uint *)(esp + 0x27cu), *(uint *)(esp + 0x280u), *(uint *)(esp + 0x284u), *(uint *)(esp + 0x288u), *(uint *)(esp + 0x28cu), *(uint *)(esp + 0x290u), *(uint *)(esp + 0x294u), *(uint *)(esp + 0x298u), *(uint *)(esp + 0x29cu), *(uint *)(esp + 0x2a0u), *(uint *)(esp + 0x2a4u), *(uint *)(esp + 0x2a8u), *(uint *)(esp + 0x2acu), *(uint *)(esp + 0x2b0u), *(uint *)(esp + 0x2b4u), *(uint *)(esp + 0x2b8u), *(uint *)(esp + 0x2bcu), *(uint *)(esp + 0x2c0u), *(uint *)(esp + 0x2c4u), *(uint *)(esp + 0x2c8u), *(uint *)(esp + 0x2ccu), *(uint *)(esp + 0x2d0u), *(uint *)(esp + 0x2d4u), *(uint *)(esp + 0x2d8u), *(uint *)(esp + 0x2dcu), *(uint *)(esp + 0x2e0u), *(uint *)(esp + 0x2e4u), *(uint *)(esp + 0x2e8u), *(uint *)(esp + 0x2ecu), *(uint *)(esp + 0x2f0u), *(uint *)(esp + 0x2f4u), *(uint *)(esp + 0x2f8u), *(uint *)(esp + 0x2fcu), *(uint *)(esp + 0x300u), *(uint *)(esp + 0x304u), *(uint *)(esp + 0x308u), *(uint *)(esp + 0x30cu), *(uint *)(esp + 0x310u), *(uint *)(esp + 0x314u), *(uint *)(esp + 0x318u), *(uint *)(esp + 0x31cu), *(uint *)(esp + 0x320u), *(uint *)(esp + 0x324u), *(uint *)(esp + 0x328u), *(uint *)(esp + 0x32cu), *(uint *)(esp + 0x330u), *(uint *)(esp + 0x334u), *(uint *)(esp + 0x338u), *(uint *)(esp + 0x33cu), *(uint *)(esp + 0x340u), *(uint *)(esp + 0x344u), *(uint *)(esp + 0x348u), *(uint *)(esp + 0x34cu), *(uint *)(esp + 0x350u), *(uint *)(esp + 0x354u), *(uint *)(esp + 0x358u), *(uint *)(esp + 0x35cu), *(uint *)(esp + 0x360u), *(uint *)(esp + 0x364u), *(uint *)(esp + 0x368u), *(uint *)(esp + 0x36cu), *(uint *)(esp + 0x370u), *(uint *)(esp + 0x374u), *(uint *)(esp + 0x378u), *(uint *)(esp + 0x37cu), *(uint *)(esp + 0x380u), *(uint *)(esp + 0x384u), *(uint *)(esp + 0x388u), *(uint *)(esp + 0x38cu), *(uint *)(esp + 0x390u), *(uint *)(esp + 0x394u), *(uint *)(esp + 0x398u), *(uint *)(esp + 0x39cu), *(uint *)(esp + 0x3a0u), *(uint *)(esp + 0x3a4u), *(uint *)(esp + 0x3a8u), *(uint *)(esp + 0x3acu), *(uint *)(esp + 0x3b0u), *(uint *)(esp + 0x3b4u), *(uint *)(esp + 0x3b8u), *(uint *)(esp + 0x3bcu), *(uint *)(esp + 0x3c0u), *(uint *)(esp + 0x3c4u), *(uint *)(esp + 0x3c8u), *(uint *)(esp + 0x3ccu), *(uint *)(esp + 0x3d0u), *(uint *)(esp + 0x3d4u), *(uint *)(esp + 0x3d8u), *(uint *)(esp + 0x3dcu), *(uint *)(esp + 0x3e0u), *(uint *)(esp + 0x3e4u), *(uint *)(esp + 0x3e8u), *(uint *)(esp + 0x3ecu), *(uint *)(esp + 0x3f0u), *(uint *)(esp + 0x3f4u), *(uint *)(esp + 0x3f8u), *(uint *)(esp + 0x3fcu), *(uint *)(esp + 0x400u), *(uint *)(esp + 0x404u), *(uint *)(esp + 0x408u), *(uint *)(esp + 0x40cu), *(uint *)(esp + 0x410u), *(uint *)(esp + 0x414u), *(uint *)(esp + 0x418u), *(uint *)(esp + 0x41cu), *(uint *)(esp + 0x420u), *(uint *)(esp + 0x424u), *(uint *)(esp + 0x428u), *(uint *)(esp + 0x42cu), *(uint *)(esp + 0x430u), *(uint *)(esp + 0x434u), *(uint *)(esp + 0x438u), *(uint *)(esp + 0x43cu), *(uint *)(esp + 0x440u), *(uint *)(esp + 0x444u), *(uint *)(esp + 0x448u), *(uint *)(esp + 0x44cu), *(uint *)(esp + 0x450u), *(uint *)(esp + 0x454u), *(uint *)(esp + 0x458u), *(uint *)(esp + 0x45cu), *(uint *)(esp + 0x460u), *(uint *)(esp + 0x464u), *(uint *)(esp + 0x468u), *(uint *)(esp + 0x46cu), *(uint *)(esp + 0x470u), *(uint *)(esp + 0x474u), *(uint *)(esp + 0x478u), *(uint *)(esp + 0x47cu), *(uint *)(esp + 0x480u), *(uint *)(esp + 0x484u), *(uint *)(esp + 0x488u), *(uint *)(esp + 0x48cu), *(uint *)(esp + 0x490u), *(uint *)(esp + 0x494u), *(uint *)(esp + 0x498u), *(uint *)(esp + 0x49cu), *(uint *)(esp + 0x4a0u), *(uint *)(esp + 0x4a4u), *(uint *)(esp + 0x4a8u), *(uint *)(esp + 0x4acu), *(uint *)(esp + 0x4b0u), *(uint *)(esp + 0x4b4u), *(uint *)(esp + 0x4b8u), *(uint *)(esp + 0x4bcu), *(uint *)(esp + 0x4c0u), *(uint *)(esp + 0x4c4u), *(uint *)(esp + 0x4c8u), *(uint *)(esp + 0x4ccu), *(uint *)(esp + 0x4d0u), *(uint *)(esp + 0x4d4u), *(uint *)(esp + 0x4d8u), *(uint *)(esp + 0x4dcu), *(uint *)(esp + 0x4e0u), *(uint *)(esp + 0x4e4u), *(uint *)(esp + 0x4e8u), *(uint *)(esp + 0x4ecu), *(uint *)(esp + 0x4f0u), *(uint *)(esp + 0x4f4u), *(uint *)(esp + 0x4f8u), *(uint *)(esp + 0x4fcu), *(uint *)(esp + 0x500u), *(uint *)(esp + 0x504u), *(uint *)(esp + 0x508u), *(uint *)(esp + 0x50cu), *(uint *)(esp + 0x510u), *(uint *)(esp + 0x514u), *(uint *)(esp + 0x518u), *(uint *)(esp + 0x51cu), *(uint *)(esp + 0x520u), *(uint *)(esp + 0x524u), *(uint *)(esp + 0x528u), *(uint *)(esp + 0x52cu), *(uint *)(esp + 0x530u), *(uint *)(esp + 0x534u), *(uint *)(esp + 0x538u), *(uint *)(esp + 0x53cu), *(uint *)(esp + 0x540u), *(uint *)(esp + 0x544u), *(uint *)(esp + 0x548u), *(uint *)(esp + 0x54cu), *(uint *)(esp + 0x550u), *(uint *)(esp + 0x554u), *(uint *)(esp + 0x558u), *(uint *)(esp + 0x55cu), *(uint *)(esp + 0x560u), *(uint *)(esp + 0x564u), *(uint *)(esp + 0x568u), *(uint *)(esp + 0x56cu), *(uint *)(esp + 0x570u), *(uint *)(esp + 0x574u), *(uint *)(esp + 0x578u), *(uint *)(esp + 0x57cu), *(uint *)(esp + 0x580u), *(uint *)(esp + 0x584u), *(uint *)(esp + 0x588u), *(uint *)(esp + 0x58cu), *(uint *)(esp + 0x590u), *(uint *)(esp + 0x594u), *(uint *)(esp + 0x598u), *(uint *)(esp + 0x59cu), *(uint *)(esp + 0x5a0u), *(uint *)(esp + 0x5a4u), *(uint *)(esp + 0x5a8u), *(uint *)(esp + 0x5acu), *(uint *)(esp + 0x5b0u), *(uint *)(esp + 0x5b4u), *(uint *)(esp + 0x5b8u), *(uint *)(esp + 0x5bcu), *(uint *)(esp + 0x5c0u), *(uint *)(esp + 0x5c4u), *(uint *)(esp + 0x5c8u), *(uint *)(esp + 0x5ccu), *(uint *)(esp + 0x5d0u), *(uint *)(esp + 0x5d4u), *(uint *)(esp + 0x5d8u), *(uint *)(esp + 0x5dcu), *(uint *)(esp + 0x5e0u), *(uint *)(esp + 0x5e4u), *(uint *)(esp + 0x5e8u), *(uint *)(esp + 0x5ecu), *(uint *)(esp + 0x5f0u), *(uint *)(esp + 0x5f4u), *(uint *)(esp + 0x5f8u), *(uint *)(esp + 0x5fcu), *(uint *)(esp + 0x600u), *(uint *)(esp + 0x604u), *(uint *)(esp + 0x608u), *(uint *)(esp + 0x60cu), *(uint *)(esp + 0x610u), *(uint *)(esp + 0x614u), *(uint *)(esp + 0x618u), *(uint *)(esp + 0x61cu), *(uint *)(esp + 0x620u), *(uint *)(esp + 0x624u), *(uint *)(esp + 0x628u), *(uint *)(esp + 0x62cu), *(uint *)(esp + 0x630u), *(uint *)(esp + 0x634u), *(uint *)(esp + 0x638u), *(uint *)(esp + 0x63cu), *(uint *)(esp + 0x640u), *(uint *)(esp + 0x644u), *(uint *)(esp + 0x648u), *(uint *)(esp + 0x64cu), *(uint *)(esp + 0x650u), *(uint *)(esp + 0x654u), *(uint *)(esp + 0x658u), *(uint *)(esp + 0x65cu), *(uint *)(esp + 0x660u), *(uint *)(esp + 0x664u), *(uint *)(esp + 0x668u), *(uint *)(esp + 0x66cu), *(uint *)(esp + 0x670u), *(uint *)(esp + 0x674u), *(uint *)(esp + 0x678u), *(uint *)(esp + 0x67cu), *(uint *)(esp + 0x680u), *(uint *)(esp + 0x684u), *(uint *)(esp + 0x688u), *(uint *)(esp + 0x68cu), *(uint *)(esp + 0x690u), *(uint *)(esp + 0x694u), *(uint *)(esp + 0x698u), *(uint *)(esp + 0x69cu), *(uint *)(esp + 0x6a0u), *(uint *)(esp + 0x6a4u), *(uint *)(esp + 0x6a8u), *(uint *)(esp + 0x6acu), *(uint *)(esp + 0x6b0u), *(uint *)(esp + 0x6b4u), *(uint *)(esp + 0x6b8u), *(uint *)(esp + 0x6bcu), *(uint *)(esp + 0x6c0u), *(uint *)(esp + 0x6c4u), *(uint *)(esp + 0x6c8u), *(uint *)(esp + 0x6ccu), *(uint *)(esp + 0x6d0u), *(uint *)(esp + 0x6d4u), *(uint *)(esp + 0x6d8u), *(uint *)(esp + 0x6dcu), *(uint *)(esp + 0x6e0u), *(uint *)(esp + 0x6e4u), *(uint *)(esp + 0x6e8u), *(uint *)(esp + 0x6ecu), *(uint *)(esp + 0x6f0u), *(uint *)(esp + 0x6f4u), *(uint *)(esp + 0x6f8u), *(uint *)(esp + 0x6fcu), *(uint *)(esp + 0x700u), *(uint *)(esp + 0x704u), *(uint *)(esp + 0x708u), *(uint *)(esp + 0x70cu), *(uint *)(esp + 0x710u), *(uint *)(esp + 0x714u), *(uint *)(esp + 0x718u), *(uint *)(esp + 0x71cu), *(uint *)(esp + 0x720u), *(uint *)(esp + 0x724u), *(uint *)(esp + 0x728u), *(uint *)(esp + 0x72cu), *(uint *)(esp + 0x730u), *(uint *)(esp + 0x734u), *(uint *)(esp + 0x738u), *(uint *)(esp + 0x73cu), *(uint *)(esp + 0x740u), *(uint *)(esp + 0x744u), *(uint *)(esp + 0x748u), *(uint *)(esp + 0x74cu), *(uint *)(esp + 0x750u), *(uint *)(esp + 0x754u), *(uint *)(esp + 0x758u), *(uint *)(esp + 0x75cu), *(uint *)(esp + 0x760u), *(uint *)(esp + 0x764u), *(uint *)(esp + 0x768u), *(uint *)(esp + 0x76cu), *(uint *)(esp + 0x770u), *(uint *)(esp + 0x774u), *(uint *)(esp + 0x778u), *(uint *)(esp + 0x77cu), *(uint *)(esp + 0x780u), *(uint *)(esp + 0x784u), *(uint *)(esp + 0x788u), *(uint *)(esp + 0x78cu), *(uint *)(esp + 0x790u), *(uint *)(esp + 0x794u), *(uint *)(esp + 0x798u), *(uint *)(esp + 0x79cu), *(uint *)(esp + 0x7a0u), *(uint *)(esp + 0x7a4u), *(uint *)(esp + 0x7a8u), *(uint *)(esp + 0x7acu), *(uint *)(esp + 0x7b0u), *(uint *)(esp + 0x7b4u), *(uint *)(esp + 0x7b8u), *(uint *)(esp + 0x7bcu), *(uint *)(esp + 0x7c0u), *(uint *)(esp + 0x7c4u), *(uint *)(esp + 0x7c8u), *(uint *)(esp + 0x7ccu), *(uint *)(esp + 0x7d0u), *(uint *)(esp + 0x7d4u), *(uint *)(esp + 0x7d8u), *(uint *)(esp + 0x7dcu), *(uint *)(esp + 0x7e0u), *(uint *)(esp + 0x7e4u), *(uint *)(esp + 0x7e8u), *(uint *)(esp + 0x7ecu), *(uint *)(esp + 0x7f0u), *(uint *)(esp + 0x7f4u), *(uint *)(esp + 0x7f8u), *(uint *)(esp + 0x7fcu), *(uint *)(esp + 0x800u), *(uint *)(esp + 0x804u), *(uint *)(esp + 0x808u), *(uint *)(esp + 0x80cu), *(uint *)(esp + 0x810u), *(uint *)(esp + 0x814u), *(uint *)(esp + 0x818u), *(uint *)(esp + 0x81cu), *(uint *)(esp + 0x820u), *(uint *)(esp + 0x824u), *(uint *)(esp + 0x828u), *(uint *)(esp + 0x82cu), *(uint *)(esp + 0x830u), *(uint *)(esp + 0x834u), *(uint *)(esp + 0x838u), *(uint *)(esp + 0x83cu), *(uint *)(esp + 0x840u), *(uint *)(esp + 0x844u), *(uint *)(esp + 0x848u), *(uint *)(esp + 0x84cu), *(uint *)(esp + 0x850u), *(uint *)(esp + 0x854u), *(uint *)(esp + 0x858u), *(uint *)(esp + 0x85cu), *(uint *)(esp + 0x860u), *(uint *)(esp + 0x864u), *(uint *)(esp + 0x868u), *(uint *)(esp + 0x86cu), *(uint *)(esp + 0x870u), *(uint *)(esp + 0x874u), *(uint *)(esp + 0x878u), *(uint *)(esp + 0x87cu), *(uint *)(esp + 0x880u), *(uint *)(esp + 0x884u), *(uint *)(esp + 0x888u), *(uint *)(esp + 0x88cu), *(uint *)(esp + 0x890u), *(uint *)(esp + 0x894u), *(uint *)(esp + 0x898u), *(uint *)(esp + 0x89cu), *(uint *)(esp + 0x8a0u), *(uint *)(esp + 0x8a4u), *(uint *)(esp + 0x8a8u), *(uint *)(esp + 0x8acu), *(uint *)(esp + 0x8b0u), *(uint *)(esp + 0x8b4u), *(uint *)(esp + 0x8b8u), *(uint *)(esp + 0x8bcu), *(uint *)(esp + 0x8c0u), *(uint *)(esp + 0x8c4u), *(uint *)(esp + 0x8c8u), *(uint *)(esp + 0x8ccu), *(uint *)(esp + 0x8d0u), *(uint *)(esp + 0x8d4u), *(uint *)(esp + 0x8d8u), *(uint *)(esp + 0x8dcu), *(uint *)(esp + 0x8e0u), *(uint *)(esp + 0x8e4u), *(uint *)(esp + 0x8e8u), *(uint *)(esp + 0x8ecu), *(uint *)(esp + 0x8f0u), *(uint *)(esp + 0x8f4u), *(uint *)(esp + 0x8f8u), *(uint *)(esp + 0x8fcu), *(uint *)(esp + 0x900u), *(uint *)(esp + 0x904u), *(uint *)(esp + 0x908u), *(uint *)(esp + 0x90cu), *(uint *)(esp + 0x910u), *(uint *)(esp + 0x914u), *(uint *)(esp + 0x918u), *(uint *)(esp + 0x91cu), *(uint *)(esp + 0x920u), *(uint *)(esp + 0x924u), *(uint *)(esp + 0x928u), *(uint *)(esp + 0x92cu), *(uint *)(esp + 0x930u), *(uint *)(esp + 0x934u), *(uint *)(esp + 0x938u), *(uint *)(esp + 0x93cu), *(uint *)(esp + 0x940u), *(uint *)(esp + 0x944u), *(uint *)(esp + 0x948u), *(uint *)(esp + 0x94cu), *(uint *)(esp + 0x950u), *(uint *)(esp + 0x954u), *(uint *)(esp + 0x958u), *(uint *)(esp + 0x95cu), *(uint *)(esp + 0x960u), *(uint *)(esp + 0x964u), *(uint *)(esp + 0x968u), *(uint *)(esp + 0x96cu), *(uint *)(esp + 0x970u), *(uint *)(esp + 0x974u), *(uint *)(esp + 0x978u), *(uint *)(esp + 0x97cu), *(uint *)(esp + 0x980u), *(uint *)(esp + 0x984u), *(uint *)(esp + 0x988u), *(uint *)(esp + 0x98cu), *(uint *)(esp + 0x990u), *(uint *)(esp + 0x994u), *(uint *)(esp + 0x998u), *(uint *)(esp + 0x99cu), *(uint *)(esp + 0x9a0u), *(uint *)(esp + 0x9a4u), *(uint *)(esp + 0x9a8u), *(uint *)(esp + 0x9acu), *(uint *)(esp + 0x9b0u), *(uint *)(esp + 0x9b4u), *(uint *)(esp + 0x9b8u), *(uint *)(esp + 0x9bcu), *(uint *)(esp + 0x9c0u), *(uint *)(esp + 0x9c4u), *(uint *)(esp + 0x9c8u), *(uint *)(esp + 0x9ccu), *(uint *)(esp + 0x9d0u), *(uint *)(esp + 0x9d4u), *(uint *)(esp + 0x9d8u), *(uint *)(esp + 0x9dcu), *(uint *)(esp + 0x9e0u), *(uint *)(esp + 0x9e4u), *(uint *)(esp + 0x9e8u), *(uint *)(esp + 0x9ecu), *(uint *)(esp + 0x9f0u), *(uint *)(esp + 0x9f4u), *(uint *)(esp + 0x9f8u), *(uint *)(esp + 0x9fcu), *(uint *)(esp + 0xa00u), *(uint *)(esp + 0xa04u), *(uint *)(esp + 0xa08u), *(uint *)(esp + 0xa0cu), *(uint *)(esp + 0xa10u), *(uint *)(esp + 0xa14u), *(uint *)(esp + 0xa18u), *(uint *)(esp + 0xa1cu), *(uint *)(esp + 0xa20u), *(uint *)(esp + 0xa24u)));
  esp += 0xa28u;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x13u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x1bu) = (uchar)(0x0u);
  eax = (uint)(FUN_0093a9a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6936b (60 insns) [esp_unbalanced] */
uint FUN_00c6936b(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[100];
  esp = (uint)&stk[67]; stk[67] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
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
  stk[87] = a19;
  stk[88] = a20;
  stk[89] = a21;
  stk[90] = a22;
  stk[91] = a23;
  stk[92] = a24;
  stk[93] = a25;
  stk[94] = a26;
  stk[95] = a27;
  stk[96] = a28;
  stk[97] = a29;
  stk[98] = a30;
  stk[99] = a31;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577820u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c69397;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69397;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c69399;
L_c69397: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c69399: ;
  fa = (*(uint *)(edi + 0x1d0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ecx = (uint)(esi);
  if ((fa == fb)) goto L_c693e3;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x13u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x1bu) = (uchar)(0x1u);
  eax = (uint)(FUN_0093a9a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(edi + 0x1d0u)));
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00bc9a80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa1cu;
  ghidra_edx = edx; return eax;
L_c693e3: ;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u), *(uint *)(esp + 0x64u), *(uint *)(esp + 0x68u), *(uint *)(esp + 0x6cu), *(uint *)(esp + 0x70u), *(uint *)(esp + 0x74u), *(uint *)(esp + 0x78u), *(uint *)(esp + 0x7cu), *(uint *)(esp + 0x80u), *(uint *)(esp + 0x84u), *(uint *)(esp + 0x88u), *(uint *)(esp + 0x8cu), *(uint *)(esp + 0x90u), *(uint *)(esp + 0x94u), *(uint *)(esp + 0x98u), *(uint *)(esp + 0x9cu), *(uint *)(esp + 0xa0u), *(uint *)(esp + 0xa4u), *(uint *)(esp + 0xa8u), *(uint *)(esp + 0xacu), *(uint *)(esp + 0xb0u), *(uint *)(esp + 0xb4u), *(uint *)(esp + 0xb8u), *(uint *)(esp + 0xbcu), *(uint *)(esp + 0xc0u), *(uint *)(esp + 0xc4u), *(uint *)(esp + 0xc8u), *(uint *)(esp + 0xccu), *(uint *)(esp + 0xd0u), *(uint *)(esp + 0xd4u), *(uint *)(esp + 0xd8u), *(uint *)(esp + 0xdcu), *(uint *)(esp + 0xe0u), *(uint *)(esp + 0xe4u), *(uint *)(esp + 0xe8u), *(uint *)(esp + 0xecu), *(uint *)(esp + 0xf0u), *(uint *)(esp + 0xf4u), *(uint *)(esp + 0xf8u), *(uint *)(esp + 0xfcu), *(uint *)(esp + 0x100u), *(uint *)(esp + 0x104u), *(uint *)(esp + 0x108u), *(uint *)(esp + 0x10cu), *(uint *)(esp + 0x110u), *(uint *)(esp + 0x114u), *(uint *)(esp + 0x118u), *(uint *)(esp + 0x11cu), *(uint *)(esp + 0x120u), *(uint *)(esp + 0x124u), *(uint *)(esp + 0x128u), *(uint *)(esp + 0x12cu), *(uint *)(esp + 0x130u), *(uint *)(esp + 0x134u), *(uint *)(esp + 0x138u), *(uint *)(esp + 0x13cu), *(uint *)(esp + 0x140u), *(uint *)(esp + 0x144u), *(uint *)(esp + 0x148u), *(uint *)(esp + 0x14cu), *(uint *)(esp + 0x150u), *(uint *)(esp + 0x154u), *(uint *)(esp + 0x158u), *(uint *)(esp + 0x15cu), *(uint *)(esp + 0x160u), *(uint *)(esp + 0x164u), *(uint *)(esp + 0x168u), *(uint *)(esp + 0x16cu), *(uint *)(esp + 0x170u), *(uint *)(esp + 0x174u), *(uint *)(esp + 0x178u), *(uint *)(esp + 0x17cu), *(uint *)(esp + 0x180u), *(uint *)(esp + 0x184u), *(uint *)(esp + 0x188u), *(uint *)(esp + 0x18cu), *(uint *)(esp + 0x190u), *(uint *)(esp + 0x194u), *(uint *)(esp + 0x198u), *(uint *)(esp + 0x19cu), *(uint *)(esp + 0x1a0u), *(uint *)(esp + 0x1a4u), *(uint *)(esp + 0x1a8u), *(uint *)(esp + 0x1acu), *(uint *)(esp + 0x1b0u), *(uint *)(esp + 0x1b4u), *(uint *)(esp + 0x1b8u), *(uint *)(esp + 0x1bcu), *(uint *)(esp + 0x1c0u), *(uint *)(esp + 0x1c4u), *(uint *)(esp + 0x1c8u), *(uint *)(esp + 0x1ccu), *(uint *)(esp + 0x1d0u), *(uint *)(esp + 0x1d4u), *(uint *)(esp + 0x1d8u), *(uint *)(esp + 0x1dcu), *(uint *)(esp + 0x1e0u), *(uint *)(esp + 0x1e4u), *(uint *)(esp + 0x1e8u), *(uint *)(esp + 0x1ecu), *(uint *)(esp + 0x1f0u), *(uint *)(esp + 0x1f4u), *(uint *)(esp + 0x1f8u), *(uint *)(esp + 0x1fcu), *(uint *)(esp + 0x200u), *(uint *)(esp + 0x204u), *(uint *)(esp + 0x208u), *(uint *)(esp + 0x20cu), *(uint *)(esp + 0x210u), *(uint *)(esp + 0x214u), *(uint *)(esp + 0x218u), *(uint *)(esp + 0x21cu), *(uint *)(esp + 0x220u), *(uint *)(esp + 0x224u), *(uint *)(esp + 0x228u), *(uint *)(esp + 0x22cu), *(uint *)(esp + 0x230u), *(uint *)(esp + 0x234u), *(uint *)(esp + 0x238u), *(uint *)(esp + 0x23cu), *(uint *)(esp + 0x240u), *(uint *)(esp + 0x244u), *(uint *)(esp + 0x248u), *(uint *)(esp + 0x24cu), *(uint *)(esp + 0x250u), *(uint *)(esp + 0x254u), *(uint *)(esp + 0x258u), *(uint *)(esp + 0x25cu), *(uint *)(esp + 0x260u), *(uint *)(esp + 0x264u), *(uint *)(esp + 0x268u), *(uint *)(esp + 0x26cu), *(uint *)(esp + 0x270u), *(uint *)(esp + 0x274u), *(uint *)(esp + 0x278u), *(uint *)(esp + 0x27cu), *(uint *)(esp + 0x280u), *(uint *)(esp + 0x284u), *(uint *)(esp + 0x288u), *(uint *)(esp + 0x28cu), *(uint *)(esp + 0x290u), *(uint *)(esp + 0x294u), *(uint *)(esp + 0x298u), *(uint *)(esp + 0x29cu), *(uint *)(esp + 0x2a0u), *(uint *)(esp + 0x2a4u), *(uint *)(esp + 0x2a8u), *(uint *)(esp + 0x2acu), *(uint *)(esp + 0x2b0u), *(uint *)(esp + 0x2b4u), *(uint *)(esp + 0x2b8u), *(uint *)(esp + 0x2bcu), *(uint *)(esp + 0x2c0u), *(uint *)(esp + 0x2c4u), *(uint *)(esp + 0x2c8u), *(uint *)(esp + 0x2ccu), *(uint *)(esp + 0x2d0u), *(uint *)(esp + 0x2d4u), *(uint *)(esp + 0x2d8u), *(uint *)(esp + 0x2dcu), *(uint *)(esp + 0x2e0u), *(uint *)(esp + 0x2e4u), *(uint *)(esp + 0x2e8u), *(uint *)(esp + 0x2ecu), *(uint *)(esp + 0x2f0u), *(uint *)(esp + 0x2f4u), *(uint *)(esp + 0x2f8u), *(uint *)(esp + 0x2fcu), *(uint *)(esp + 0x300u), *(uint *)(esp + 0x304u), *(uint *)(esp + 0x308u), *(uint *)(esp + 0x30cu), *(uint *)(esp + 0x310u), *(uint *)(esp + 0x314u), *(uint *)(esp + 0x318u), *(uint *)(esp + 0x31cu), *(uint *)(esp + 0x320u), *(uint *)(esp + 0x324u), *(uint *)(esp + 0x328u), *(uint *)(esp + 0x32cu), *(uint *)(esp + 0x330u), *(uint *)(esp + 0x334u), *(uint *)(esp + 0x338u), *(uint *)(esp + 0x33cu), *(uint *)(esp + 0x340u), *(uint *)(esp + 0x344u), *(uint *)(esp + 0x348u), *(uint *)(esp + 0x34cu), *(uint *)(esp + 0x350u), *(uint *)(esp + 0x354u), *(uint *)(esp + 0x358u), *(uint *)(esp + 0x35cu), *(uint *)(esp + 0x360u), *(uint *)(esp + 0x364u), *(uint *)(esp + 0x368u), *(uint *)(esp + 0x36cu), *(uint *)(esp + 0x370u), *(uint *)(esp + 0x374u), *(uint *)(esp + 0x378u), *(uint *)(esp + 0x37cu), *(uint *)(esp + 0x380u), *(uint *)(esp + 0x384u), *(uint *)(esp + 0x388u), *(uint *)(esp + 0x38cu), *(uint *)(esp + 0x390u), *(uint *)(esp + 0x394u), *(uint *)(esp + 0x398u), *(uint *)(esp + 0x39cu), *(uint *)(esp + 0x3a0u), *(uint *)(esp + 0x3a4u), *(uint *)(esp + 0x3a8u), *(uint *)(esp + 0x3acu), *(uint *)(esp + 0x3b0u), *(uint *)(esp + 0x3b4u), *(uint *)(esp + 0x3b8u), *(uint *)(esp + 0x3bcu), *(uint *)(esp + 0x3c0u), *(uint *)(esp + 0x3c4u), *(uint *)(esp + 0x3c8u), *(uint *)(esp + 0x3ccu), *(uint *)(esp + 0x3d0u), *(uint *)(esp + 0x3d4u), *(uint *)(esp + 0x3d8u), *(uint *)(esp + 0x3dcu), *(uint *)(esp + 0x3e0u), *(uint *)(esp + 0x3e4u), *(uint *)(esp + 0x3e8u), *(uint *)(esp + 0x3ecu), *(uint *)(esp + 0x3f0u), *(uint *)(esp + 0x3f4u), *(uint *)(esp + 0x3f8u), *(uint *)(esp + 0x3fcu), *(uint *)(esp + 0x400u), *(uint *)(esp + 0x404u), *(uint *)(esp + 0x408u), *(uint *)(esp + 0x40cu), *(uint *)(esp + 0x410u), *(uint *)(esp + 0x414u), *(uint *)(esp + 0x418u), *(uint *)(esp + 0x41cu), *(uint *)(esp + 0x420u), *(uint *)(esp + 0x424u), *(uint *)(esp + 0x428u), *(uint *)(esp + 0x42cu), *(uint *)(esp + 0x430u), *(uint *)(esp + 0x434u), *(uint *)(esp + 0x438u), *(uint *)(esp + 0x43cu), *(uint *)(esp + 0x440u), *(uint *)(esp + 0x444u), *(uint *)(esp + 0x448u), *(uint *)(esp + 0x44cu), *(uint *)(esp + 0x450u), *(uint *)(esp + 0x454u), *(uint *)(esp + 0x458u), *(uint *)(esp + 0x45cu), *(uint *)(esp + 0x460u), *(uint *)(esp + 0x464u), *(uint *)(esp + 0x468u), *(uint *)(esp + 0x46cu), *(uint *)(esp + 0x470u), *(uint *)(esp + 0x474u), *(uint *)(esp + 0x478u), *(uint *)(esp + 0x47cu), *(uint *)(esp + 0x480u), *(uint *)(esp + 0x484u), *(uint *)(esp + 0x488u), *(uint *)(esp + 0x48cu), *(uint *)(esp + 0x490u), *(uint *)(esp + 0x494u), *(uint *)(esp + 0x498u), *(uint *)(esp + 0x49cu), *(uint *)(esp + 0x4a0u), *(uint *)(esp + 0x4a4u), *(uint *)(esp + 0x4a8u), *(uint *)(esp + 0x4acu), *(uint *)(esp + 0x4b0u), *(uint *)(esp + 0x4b4u), *(uint *)(esp + 0x4b8u), *(uint *)(esp + 0x4bcu), *(uint *)(esp + 0x4c0u), *(uint *)(esp + 0x4c4u), *(uint *)(esp + 0x4c8u), *(uint *)(esp + 0x4ccu), *(uint *)(esp + 0x4d0u), *(uint *)(esp + 0x4d4u), *(uint *)(esp + 0x4d8u), *(uint *)(esp + 0x4dcu), *(uint *)(esp + 0x4e0u), *(uint *)(esp + 0x4e4u), *(uint *)(esp + 0x4e8u), *(uint *)(esp + 0x4ecu), *(uint *)(esp + 0x4f0u), *(uint *)(esp + 0x4f4u), *(uint *)(esp + 0x4f8u), *(uint *)(esp + 0x4fcu), *(uint *)(esp + 0x500u), *(uint *)(esp + 0x504u), *(uint *)(esp + 0x508u), *(uint *)(esp + 0x50cu), *(uint *)(esp + 0x510u), *(uint *)(esp + 0x514u), *(uint *)(esp + 0x518u), *(uint *)(esp + 0x51cu), *(uint *)(esp + 0x520u), *(uint *)(esp + 0x524u), *(uint *)(esp + 0x528u), *(uint *)(esp + 0x52cu), *(uint *)(esp + 0x530u), *(uint *)(esp + 0x534u), *(uint *)(esp + 0x538u), *(uint *)(esp + 0x53cu), *(uint *)(esp + 0x540u), *(uint *)(esp + 0x544u), *(uint *)(esp + 0x548u), *(uint *)(esp + 0x54cu), *(uint *)(esp + 0x550u), *(uint *)(esp + 0x554u), *(uint *)(esp + 0x558u), *(uint *)(esp + 0x55cu), *(uint *)(esp + 0x560u), *(uint *)(esp + 0x564u), *(uint *)(esp + 0x568u), *(uint *)(esp + 0x56cu), *(uint *)(esp + 0x570u), *(uint *)(esp + 0x574u), *(uint *)(esp + 0x578u), *(uint *)(esp + 0x57cu), *(uint *)(esp + 0x580u), *(uint *)(esp + 0x584u), *(uint *)(esp + 0x588u), *(uint *)(esp + 0x58cu), *(uint *)(esp + 0x590u), *(uint *)(esp + 0x594u), *(uint *)(esp + 0x598u), *(uint *)(esp + 0x59cu), *(uint *)(esp + 0x5a0u), *(uint *)(esp + 0x5a4u), *(uint *)(esp + 0x5a8u), *(uint *)(esp + 0x5acu), *(uint *)(esp + 0x5b0u), *(uint *)(esp + 0x5b4u), *(uint *)(esp + 0x5b8u), *(uint *)(esp + 0x5bcu), *(uint *)(esp + 0x5c0u), *(uint *)(esp + 0x5c4u), *(uint *)(esp + 0x5c8u), *(uint *)(esp + 0x5ccu), *(uint *)(esp + 0x5d0u), *(uint *)(esp + 0x5d4u), *(uint *)(esp + 0x5d8u), *(uint *)(esp + 0x5dcu), *(uint *)(esp + 0x5e0u), *(uint *)(esp + 0x5e4u), *(uint *)(esp + 0x5e8u), *(uint *)(esp + 0x5ecu), *(uint *)(esp + 0x5f0u), *(uint *)(esp + 0x5f4u), *(uint *)(esp + 0x5f8u), *(uint *)(esp + 0x5fcu), *(uint *)(esp + 0x600u), *(uint *)(esp + 0x604u), *(uint *)(esp + 0x608u), *(uint *)(esp + 0x60cu), *(uint *)(esp + 0x610u), *(uint *)(esp + 0x614u), *(uint *)(esp + 0x618u), *(uint *)(esp + 0x61cu), *(uint *)(esp + 0x620u), *(uint *)(esp + 0x624u), *(uint *)(esp + 0x628u), *(uint *)(esp + 0x62cu), *(uint *)(esp + 0x630u), *(uint *)(esp + 0x634u), *(uint *)(esp + 0x638u), *(uint *)(esp + 0x63cu), *(uint *)(esp + 0x640u), *(uint *)(esp + 0x644u), *(uint *)(esp + 0x648u), *(uint *)(esp + 0x64cu), *(uint *)(esp + 0x650u), *(uint *)(esp + 0x654u), *(uint *)(esp + 0x658u), *(uint *)(esp + 0x65cu), *(uint *)(esp + 0x660u), *(uint *)(esp + 0x664u), *(uint *)(esp + 0x668u), *(uint *)(esp + 0x66cu), *(uint *)(esp + 0x670u), *(uint *)(esp + 0x674u), *(uint *)(esp + 0x678u), *(uint *)(esp + 0x67cu), *(uint *)(esp + 0x680u), *(uint *)(esp + 0x684u), *(uint *)(esp + 0x688u), *(uint *)(esp + 0x68cu), *(uint *)(esp + 0x690u), *(uint *)(esp + 0x694u), *(uint *)(esp + 0x698u), *(uint *)(esp + 0x69cu), *(uint *)(esp + 0x6a0u), *(uint *)(esp + 0x6a4u), *(uint *)(esp + 0x6a8u), *(uint *)(esp + 0x6acu), *(uint *)(esp + 0x6b0u), *(uint *)(esp + 0x6b4u), *(uint *)(esp + 0x6b8u), *(uint *)(esp + 0x6bcu), *(uint *)(esp + 0x6c0u), *(uint *)(esp + 0x6c4u), *(uint *)(esp + 0x6c8u), *(uint *)(esp + 0x6ccu), *(uint *)(esp + 0x6d0u), *(uint *)(esp + 0x6d4u), *(uint *)(esp + 0x6d8u), *(uint *)(esp + 0x6dcu), *(uint *)(esp + 0x6e0u), *(uint *)(esp + 0x6e4u), *(uint *)(esp + 0x6e8u), *(uint *)(esp + 0x6ecu), *(uint *)(esp + 0x6f0u), *(uint *)(esp + 0x6f4u), *(uint *)(esp + 0x6f8u), *(uint *)(esp + 0x6fcu), *(uint *)(esp + 0x700u), *(uint *)(esp + 0x704u), *(uint *)(esp + 0x708u), *(uint *)(esp + 0x70cu), *(uint *)(esp + 0x710u), *(uint *)(esp + 0x714u), *(uint *)(esp + 0x718u), *(uint *)(esp + 0x71cu), *(uint *)(esp + 0x720u), *(uint *)(esp + 0x724u), *(uint *)(esp + 0x728u), *(uint *)(esp + 0x72cu), *(uint *)(esp + 0x730u), *(uint *)(esp + 0x734u), *(uint *)(esp + 0x738u), *(uint *)(esp + 0x73cu), *(uint *)(esp + 0x740u), *(uint *)(esp + 0x744u), *(uint *)(esp + 0x748u), *(uint *)(esp + 0x74cu), *(uint *)(esp + 0x750u), *(uint *)(esp + 0x754u), *(uint *)(esp + 0x758u), *(uint *)(esp + 0x75cu), *(uint *)(esp + 0x760u), *(uint *)(esp + 0x764u), *(uint *)(esp + 0x768u), *(uint *)(esp + 0x76cu), *(uint *)(esp + 0x770u), *(uint *)(esp + 0x774u), *(uint *)(esp + 0x778u), *(uint *)(esp + 0x77cu), *(uint *)(esp + 0x780u), *(uint *)(esp + 0x784u), *(uint *)(esp + 0x788u), *(uint *)(esp + 0x78cu), *(uint *)(esp + 0x790u), *(uint *)(esp + 0x794u), *(uint *)(esp + 0x798u), *(uint *)(esp + 0x79cu), *(uint *)(esp + 0x7a0u), *(uint *)(esp + 0x7a4u), *(uint *)(esp + 0x7a8u), *(uint *)(esp + 0x7acu), *(uint *)(esp + 0x7b0u), *(uint *)(esp + 0x7b4u), *(uint *)(esp + 0x7b8u), *(uint *)(esp + 0x7bcu), *(uint *)(esp + 0x7c0u), *(uint *)(esp + 0x7c4u), *(uint *)(esp + 0x7c8u), *(uint *)(esp + 0x7ccu), *(uint *)(esp + 0x7d0u), *(uint *)(esp + 0x7d4u), *(uint *)(esp + 0x7d8u), *(uint *)(esp + 0x7dcu), *(uint *)(esp + 0x7e0u), *(uint *)(esp + 0x7e4u), *(uint *)(esp + 0x7e8u), *(uint *)(esp + 0x7ecu), *(uint *)(esp + 0x7f0u), *(uint *)(esp + 0x7f4u), *(uint *)(esp + 0x7f8u), *(uint *)(esp + 0x7fcu), *(uint *)(esp + 0x800u), *(uint *)(esp + 0x804u), *(uint *)(esp + 0x808u), *(uint *)(esp + 0x80cu), *(uint *)(esp + 0x810u), *(uint *)(esp + 0x814u), *(uint *)(esp + 0x818u), *(uint *)(esp + 0x81cu), *(uint *)(esp + 0x820u), *(uint *)(esp + 0x824u), *(uint *)(esp + 0x828u), *(uint *)(esp + 0x82cu), *(uint *)(esp + 0x830u), *(uint *)(esp + 0x834u), *(uint *)(esp + 0x838u), *(uint *)(esp + 0x83cu), *(uint *)(esp + 0x840u), *(uint *)(esp + 0x844u), *(uint *)(esp + 0x848u), *(uint *)(esp + 0x84cu), *(uint *)(esp + 0x850u), *(uint *)(esp + 0x854u), *(uint *)(esp + 0x858u), *(uint *)(esp + 0x85cu), *(uint *)(esp + 0x860u), *(uint *)(esp + 0x864u), *(uint *)(esp + 0x868u), *(uint *)(esp + 0x86cu), *(uint *)(esp + 0x870u), *(uint *)(esp + 0x874u), *(uint *)(esp + 0x878u), *(uint *)(esp + 0x87cu), *(uint *)(esp + 0x880u), *(uint *)(esp + 0x884u), *(uint *)(esp + 0x888u), *(uint *)(esp + 0x88cu), *(uint *)(esp + 0x890u), *(uint *)(esp + 0x894u), *(uint *)(esp + 0x898u), *(uint *)(esp + 0x89cu), *(uint *)(esp + 0x8a0u), *(uint *)(esp + 0x8a4u), *(uint *)(esp + 0x8a8u), *(uint *)(esp + 0x8acu), *(uint *)(esp + 0x8b0u), *(uint *)(esp + 0x8b4u), *(uint *)(esp + 0x8b8u), *(uint *)(esp + 0x8bcu), *(uint *)(esp + 0x8c0u), *(uint *)(esp + 0x8c4u), *(uint *)(esp + 0x8c8u), *(uint *)(esp + 0x8ccu), *(uint *)(esp + 0x8d0u), *(uint *)(esp + 0x8d4u), *(uint *)(esp + 0x8d8u), *(uint *)(esp + 0x8dcu), *(uint *)(esp + 0x8e0u), *(uint *)(esp + 0x8e4u), *(uint *)(esp + 0x8e8u), *(uint *)(esp + 0x8ecu), *(uint *)(esp + 0x8f0u), *(uint *)(esp + 0x8f4u), *(uint *)(esp + 0x8f8u), *(uint *)(esp + 0x8fcu), *(uint *)(esp + 0x900u), *(uint *)(esp + 0x904u), *(uint *)(esp + 0x908u), *(uint *)(esp + 0x90cu), *(uint *)(esp + 0x910u), *(uint *)(esp + 0x914u), *(uint *)(esp + 0x918u), *(uint *)(esp + 0x91cu), *(uint *)(esp + 0x920u), *(uint *)(esp + 0x924u), *(uint *)(esp + 0x928u), *(uint *)(esp + 0x92cu), *(uint *)(esp + 0x930u), *(uint *)(esp + 0x934u), *(uint *)(esp + 0x938u), *(uint *)(esp + 0x93cu), *(uint *)(esp + 0x940u), *(uint *)(esp + 0x944u), *(uint *)(esp + 0x948u), *(uint *)(esp + 0x94cu), *(uint *)(esp + 0x950u), *(uint *)(esp + 0x954u), *(uint *)(esp + 0x958u), *(uint *)(esp + 0x95cu), *(uint *)(esp + 0x960u), *(uint *)(esp + 0x964u), *(uint *)(esp + 0x968u), *(uint *)(esp + 0x96cu), *(uint *)(esp + 0x970u), *(uint *)(esp + 0x974u), *(uint *)(esp + 0x978u), *(uint *)(esp + 0x97cu), *(uint *)(esp + 0x980u), *(uint *)(esp + 0x984u), *(uint *)(esp + 0x988u), *(uint *)(esp + 0x98cu), *(uint *)(esp + 0x990u), *(uint *)(esp + 0x994u), *(uint *)(esp + 0x998u), *(uint *)(esp + 0x99cu), *(uint *)(esp + 0x9a0u), *(uint *)(esp + 0x9a4u), *(uint *)(esp + 0x9a8u), *(uint *)(esp + 0x9acu), *(uint *)(esp + 0x9b0u), *(uint *)(esp + 0x9b4u), *(uint *)(esp + 0x9b8u), *(uint *)(esp + 0x9bcu), *(uint *)(esp + 0x9c0u), *(uint *)(esp + 0x9c4u), *(uint *)(esp + 0x9c8u), *(uint *)(esp + 0x9ccu), *(uint *)(esp + 0x9d0u), *(uint *)(esp + 0x9d4u), *(uint *)(esp + 0x9d8u), *(uint *)(esp + 0x9dcu), *(uint *)(esp + 0x9e0u), *(uint *)(esp + 0x9e4u), *(uint *)(esp + 0x9e8u), *(uint *)(esp + 0x9ecu), *(uint *)(esp + 0x9f0u), *(uint *)(esp + 0x9f4u), *(uint *)(esp + 0x9f8u), *(uint *)(esp + 0x9fcu), *(uint *)(esp + 0xa00u), *(uint *)(esp + 0xa04u), *(uint *)(esp + 0xa08u), *(uint *)(esp + 0xa0cu), *(uint *)(esp + 0xa10u), *(uint *)(esp + 0xa14u), *(uint *)(esp + 0xa18u), *(uint *)(esp + 0xa1cu), *(uint *)(esp + 0xa20u), *(uint *)(esp + 0xa24u)));
  esp += 0xa28u;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x13u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x1bu) = (uchar)(0x0u);
  eax = (uint)(FUN_0093a9a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa1cu;
  ghidra_edx = edx; return eax;
}

uint LAB_00c6936b(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31) { return FUN_00c6936b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31); }

/* lifted from 0x00c69420 (97 insns) */
uint FUNCI_00c69420(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[722];
  esp = (uint)&stk[720]; stk[720] = 0u;
  stk[721] = a0;
  esp -= 0xa1cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa28u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69483;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  eax = FUNCI_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69483;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x108u));
  eax = FUNCI_00bfc540(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69483;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c69485;
L_c69483: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c69485: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577820u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c694a7;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)(FUN_00693e10(ecx, *(uint *)esp));
  esp += 0x4u;
L_c694a7: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ecx = (uint)(esi);
  *(uchar *)(esp + 0xfu) = (uchar)(0x0u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)((esp + 0xfu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0093ac80(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fa = (*(uchar *)(esp + 0xfu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c69524;
  ebx = (uint)((*(uint *)(edi + 0x1d0u)));
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_c694ed;
  ecx = (uint)(ebx);
  FUN_00bcae90(ecx);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c694ed: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x146a6ecu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x670u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c69514;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bcb2a0(ecx));
  goto L_c69516;
L_c69514: ;
  eax = (uint)(0u);
  fr = 0u;
L_c69516: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  *(uint *)(edi + 0x1d0u) = (uint)(eax);
  eax = FUNCI_00bc9ac0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c69524: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69710 (2 insns) */
uint FUN_00c69710(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00c69420(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69720 (2 insns) */
uint FUN_00c69720(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00c69300(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69730 (2 insns) */
uint FUN_00c69730(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00c69300(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c697e0 (15 insns) */
uint FUN_00c697e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00b183f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c697fb;
  ecx = (uint)(esi);
  FUN_00c69600(ecx);
L_c697fb: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69810 (2 insns) */
uint FUN_00c69810(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c697a0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69840 (1 insns) */
uint FUN_00c69840(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  eax = FUNCI_00e92ca0(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69880 (115 insns) [esp_unbalanced] */
uint FUN_00c69880(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1471894u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x34u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  edi = (uint)(eax);
  esp += 0x18u;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c698b3;
  ecx = (uint)(edi);
  eax = FUNCI_00e92af0(ecx); edx = ghidra_edx;
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1471860u)));
  goto L_c698b5;
L_c698b3: ;
  edi = (uint)(0u);
  fr = 0u;
L_c698b5: ;
  eax = (uint)((*(uint *)(edi)));
  esi = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(eax + 0x24u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c69991;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x6ef0ec9u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c69991;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c69986;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d520());
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x83a34042u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_c6991d;
  fa = (*(uint *)(esi + 0x40u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(esi + 0x40u) = (uint)(fr);
L_c6991d: ;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0xa8u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(esi + 0x90u)));
  eax = (uint)((*(uint *)(edi)));
  fa = ecx; fb = 0x18u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = edx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x28u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  eax = (uint)((*(uint *)(esi + 0x40u)));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if (((int)fa <= (int)fb)) goto L_c69963;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0x40u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c69963: ;
  edx = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)((*(uint *)(esi)));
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
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x8u; /* fix_lift_stack F */
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c69986: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c69991: ;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69a00 (39 insns) */
uint FUN_00c69a00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  fa = edi & 0xffffffffu; fb = 0xee3f516eu & 0xffffffffu;
  if ((fa == fb)) goto L_c69a5e;
  fa = edi & 0xffffffffu; fb = 0x2a0349au & 0xffffffffu;
  if ((fa == fb)) goto L_c69a5e;
  fa = edi & 0xffffffffu; fb = 0x102a041au & 0xffffffffu;
  if ((fa == fb)) goto L_c69a48;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b18460(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c69a60;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x120u));
  eax = (uint)(FUN_00bfc380(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c69a60;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x34u));
  eax = (uint)(FUN_00c884f0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c69a48: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c69a57;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)((esi + 0x108u));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c69a57: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c69a5e: ;
  eax = (uint)(esi);
L_c69a60: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69a70 (34 insns) [alloca] */
uint FUNCI_00c69a70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[16456];
  esp = (uint)&stk[16454]; stk[16454] = 0u;
  stk[16455] = a0;
  eax = (uint)(0x1428u);
  esp -= eax;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x1438u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00b18420(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(eax);
  tmp = (uint)(((uint)GIMG(0x157a1f8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15778f0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xa2cu));
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xa24u));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = eax; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1428u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69af0 (71 insns) */
uint FUN_00c69af0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa28u)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  esi = (uint)(ecx);
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x34u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = FUNCI_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69b45;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c69b45;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c69b47;
L_c69b45: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c69b47: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x120u));
  eax = FUNCI_00bfc540(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69b5f;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c69b5f;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c69b61;
L_c69b5f: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c69b61: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15778f0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c69b9c;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)(FUN_00693e10(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69b9c;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(esi + 0xa5u) = (uchar)(0x0u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c69b9c: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(esi + 0xa5u) = (uchar)((eax & 0xffu));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69be0 (34 insns) [alloca] */
// upstream: Simulator::cGameData::WriteAsText (vtable_names.txt)
uint Simulator_cGameData_WriteAsText_869be0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[16456];
  esp = (uint)&stk[16454]; stk[16454] = 0u;
  stk[16455] = a0;
  eax = (uint)(0x1428u);
  esp -= eax;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x1438u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00b18420(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(eax);
  tmp = (uint)(((uint)GIMG(0x157a1f8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577a98u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xa2cu));
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xa24u));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = eax; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1428u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69c60 (59 insns) [esp_unbalanced] */
uint FUNCI_00c69c60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0xcu) = (uint)(0x1b92b27u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69cbb;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  eax = FUNCI_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69cbb;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c69cbd;
L_c69cbb: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c69cbd: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577a98u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c69cf1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69cf1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c69cf1: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69d00 (58 insns) */
uint FUNCI_00c69d00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69d53;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  eax = FUNCI_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69d53;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c69d55;
L_c69d53: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c69d55: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577a98u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c69d89;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)(FUN_00693e10(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69d89;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c69d89: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69da0 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_869da0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x52aa6122u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69db0 (10 insns) */
uint FUN_00c69db0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = ecx & 0xffffffffu; fb = 0xee3f516eu & 0xffffffffu;
  if ((fa == fb)) goto L_c69dd1;
  fa = ecx & 0xffffffffu; fb = 0x52aa6117u & 0xffffffffu;
  if ((fa == fb)) goto L_c69dd1;
  *(uint *)(esp + 0x4u) = (uint)(ecx);
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b18460(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c69dd1: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69de0 (23 insns) */
// upstream: Simulator::cGameData::WriteAsText (vtable_names.txt)
uint Simulator_cGameData_WriteAsText_869de0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00b18420(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577bc8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (uint)(eax);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = eax; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69e30 (12 insns) */
uint FUN_00c69e30(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c69e49;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69e49;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
L_c69e49: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69e50 (49 insns) */
uint FUN_00c69e50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577bc8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c69ec4;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)(FUN_00693e10(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c69ec4;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c69ec4: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c69f70 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_869f70(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x1be418eu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a080 (17 insns) */
uint FUN_00c6a080(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a0b0 (17 insns) */
uint FUN_00c6a0b0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a0e0 (8 insns) */
uint FUN_00c6a0e0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  ghidra_xmm xm[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(eax + 0x20u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)());
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1693e3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp += 0x4u;
  *(uint *)(eax) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a100 (43 insns) */
uint FUNCI_00c6a100(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(uint *)(eax + 0x84u)); fb = 0x4000u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x84u) = (uint)(fr);
  esp -= 0x1cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((eax + 0x34u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(eax + 0xa5u) = (uchar)(0x1u);
  eax = (uint)(FUN_00b3d350());
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b82970(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x38u)));
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)((*(uint *)(esi)));
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00b7f190(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(ebx + 0x3cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a340 (6 insns) */
uint FUN_00c6a340(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1471a98u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15778f0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a360 (2 insns) */
uint FUN_00c6a360(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2a034cdu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a370 (2 insns) */
uint FUN_00c6a370(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2a0349au);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a380 (7 insns) */
uint FUN_00c6a380(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx - 0x120u));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6a391;
  eax = (uint)((ecx - 0xecu));
  ghidra_edx = edx; return eax;
L_c6a391: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a3a0 (2 insns) */
uint FUN_00c6a3a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c69a00(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a3b0 (2 insns) */
uint FUN_00c6a3b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6b020(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a3c0 (2 insns) */
uint FUN_00c6a3c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c6a340(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a3d0 (2 insns) */
uint FUN_00c6a3d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6b020(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a3e0 (2 insns) */
uint FUN_00c6a3e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c69af0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a3f0 (2 insns) */
uint FUN_00c6a3f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c69a00(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a400 (2 insns) */
uint FUN_00c6a400(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6b020(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a410 (2 insns) */
uint FUN_00c6a410(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6b020(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a420 (2 insns) */
uint FUN_00c6a420(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c69a00(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a430 (45 insns) */
uint FUNCI_00c6a430(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x34u));
  ebx = (uint)((esi + 0x108u));
  ebp = (uint)((esi + 0x120u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1471a28u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1471a14u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1471950u)));
  *(uint *)(ebx) = (uint)(((uint)GIMG(0x1471a7cu)));
  *(uint *)(ebp + 0x0u) = (uint)(((uint)GIMG(0x14718e8u)));
  ecx = (uint)((*(uint *)(esi + 0x21cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6a476;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6a476: ;
  ecx = (uint)((*(uint *)(esi + 0x218u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6a487;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6a487: ;
  ecx = (uint)((esi + 0x1f8u));
  FUN_00b638b0(ecx);
  ecx = (uint)((*(uint *)(esi + 0x1f4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6a4a3;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6a4a3: ;
  ecx = (uint)(ebp);
  eax = FUNCI_00bfcd00(ecx); edx = ghidra_edx;
  ecx = (uint)(ebx);
  FUN_00ac0520(ecx);
  ecx = (uint)(edi);
  eax = FUNCI_00c8a420(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a550 (90 insns) [esp_unbalanced] */
uint FUN_00c6a550(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa1cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa28u)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  esi = (uint)(ecx);
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0xcu) = (uint)(0x2a0349au);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6a5bb;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x34u));
  eax = FUNCI_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6a5bb;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x120u));
  eax = FUNCI_00bfc4a0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  *(uchar *)(esp + 0xbu) = (uchar)(0x1u);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6a5c0;
L_c6a5bb: ;
  *(uchar *)(esp + 0xbu) = (uchar)(0x0u);
L_c6a5c0: ;
  ecx = (uint)((*(uint *)(esi + 0x1f4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6a5f0;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6a5f0;
  ecx = (uint)((*(uint *)(esi + 0x1f4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6a5f0;
  *(uint *)(esi + 0x1f4u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6a5f0: ;
  ecx = (uint)((*(uint *)(esi + 0x218u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6a620;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6a620;
  ecx = (uint)((*(uint *)(esi + 0x218u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6a620;
  *(uint *)(esi + 0x218u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6a620: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15778f0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fa = (*(uchar *)(esp + 0xbu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6a656;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6a656;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa1cu;
  ghidra_edx = edx; return eax;
L_c6a656: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a8d0 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_86a8d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1471becu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577a98u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a8f0 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_86a8f0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x1b92b27u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a900 (2 insns) */
uint FUN_00c6a900(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6b370(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a910 (2 insns) */
uint FUN_00c6a910(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00c69d00(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a920 (2 insns) */
uint FUN_00c6a920(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00c69c60(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a930 (2 insns) */
uint FUN_00c6a930(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6b370(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a940 (2 insns) */
uint FUN_00c6a940(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_86a8d0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a950 (2 insns) */
uint FUN_00c6a950(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6b370(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6a970 (25 insns) */
uint FUNCI_00c6a970(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x34u));
  ebx = (uint)((esi + 0x108u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1471b98u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1471b84u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1471ac0u)));
  *(uint *)(ebx) = (uint)(((uint)GIMG(0x1471aa4u)));
  ecx = (uint)((*(uint *)(esi + 0x128u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6a9a8;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6a9a8: ;
  ecx = (uint)(ebx);
  FUN_00ac0520(ecx);
  ecx = (uint)(edi);
  eax = FUNCI_00c8a420(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6aa10 (7 insns) */
uint FUN_00c6aa10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0xf4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6aa21;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(eax + 0x84u))) & 0xffu);
  ghidra_edx = edx; return eax;
L_c6aa21: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6aab0 (79 insns) */
uint FUNCI_00c6aab0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  esp -= 0x1cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)((*(uint *)(edi + 0x34u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  esi = (uint)((edi + 0x34u));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (uint)((*(uint *)(esp + 0x2cu)));
  ecx = (uint)(eax);
  xm[0].u[0] = *(uint *)(ecx); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ebx);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_c6aafa;
  xm[0].u[0] = *(uint *)(ecx + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ebx + 0x4u);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_c6aafa;
  xm[0].u[0] = *(uint *)(ecx + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ebx + 0x8u);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_c6ab87;
L_c6aafa: ;
  fa = (*(uint *)(edi + 0x12cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c6ab39;
  eax = (uint)(FUN_00b3d350());
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6ab39;
  eax = (uint)(FUN_00b3d350());
  fa = (*(uint *)(eax + 0x24u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c6ab39;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)((*(uint *)(eax + 0x24u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edi + 0x12cu)));
  eax = (uint)((*(uint *)(eax + 0x58u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uint *)(edi + 0x12cu) = (uint)(0x0u);
L_c6ab39: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esi)));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = FUNCI_00b815a0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edx = (uint)((*(uint *)(ebp + 0x38u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b7f190(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x3cu)));
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uchar *)(edi + 0x120u) = (uchar)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c6ab87: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6ace0 (22 insns) */
uint FUNCI_00c6ace0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((*(uint *)(ecx + 0x160u)));
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x4u))) & 0xffu);
  *(uchar *)(ecx + 0x218u) = (uchar)((edx & 0xffu));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6acfa;
  *(uchar *)(eax + 0xa9u) = (uchar)((edx & 0xffu));
L_c6acfa: ;
  fr = (edx & 0xffu) & (edx & 0xffu);
  if ((fr == 0u)) goto L_c6ad20;
  eax = (uint)((*(uint *)(ecx + 0x54u)));
  ecx = (uint)((*(uint *)(ecx + 0x58u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c6ad20;
  edx = (edx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  goto L_c6ad10;
L_c6ad10: ;
  esi = (uint)((*(uint *)(eax)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uchar *)(esi + 0x1ecu) = (uchar)((edx & 0xffu));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_c6ad10;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_c6ad20: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6ae30 (16 insns) */
uint FUN_00c6ae30(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(eax + 0x20u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)());
  ecx = (uint)(0x1u);
  esp += 0x4u;
  fr = (*(uchar *)((uint)GIMG(0x1693e4cu))) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_c6ae50;
  fa = (*(uint *)((uint)GIMG(0x1693e4cu))); fb = ecx;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x1693e4cu)) = (uint)(fr);
L_c6ae50: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693e40u))));
  *(uint *)(eax) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x1693e44u))));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693e48u))));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6aed0 (2 insns) */
uint FUN_00c6aed0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a9c0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6aee0 (2 insns) */
uint FUN_00c6aee0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c6a550(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6aef0 (2 insns) */
uint FUN_00c6aef0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a9c0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6af00 (2 insns) */
uint FUN_00c6af00(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a4d0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6af10 (2 insns) */
uint FUN_00c6af10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a4d0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6af20 (2 insns) */
uint FUN_00c6af20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c6a550(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6af30 (2 insns) */
uint FUN_00c6af30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6b040 (203 insns) */
uint FUNCI_00c6b040(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[92];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[90]; stk[90] = 0u;
  stk[91] = a0;
  esp -= 0x48u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x1f0u)));
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c6b33b;
  fa = eax & 0xffffffffu; fb = 0x7fffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c6b33b;
  ecx = (uint)((*(uint *)(esi + 0x1f4u)));
  fa = (*(uchar *)(ecx + 0x190u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c6b33b;
  fa = eax; fb = (*(uint *)(esp + 0x50u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  *(uint *)(esp + 0x50u) = (uint)(eax);
  eax = (uint)((esp + 0x4u));
  if (((fr & 0x80000000u) != 0u)) goto L_c6b08c;
  eax = (uint)((esp + 0x50u));
L_c6b08c: ;
  eax = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x1f0u) = (uint)(eax);
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c6b33b;
  *(uint *)(esi + 0x1e8u) = (uint)(0x3u);
  *(uchar *)(esi + 0x1ecu) = (uchar)(0x1u);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6b0b8;
  *(uchar *)(ecx + 0xfcu) = (uchar)(0x1u);
L_c6b0b8: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c6a100(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((esi + 0x1f8u));
  eax = FUNCI_00bc3130(ecx); edx = ghidra_edx;
  edi = (uint)((esi + 0x34u));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00b530e0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu)); edx = ghidra_edx;
  esp += 0x8u;
  fa = (*(uint *)(esi + 0x218u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c6b2f3;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  edx = (uint)((*(uint *)(edi)));
  ebp = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  eax = (uint)(FUN_0067dd10());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x50u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1693e50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1693e54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1693e58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6b170;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUN_007c3d30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
L_c6b170: ;
  eax = FUNCI_00d51660(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ff0420(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6b20c;
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  ecx = (uint)((eax + 0xc0u));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x10u));
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x14u));
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x18u));
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x3cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  *(uint *)(esp + 0x38u) = xm[2].u[0];
  eax = FUNCI_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((esp + 0x38u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x30u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00b7f250(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x44u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x48u) = (uint)(edx);
  ecx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x4cu) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(esp + 0x50u) = (uint)(edx);
  goto L_c6b285;
L_c6b20c: ;
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x20u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esp + 0x24u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x10u));
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x14u));
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x18u));
  eax = (uint)((esp + 0x28u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  *(uint *)(esp + 0x38u) = xm[2].u[0];
  eax = FUNCI_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edx = (uint)((esp + 0x38u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00b7f250(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x44u) = (uint)(edx);
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x48u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x4cu) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0xcu)));
  *(uint *)(esp + 0x50u) = (uint)(eax);
L_c6b285: ;
  eax = (uint)((*(uint *)(esi + 0x218u)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  edx = (uint)((*(uint *)(edx + 0x44u)));
  ecx = (uint)((eax + 0xc0u));
  eax = (uint)((esp + 0x44u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1486108u)));
  eax = (uint)((*(uint *)(esi + 0x218u)));
  fa = (*(uint *)(eax + 0xb58u)); fb = 0xfffff7ffu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(eax + 0xb58u) = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0x218u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(eax + 0x135u) = (uchar)(0x1u);
  *(float *)(esp) = (float)fp[0];
  ecx = (uint)((*(uint *)(esi + 0x218u)));
  ecx = (uint)((*(uint *)(ecx + 0xb4cu)));
  tmp = (uint)(0x1000000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bc97f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x48u;
  ghidra_edx = edx; return eax;
L_c6b2f3: ;
  esi = (uint)((*(uint *)(esi + 0x1f4u)));
  edx = (uint)((*(uint *)(esi + 0xa4u)));
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu), *(uint *)(esp + 0x60u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c099e0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1486108u)));
  esp += 0x18u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(eax + 0xb4cu)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x1000000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bc97f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c6b33b: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x48u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6b390 (46 insns) */
uint FUN_00c6b390(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  fa = esi & 0xffffffffu; fb = 0x40ce1b1u & 0xffffffffu;
  if ((fa != fb)) goto L_c6b3dd;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1fdb0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6b3d6;
  edx = (uint)((*(uint *)(edi + 0x128u)));
  fr = edx & edx;
  if ((fr == 0u)) goto L_c6b3c2;
  esi = (uint)((*(uint *)(edx + 0xa4u)));
  goto L_c6b3c4;
L_c6b3c2: ;
  esi = (uint)(0u);
  fr = 0u;
L_c6b3c4: ;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c0bbd0(ecx));
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c6b3d6;
L_c6b3cf: ;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c6b3d6: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c6b3dd: ;
  fa = esi & 0xffffffffu; fb = 0x1b92b27u & 0xffffffffu;
  if ((fa == fb)) goto L_c6b3cf;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b18460(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c6b408;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  eax = (uint)(FUN_00c884f0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c6b408;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x108u));
  eax = (uint)(FUN_00ac0320(ecx, *(uint *)esp));
  esp += 0x4u;
L_c6b408: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6b410 (15 insns) */
uint FUN_00c6b410(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c8a550(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c6b42c;
  ecx = (uint)((esi - 0x34u));
  FUN_00c6ab90(ecx);
L_c6b42c: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6b440 (82 insns) */
uint FUNCI_00c6b440(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x164u)));
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa != fb)) goto L_c6b506;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6b46d;
  eax = (uint)((*(uint *)(eax + 0xb4cu)));
  fa = (*(uint *)(eax + 0x5fcu)); fb = 0xffbfffffu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(eax + 0x5fcu) = (uint)(fr);
L_c6b46d: ;
  ecx = (uint)((*(uint *)(esi + 0x164u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6b484;
  *(uint *)(esi + 0x164u) = (uint)(ebx);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6b484: ;
  eax = (uint)((*(uint *)(esi + 0x44u)));
  fa = eax; fb = (*(uint *)(esi + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = eax & 0xfffffffcu;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c6b505;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
L_c6b492: ;
  ecx = (uint)((*(uint *)(esi + 0x40u)));
  eax = (uint)((*(uint *)(ecx + ebx * 4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00d99500(*(uint *)esp));
  edi = (uint)(eax);
  esp += 0x4u;
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c6b4b5;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c6af40(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6b4c5;
L_c6b4b5: ;
  edx = (uint)((*(uint *)(esi + 0x44u)));
  fa = edx; fb = (*(uint *)(esi + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = edx & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c6b492;
  goto L_c6b504;
L_c6b4c5: ;
  ebx = (uint)((*(uint *)(esi + 0x164u)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6b4ee;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6b4db;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6b4db: ;
  *(uint *)(esi + 0x164u) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_c6b4ee;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6b4ee: ;
  eax = (uint)((*(uint *)(esi + 0x164u)));
  eax = (uint)((*(uint *)(eax + 0xb4cu)));
  fa = (*(uint *)(eax + 0x5fcu)); fb = 0x400000u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x5fcu) = (uint)(fr);
L_c6b504: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c6b505: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c6b506: ;
  fa = (*(uint *)(esi + 0x194u)) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa != fb)) goto L_c6b532;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_00c02c20(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6b532;
  *(uint *)(esi + 0x194u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6b532: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6b540 (39 insns) */
uint FUNCI_00c6b540(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uchar *)(esi + 0x190u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c6b5a4;
  eax = (uint)((*(uint *)(esi + 0x44u)));
  fa = eax; fb = (*(uint *)(esi + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0xf4u)));
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = (*(uint *)(esi + 0xf8u));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c6b5a3;
  eax = (uint)((*(uint *)(esi + 0x160u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6b582;
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (uint)(eax);
  goto L_c6b585;
L_c6b582: ;
  ebx = (uint)((esi + 0x34u));
L_c6b585: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fp[0] = (double)(FUN_00c69f80(ecx));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0xa4u)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c09fa0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c6b5a3: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c6b5a4: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6ba20 (174 insns) */
uint FUNCI_00c6ba20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[82]; stk[82] = 0u;
  stk[83] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff0u));
  esp -= 0x3cu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)((*(uint *)(ebp + 0x8u)));
  fp[0] = (double)(*(float *)(ecx));
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[0] = ghidra_fabs(fp[0]);
  *(float *)(esp + 0x24u) = (float)fp[0];
  fp[1] = (double)(*(float *)(ecx + 0x4u));
  *(float *)(esp + 0x14u) = (float)fp[1];
  fp[1] = ghidra_fabs(fp[1]);
  *(float *)(esp + 0x1cu) = (float)fp[1];
  fp[1] = (double)(*(float *)(ecx + 0x8u));
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(float *)(esp + 0x10u) = (float)fp[1];
  fp[1] = ghidra_fabs(fp[1]);
  *(float *)(esp + 0x20u) = (float)fp[1];
  fda = fp[1]; fdb = fp[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_c6bae6;
  xm[2].u[0] = *(uint *)(esp + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[2].f[0]; fdb = xm[0].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_c6bae6;
  xm[3].u[0] = *(uint *)(esp + 0x18u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] / *(float *)(esp + 0x10u));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x140f334u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x20u) = xm[3].u[0];
  eax = (uint)((uint)(int)*(float *)(esp + 0x20u));
  xm[3].u[0] = *(uint *)(ecx + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] / xm[2].f[0]);
  edx = (uint)(eax);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x34u) = (uint)(edx);
  *(uint *)(esp + 0x20u) = xm[3].u[0];
  eax = (uint)((uint)(int)*(float *)(esp + 0x20u));
  xm[0].u[0] = *(uint *)(ecx + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  *(uint *)(esp + 0x38u) = (uint)(eax);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_c6badc;
  ecx = (uint)(0u);
  fr = 0u;
  goto L_c6bbd1;
L_c6badc: ;
  ecx = (uint)(0x1u);
  goto L_c6bbd1;
L_c6bae6: ;
  xm[2].u[0] = *(uint *)(esp + 0x24u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_c6bb63;
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] / *(float *)(esp + 0x14u));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)((uint)GIMG(0x140f334u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] + xm[1].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  *(uint *)(esp + 0x24u) = xm[3].u[0];
  eax = (uint)((uint)(int)*(float *)(esp + 0x24u));
  xm[3].u[0] = *(uint *)(ecx); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] / xm[0].f[0]);
  edx = (uint)(eax);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[1].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  *(uint *)(esp + 0x34u) = (uint)(edx);
  *(uint *)(esp + 0x24u) = xm[3].u[0];
  eax = (uint)((uint)(int)*(float *)(esp + 0x24u));
  xm[0].u[0] = *(uint *)(ecx + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  *(uint *)(esp + 0x38u) = (uint)(eax);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_c6bb5c;
  ecx = (uint)(0x4u);
  goto L_c6bbd1;
L_c6bb5c: ;
  ecx = (uint)(0x5u);
  goto L_c6bbd1;
L_c6bb63: ;
  xm[3].u[0] = *(uint *)(esp + 0x14u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] / *(float *)(esp + 0x18u));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x140f334u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x24u) = xm[3].u[0];
  eax = (uint)((uint)(int)*(float *)(esp + 0x24u));
  xm[3].u[0] = *(uint *)(ecx + 0x8u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] / xm[2].f[0]);
  edx = (uint)(eax);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x34u) = (uint)(edx);
  *(uint *)(esp + 0x24u) = xm[3].u[0];
  eax = (uint)((uint)(int)*(float *)(esp + 0x24u));
  xm[0].u[0] = *(uint *)(ecx); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  *(uint *)(esp + 0x38u) = (uint)(eax);
  ecx = (uint)(0x2u);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_c6bbd1;
  ecx = (uint)(0x3u);
L_c6bbd1: ;
  fa = edx & 0xffffffffu; fb = 0x80u & 0xffffffffu;
  if ((fa != fb)) goto L_c6bbe1;
  *(uint *)(esp + 0x34u) = (uint)(0x7fu);
L_c6bbe1: ;
  fa = eax & 0xffffffffu; fb = 0x80u & 0xffffffffu;
  if ((fa != fb)) goto L_c6bbf0;
  *(uint *)(esp + 0x38u) = (uint)(0x7fu);
L_c6bbf0: ;
  fp[0] = (double)((double)*(int *)(esp + 0x34u));
  eax = (uint)(ecx);
  fp[1] = (double)(*(float *)((uint)GIMG(0x147105cu)));
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((eax * 4u + ((uint)GIMG(0x14718b0u))));
  fp[0] = fp[0] + fp[1];
  fp[2] = (double)(*(float *)((uint)GIMG(0x140e968u)));
  fp[0] = fp[0] * fp[2];
  fp[3] = (double)(1.0);
  fp[0] = fp[0] - fp[3];
  ftmp = fp[3]; fp[3] = fp[0]; fp[0] = ftmp;
  *(float *)(esp + 0x24u) = (float)fp[3];
  fp[4] = (double)((double)*(int *)(esp + 0x38u));
  fp[1] = fp[1] + fp[4];
  ftmp = fp[3]; fp[3] = fp[1]; fp[1] = ftmp;
  fp[2] = fp[2] * fp[3];
  fp[2] = fp[2] - fp[0];
  *(float *)(esp + 0x20u) = (float)fp[2];
  fp[2] = fp[2] * fp[2];
  fp[3] = (double)(fp[1]);
  fp[1] = fp[1] * fp[3];
  fp[1] = fp[1] + fp[2];
  fp[1] = fp[1] + fp[0];
  fp[1] = ghidra_sqrt(fp[1]);
  fp[0] = fp[0] / fp[1];
  *(float *)(esp + 0x18u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0] = xm[1];
  fr = (ecx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c6bc50;
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ (*(ghidra_xmm *)((uint)GIMG(0x13eb8b0u))).u[k_]; }
L_c6bc50: ;
  ecx = (uint)((*(uchar *)(eax)));
  edx = (uint)((*(uchar *)(eax + 0x1u)));
  eax = (uint)((*(uchar *)(eax + 0x2u)));
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x20u));
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esp + 0x24u));
  *(uint *)(esp + ecx * 4u + 0x28u) = xm[2].u[0];
  ecx = (uint)((esp + 0x28u));
  *(uint *)(esp + edx * 4u + 0x28u) = xm[1].u[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + eax * 4u + 0x2cu) = xm[0].u[0];
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00b7ef70(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[1] = (double)(*(float *)(esp + 0x28u));
  ecx = (uint)((*(uint *)(edi + 0x160u)));
  fp[1] = fp[1] * fp[0];
  *(float *)(esp + 0x28u) = (float)fp[1];
  fp[1] = (double)(*(float *)(esp + 0x2cu));
  fp[1] = fp[1] * fp[0];
  *(float *)(esp + 0x2cu) = (float)fp[1];
  fp[0] = fp[0] * (double)*(float *)(esp + 0x30u);
  *(float *)(esp + 0x30u) = (float)fp[0];
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6bcbd;
  edx = (uint)((esp + 0x28u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c6aab0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6bcbd: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  edx = (uint)((*(uint *)(esp + 0x30u)));
  *(uint *)(edi + 0x34u) = (uint)(eax);
  *(uint *)(edi + 0x38u) = (uint)(ecx);
  *(uint *)(edi + 0x3cu) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6bd60 (25 insns) */
uint FUNCI_00c6bd60(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ebx)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6bd8f;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  goto L_c6bd70;
L_c6bd70: ;
  edi = (uint)(esi);
  ecx = (uint)((*(uint *)(edi + 0x8u)));
  esi = (uint)((*(uint *)(esi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6bd82;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6bd82: ;
  eax = (uint)((*(uint *)(ebx + 0x18u)));
  *(uint *)(edi) = (uint)(eax);
  *(uint *)(ebx + 0x18u) = (uint)(edi);
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_c6bd70;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c6bd8f: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6bda0 (2 insns) */
uint FUN_00c6bda0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c6b390(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6bdb0 (2 insns) */
uint FUN_00c6bdb0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c6b390(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6bde0 (74 insns) */
uint FUNCI_00c6bde0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1471c08u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1471bf8u)));
  eax = (uint)((*(uint *)(esi + 0x1f4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6be09;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c6be09;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6be09: ;
  eax = (uint)((*(uint *)(esi + 0x1e0u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6be22;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c6be22;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6be22: ;
  ecx = (uint)((esi + 0x1c0u));
  FUN_00b638b0(ecx);
  ecx = (uint)((esi + 0x1a0u));
  FUN_00b638b0(ecx);
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6be49;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6be49: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x168u));
  ecx = (uint)(edi);
  eax = FUNCI_00c6bd60(ecx); edx = ghidra_edx;
  ecx = (uint)((edi + 0x8u));
  eax = FUNCI_00926640(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x164u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6be71;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6be71: ;
  ecx = (uint)((*(uint *)(esi + 0x160u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6be82;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6be82: ;
  ecx = (uint)((esi + 0x130u));
  FUN_00b638b0(ecx);
  eax = (uint)((*(uint *)(esi + 0xa8u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6bea6;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c6bea6;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6bea6: ;
  eax = (uint)((*(uint *)(esi + 0x68u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6bebc;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c6bebc;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6bebc: ;
  ecx = (uint)((esi + 0x54u));
  eax = FUNCI_00ae6970(ecx); edx = ghidra_edx;
  ecx = (uint)((esi + 0x40u));
  eax = FUNCI_00ae6970(ecx); edx = ghidra_edx;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6bee0 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_86bee0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1471c60u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577bc8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6bf00 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_86bf00(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x52aa6117u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6bf10 (2 insns) */
uint FUN_00c6bf10(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6c370(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* 0x00c6c027: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6c027() { ghidra_unimplemented("FUN_00c6c027"); return 0u; }

uint LAB_00c6c027() { ghidra_unimplemented("LAB_00c6c027"); return 0u; }

/* 0x00c6c029: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6c029() { ghidra_unimplemented("FUN_00c6c029"); return 0u; }

/* lifted from 0x00c6c05f (10 insns) */
uint FUN_00c6c05f(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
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
  stk[74] = a8;
  stk[75] = a9;
  stk[76] = a10;
  stk[77] = a11;
  stk[78] = a12;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(esp + 0x34u)));
  edx = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) {
  eax = FUN_00c6c027(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  eax = FUN_00c6c029(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

uint LAB_00c6c05f(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12) { return FUN_00c6c05f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12); }

/* lifted from 0x00c6c07a (46 insns) [esp_unbalanced] */
uint FUN_00c6c07a(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[64]; stk[64] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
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
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6c08b;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c6c08d;
L_c6c08b: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c6c08d: ;
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  eax = (uint)((*(uint *)(esp + 0x30u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  if (((int)fa <= (int)fb)) goto L_c6c0ad;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6c0ad;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c0ad: ;
  edx = (uint)((*(uint *)(esp + 0x44u)));
  fa = edx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c0c8;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6c0c8;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c0c8: ;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c0e4;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6c0e4;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c0e4: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x54u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c6c07a(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17) { return FUN_00c6c07a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }

/* lifted from 0x00c6c08b (38 insns) [esp_unbalanced] */
uint FUN_00c6c08b(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  esp = (uint)&stk[64]; stk[64] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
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
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  eax = (uint)((*(uint *)(esp + 0x30u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  if (((int)fa <= (int)fb)) goto L_c6c0ad;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6c0ad;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c0ad: ;
  edx = (uint)((*(uint *)(esp + 0x44u)));
  fa = edx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c0c8;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6c0c8;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c0c8: ;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c0e4;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6c0e4;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c0e4: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x54u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c6c08b(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17) { return FUN_00c6c08b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }

/* lifted from 0x00c6c0cc (14 insns) [esp_unbalanced] */
uint FUN_00c6c0cc(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  stk[70] = a4;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c0e4;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6c0e4;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c0e4: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x54u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c6c0cc(uint a0, uint a1, uint a2, uint a3, uint a4) { return FUN_00c6c0cc(a0, a1, a2, a3, a4); }

/* lifted from 0x00c6c0f0 (10 insns) */
uint FUN_00c6c0f0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)GIMG(0x1471c6cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c6bf20(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6c390 (119 insns) */
uint FUNCI_00c6c390(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[89];
  esp = (uint)&stk[85]; stk[85] = 0u;
  stk[86] = a0;
  stk[87] = a1;
  stk[88] = a2;
  esp -= 0x38u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x48u)));
  ecx = (uint)((*(uint *)(esi)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  *(uint *)(esp + 0xcu) = (uint)(edi);
  *(uchar *)(esp + 0xbu) = (uchar)((eax & 0xffu));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6c4d0;
  eax = (uint)((*(uint *)(esp + 0x48u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c3cf;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x40u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((edi + 0x1u));
  eax = (uint)(EA_ConvertToString16(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_c6c3ee;
L_c6c3cf: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  ebx = (uint)(0x2u);
  *(uint *)(esp + 0x1cu) = (uint)(edi);
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x24u) = (uint)(edi);
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((esp + 0x18u));
L_c6c3ee: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  eax = (uint)(FUN_0056e2d0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_c6c41f;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ebx; fb = 0xfffffffdu;
  fr = (fa & fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c41f;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c41f;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c41f: ;
  fr = (ebx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c6c443;
  edx = (uint)((*(uint *)(esp + 0x40u)));
  eax = (uint)((*(uint *)(esp + 0x38u)));
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c443;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c443;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c443: ;
  edi = (uint)((*(uint *)(esp + 0x4cu)));
  ebp = (uint)((*(uint *)(esp + 0x28u)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  fa = ebp & 0xffffffffu; fb = (*(uint *)(esp + 0x2cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6c45a;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  goto L_c6c45f;
L_c6c45a: ;
  tmp = (uint)(((uint)GIMG(0x13f58acu))); esp -= 4u; *(uint *)esp = tmp;
L_c6c45f: ;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x54u)));
  esi = (uint)((*(uint *)(esi)));
  ebx = (uint)((*(uint *)(eax + 0x4u)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6c498;
  edi = (uint)(edi);
L_c6c470: ;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6c48c;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00ac8050(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0xcu;
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6c491;
L_c6c48c: ;
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
L_c6c491: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_c6c470;
L_c6c498: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  fa = ebp & 0xffffffffu; fb = (*(uint *)(esp + 0x2cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6c4a8;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  goto L_c6c4ad;
L_c6c4a8: ;
  tmp = (uint)(((uint)GIMG(0x13f58acu))); esp -= 4u; *(uint *)esp = tmp;
L_c6c4ad: ;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  fa = ecx; fb = ebp;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c4ca;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c6c4ca;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c4ca: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x13u))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c6c4d0: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x38u;
  ghidra_edx = edx; return eax;
}

/* 0x00c6c470: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6c470() { ghidra_unimplemented("FUN_00c6c470"); return 0u; }

/* 0x00c6c48c: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6c48c() { ghidra_unimplemented("FUN_00c6c48c"); return 0u; }

uint LAB_00c6c48c() { ghidra_unimplemented("LAB_00c6c48c"); return 0u; }

/* lifted from 0x00c6c4e0 (120 insns) */
uint FUNCI_00c6c4e0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[90];
  esp = (uint)&stk[86]; stk[86] = 0u;
  stk[87] = a0;
  stk[88] = a1;
  stk[89] = a2;
  esp -= 0x38u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x48u)));
  ecx = (uint)((*(uint *)(esi)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  *(uint *)(esp + 0xcu) = (uint)(edi);
  *(uchar *)(esp + 0xbu) = (uchar)((eax & 0xffu));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6c625;
  eax = (uint)((*(uint *)(esp + 0x48u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c51f;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x40u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((edi + 0x1u));
  eax = (uint)(EA_ConvertToString16(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_c6c53e;
L_c6c51f: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  ebx = (uint)(0x2u);
  *(uint *)(esp + 0x1cu) = (uint)(edi);
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x24u) = (uint)(edi);
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((esp + 0x18u));
L_c6c53e: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  eax = (uint)(FUN_0056e2d0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_c6c56f;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ebx; fb = 0xfffffffdu;
  fr = (fa & fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c56f;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c56f;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c56f: ;
  fr = (ebx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c6c593;
  edx = (uint)((*(uint *)(esp + 0x40u)));
  eax = (uint)((*(uint *)(esp + 0x38u)));
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c593;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c593;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c593: ;
  edi = (uint)((*(uint *)(esp + 0x4cu)));
  ebp = (uint)((*(uint *)(esp + 0x28u)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  fa = ebp & 0xffffffffu; fb = (*(uint *)(esp + 0x2cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6c5aa;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  goto L_c6c5af;
L_c6c5aa: ;
  tmp = (uint)(((uint)GIMG(0x13f58acu))); esp -= 4u; *(uint *)esp = tmp;
L_c6c5af: ;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x54u)));
  esi = (uint)((*(uint *)(esi)));
  ebx = (uint)((*(uint *)(eax + 0x4u)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6c5ed;
  edi = (uint)(edi);
L_c6c5c0: ;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6c5e1;
  tmp = (uint)(((uint)GIMG(0x145ba38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ae5530(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6c5e6;
L_c6c5e1: ;
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
L_c6c5e6: ;
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_c6c5c0;
L_c6c5ed: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  fa = ebp & 0xffffffffu; fb = (*(uint *)(esp + 0x2cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6c5fd;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  goto L_c6c602;
L_c6c5fd: ;
  tmp = (uint)(((uint)GIMG(0x13f58acu))); esp -= 4u; *(uint *)esp = tmp;
L_c6c602: ;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  fa = ecx; fb = ebp;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c61f;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c6c61f;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c61f: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x13u))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c6c625: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x38u;
  ghidra_edx = edx; return eax;
}

/* 0x00c6c5c0: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6c5c0() { ghidra_unimplemented("FUN_00c6c5c0"); return 0u; }

/* 0x00c6c5e1: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6c5e1() { ghidra_unimplemented("FUN_00c6c5e1"); return 0u; }

uint LAB_00c6c5e1() { ghidra_unimplemented("LAB_00c6c5e1"); return 0u; }

/* lifted from 0x00c6c630 (111 insns) */
uint FUNCI_00c6c630(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[87];
  esp = (uint)&stk[83]; stk[83] = 0u;
  stk[84] = a0;
  stk[85] = a1;
  stk[86] = a2;
  esp -= 0x38u;
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  *(uint *)(esp + 0x8u) = (uint)(esi);
  *(uchar *)(esp + 0x7u) = (uchar)((eax & 0xffu));
  fa = edx & 0xffffffffu; fb = (*(uint *)(ecx + 0x4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6c75a;
  eax = (uint)((*(uint *)(esp + 0x44u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c66d;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x38u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((esi + 0x1u));
  eax = (uint)(EA_ConvertToString16(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_c6c68c;
L_c6c66d: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  ebx = (uint)(0x2u);
  *(uint *)(esp + 0x14u) = (uint)(esi);
  *(uint *)(esp + 0x18u) = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(esi);
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((esp + 0x10u));
L_c6c68c: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  eax = (uint)(FUN_0056e2d0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_c6c6bd;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ebx; fb = 0xfffffffdu;
  fr = (fa & fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c6bd;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c6bd;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c6bd: ;
  fr = (ebx & 0xffu) & 0x1u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fr == 0u)) goto L_c6c6e2;
  edx = (uint)((*(uint *)(esp + 0x34u)));
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c6e2;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c6e2;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c6e2: ;
  esi = (uint)((*(uint *)(esp + 0x40u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x24u)));
  ecx = (uint)(esi);
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c6c6fd;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  goto L_c6c702;
L_c6c6fd: ;
  tmp = (uint)(((uint)GIMG(0x13f58acu))); esp -= 4u; *(uint *)esp = tmp;
L_c6c702: ;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x50u)));
  eax = (uint)((*(uint *)(ecx)));
  ecx = (uint)((*(uint *)(ecx + 0x4u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c6c724;
L_c6c711: ;
  fa = (*(uchar *)(esp + 0xfu)) & 0xffu; fb = 0x0u & 0xffu;
  edx = (edx & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uchar *)(esp + 0xfu) = (uchar)((edx & 0xffu));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_c6c711;
L_c6c724: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(esi);
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c6c732;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  goto L_c6c737;
L_c6c732: ;
  tmp = (uint)(((uint)GIMG(0x13f58acu))); esp -= 4u; *(uint *)esp = tmp;
L_c6c737: ;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6c754;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6c754;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6c754: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0xfu))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c6c75a: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x38u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6c760 (120 insns) [esp_unbalanced] */
uint FUN_00c6c760(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[720];
  esp = (uint)&stk[718]; stk[718] = 0u;
  stk[719] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0x10u) = (uint)(0x52aa6117u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x40u)));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((*(uint *)(esi + 0x44u)));
  tmp = (uint)(((uint)FUN_00c69e30)); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x40u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c6bd10(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(esi + 0x44u)));
  esp += 0xcu;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00e25bd0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  edi = (uint)(0u);
  fr = 0u;
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c7fc;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6c7fc;
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c7fc;
  *(uint *)(esi + 0x194u) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6c7fc: ;
  ecx = (uint)((*(uint *)(esi + 0x164u)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c828;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6c828;
  ecx = (uint)((*(uint *)(esi + 0x164u)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c828;
  *(uint *)(esi + 0x164u) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6c828: ;
  eax = (uint)((*(uint *)(esi + 0x58u)));
  ecx = (uint)((*(uint *)(esi + 0x54u)));
  tmp = (uint)(((uint)FUN_00c69e30)); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x54u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c6bd10(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esi + 0x58u)));
  esp += 0xcu;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00e25bd0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0xa4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6c879;
  edx = (uint)((*(uint *)(eax + 0x504u)));
  fa = eax; fb = 0x504u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0x98u) = (uint)(edx);
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0x9cu) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esi + 0xa0u) = (uint)(edx);
L_c6c879: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1577bc8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c6c8ae;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6c8ae;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c6c8ae: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6c8c0 (286 insns) */
uint FUNCI_00c6c8c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  ulonglong tq;
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x1cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)((*(uint *)(esi + 0x44u)));
  fa = ecx; fb = (*(uint *)(esi + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edi = (uint)((esi + 0x40u));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  eax = (uint)((edi + 0xcu));
  fb = (0x2u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = (uint)(FUN_00b93c60(ecx, *(uint *)esp));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(edi + 0x4u)));
  ebx = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((*(uint *)(edi)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00829110(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  ebp = (uint)((*(uint *)(esp + 0x28u)));
  esp += 0x14u;
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c6c927;
L_c6c912: ;
  ecx = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xc8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa != fb)) goto L_c6c912;
L_c6c927: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_006782c0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ebx = (uint)(eax);
  esp += 0xcu;
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa >= fb)) goto L_c6c954;
L_c6c940: ;
  ecx = (uint)((*(uint *)(ebx)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6c94d;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6c94d: ;
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa < fb)) goto L_c6c940;
L_c6c954: ;
  edx = (uint)((*(uint *)(edi + 0x4u)));
  eax = (uint)((*(uint *)(edi)));
  ecx = (uint)(ebp);
  fa = ecx; fb = (*(uint *)(esp + 0x18u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fb = (0x2u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ebp; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x24u) = (uint)(ebp);
  eax = FUNCI_00e25bd0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ebp = (uint)((*(uint *)(esi + 0x168u)));
  edi = (uint)((esi + 0x168u));
  fa = ebp & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6c9a4;
L_c6c985: ;
  ebx = (uint)(ebp);
  ecx = (uint)((*(uint *)(ebx + 0x8u)));
  ebp = (uint)((*(uint *)(ebp + 0x0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6c998;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6c998: ;
  ecx = (uint)((*(uint *)(edi + 0x18u)));
  *(uint *)(ebx) = (uint)(ecx);
  *(uint *)(edi + 0x18u) = (uint)(ebx);
  fa = ebp & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_c6c985;
L_c6c9a4: ;
  *(uint *)(edi) = (uint)(edi);
  *(uint *)(edi + 0x4u) = (uint)(edi);
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  ebx = (uint)(0u);
  fr = 0u;
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6c9d8;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xc8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6c9d8;
  *(uint *)(esi + 0x194u) = (uint)(ebx);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6c9d8: ;
  ecx = (uint)((*(uint *)(esi + 0x164u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6ca05;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xc8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x164u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6ca05;
  *(uint *)(esi + 0x164u) = (uint)(ebx);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6ca05: ;
  edi = (uint)((*(uint *)(esi + 0x1f8u)));
  ebp = (uint)((*(uint *)(esi + 0x1f4u)));
  ecx = (uint)(edi);
  fa = ecx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fa = ebp; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = (*(uint *)(esi + 0x1f8u)); fb = ebp;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x1f8u) = (uint)(fr);
  edi = (uint)((*(uint *)(esi + 0x1e4u)));
  ebp = (uint)((*(uint *)(esi + 0x1e0u)));
  edx = (uint)(edi);
  fa = edx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fa = edi; fb = ebp;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi;
  fr = (0u - fa) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = (*(uint *)(esi + 0x1e4u)); fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x1e4u) = (uint)(fr);
  *(uchar *)(esi + 0x7cu) = (uchar)(0x0u);
  *(uint *)(esi + 0x80u) = (uint)(0xffffffffu);
  eax = (uint)((*(uint *)(esi + 0x6cu)));
  edi = (uint)((*(uint *)(esi + 0x68u)));
  esp += 0x18u;
  edx = (uint)(edi);
  ecx = (uint)(eax);
  fa = eax & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c6ca8a;
L_c6ca70: ;
  ebp = (uint)((*(uint *)(ecx)));
  *(uint *)(edx) = (uint)(ebp);
  ebp = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(edx + 0x4u) = (uint)(ebp);
  ebp = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(edx + 0x8u) = (uint)(ebp);
  fa = ecx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c6ca70;
L_c6ca8a: ;
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)(eax);
  eax = (uint)(0xd5555555u);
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
  eax = (uint)((eax + eax * 2u));
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(esi + 0x6cu)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x6cu) = (uint)(fr);
  ecx = (uint)((*(uint *)(esi + 0x160u)));
  *(uchar *)(esi + 0x208u) = (uchar)(0x0u);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6caeb;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x44u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esi + 0x160u)));
  edi = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x160u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6caef;
  *(uint *)(esi + 0x160u) = (uint)(ebx);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c6caef;
L_c6caeb: ;
  edi = (uint)((*(uint *)(esp + 0x10u)));
L_c6caef: ;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00989360(ecx));
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_c6cb02;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00b1fdc0(ecx, *(uint *)esp);
  esp += 0x4u;
L_c6cb02: ;
  ebp = (uint)((*(uint *)(esi + 0x54u)));
  ebx = (uint)((*(uint *)(esi + 0x58u)));
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c6cb5d;
L_c6cb10: ;
  edi = (uint)((*(uint *)(ebp + 0x0u)));
  ecx = (uint)((*(uint *)(edi + 0x1f4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6cb2e;
  *(uint *)(edi + 0x1f4u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6cb2e: ;
  ecx = (uint)((*(uint *)(edi + 0x218u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6cb49;
  *(uint *)(edi + 0x218u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6cb49: ;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = ebp; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_c6cb10;
L_c6cb5d: ;
  eax = (uint)((*(uint *)(esi + 0x54u)));
  edi = (uint)((*(uint *)(esi + 0x58u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = (uint)(eax);
  eax = (uint)(FUN_006782c0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ebx = (uint)((*(uint *)(esi + 0x58u)));
  esp += 0xcu;
  ebp = (uint)(eax);
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa >= fb)) goto L_c6cb95;
  goto L_c6cb80;
L_c6cb80: ;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6cb8e;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6cb8e: ;
  fa = ebp; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa < fb)) goto L_c6cb80;
L_c6cb95: ;
  fa = edi; fb = (*(uint *)(esp + 0x14u));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi;
  fr = (0u - fa) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = (*(uint *)(esi + 0x58u)); fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x58u) = (uint)(fr);
  edi = (uint)((*(uint *)(esp + 0x18u)));
  esi = (uint)(edi);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa >= fb)) goto L_c6cbc7;
L_c6cbb3: ;
  ecx = (uint)((*(uint *)(esi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6cbc0;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6cbc0: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa < fb)) goto L_c6cbb3;
L_c6cbc7: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6cbda;
  fa = (*(uint *)(edi - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c6cbda;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c6cbda: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6cd50 (84 insns) */
uint FUN_00c6cd50(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)((*(uint *)(esi)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00e25bd0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ecx = (uint)(edi);
  *(uint *)(esp + 0xcu) = (uint)(0x0u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  esp += 0x10u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00d01790(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebp = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esp + 0xcu)) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa <= fb)) goto L_c6ce18;
L_c6cdb0: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x28u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2a0349au); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x24u) = (uint)(0x0u);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c6cdf5;
  ecx = (uint)((eax + 0x4u));
  *(uint *)(esi + 0x4u) = (uint)(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6ce02;
  edx = (uint)((*(uint *)(esp + 0x18u)));
  *(uint *)(eax) = (uint)(edx);
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6ce11;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c6ce02;
L_c6cdf5: ;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00aea5d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c6ce02: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6ce11;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6ce11: ;
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = (*(uint *)(esp + 0xcu)) & 0xffffffffu;
  if ((fa < fb)) goto L_c6cdb0;
L_c6ce18: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6ce30 (87 insns) */
uint FUN_00c6ce30(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x18u)));
  esi = (uint)((*(uint *)(edi + 0x4u)));
  ebx = (uint)((*(uint *)(edi)));
  eax = (uint)(esi);
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fa = esi; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi;
  fr = (0u - fa) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = (*(uint *)(edi + 0x4u)); fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(edi + 0x4u) = (uint)(fr);
  esi = (uint)((*(uint *)(esp + 0x20u)));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  esp += 0xcu;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x18u) = (uint)(0x0u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(esp + 0x28u)));
  esp += 0x10u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00d01790(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esp + 0x18u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa <= fb)) goto L_c6cef6;
  edi = (uint)(edi);
L_c6cea0: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(edi + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  esp += 0x10u;
  *(uint *)(esp + 0xcu) = (uint)(ecx);
  fa = eax & 0xffffffffu; fb = (*(uint *)(edi + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c6cee2;
  edx = (uint)((eax + 0x4u));
  *(uint *)(edi + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6ceef;
  *(uint *)(eax) = (uint)(ecx);
  goto L_c6ceef;
L_c6cee2: ;
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00b96600(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c6ceef: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x18u)) & 0xffffffffu;
  if ((fa < fb)) goto L_c6cea0;
L_c6cef6: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x4u;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6d7c0 (651 insns) */
uint FUNCI_00c6d7c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[90];
  ulonglong tq;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[88]; stk[88] = 0u;
  stk[89] = a0;
  esp -= 0x2cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1fdb0(ecx));
  ebx = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)(esi + 0x104u) = (uint)(eax);
  *(uint *)(esi + 0x100u) = (uint)(eax);
  ecx = (uint)((*(uint *)(esi + 0x44u)));
  fa = ecx; fb = (*(uint *)(esi + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edi = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  *(uint *)(esp + 0x1cu) = (uint)(edi);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  fr = ecx & 0xfffffffcu;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c6d90e;
  goto L_c6d814;
L_c6d810: ;
  ebx = (uint)((*(uint *)(esp + 0x18u)));
L_c6d814: ;
  edx = (uint)((*(uint *)(esi + 0x40u)));
  edi = (uint)((*(uint *)(edx + eax * 4u)));
  ecx = (uint)(edi);
  eax = (uint)(FUN_00c0b770(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6d88d;
  ebp = (uint)(0u);
  fr = 0u;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_c6d834;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_00c0ee70(ecx));
  ebp = (uint)(eax);
L_c6d834: ;
  eax = (uint)((*(uint *)(edi + 0xb4cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6d84e;
  fa = (*(uint *)(eax + 0x1d8u)) & 0xffffffffu; fb = 0x2d852e6u & 0xffffffffu;
  if ((fa != fb)) goto L_c6d84e;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c6d850;
L_c6d84e: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c6d850: ;
  ecx = (uint)((edi + 0x1628u));
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6d885;
  eax = (uint)((*(uint *)(edi + 0xb58u)));
  fb = (0x9u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = (eax & 0xffu) & 0x1u;
  if ((!(fr == 0u))) goto L_c6d885;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00c0ee70(ecx));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x18u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6d885;
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c6d885;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_c6d885;
  *(uint *)(esp + 0x1cu) = (uint)(edi);
L_c6d885: ;
  fa = (*(uint *)(esi + 0x104u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(esi + 0x104u) = (uint)(fr);
  goto L_c6d8f0;
L_c6d88d: ;
  fa = (*(uint *)(esi + 0x164u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c6d8f0;
  fa = (*(uint *)(esi + 0x88u)) & 0xffffffffu; fb = 0xc21f9669u & 0xffffffffu;
  if ((fa == fb)) goto L_c6d8f0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c6af40(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6d8f0;
  ebp = (uint)((*(uint *)(esi + 0x164u)));
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c6d8da;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6d8c6;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6d8c6: ;
  *(uint *)(esi + 0x164u) = (uint)(edi);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c6d8da;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6d8da: ;
  ecx = (uint)((*(uint *)(esi + 0x164u)));
  eax = (uint)((*(uint *)(ecx + 0xb4cu)));
  fa = (*(uint *)(eax + 0x5fcu)); fb = 0x400000u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x5fcu) = (uint)(fr);
L_c6d8f0: ;
  edx = (uint)((*(uint *)(esi + 0x44u)));
  fa = edx; fb = (*(uint *)(esi + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((*(uint *)(esp + 0x14u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_c6d810;
  edi = (uint)((*(uint *)(esp + 0x1cu)));
L_c6d90e: ;
  fa = (*(uint *)(esi + 0x104u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6dbbc;
  eax = (uint)(FUN_00401090());
  ecx = (uint)(eax);
  eax = FUNCI_004df420(ecx); edx = ghidra_edx;
  fa = (*(uint *)(esi + 0xa4u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c6d934;
  xm[0].q[0] = xm[0].q[1] = 0;
  goto L_c6d93c;
L_c6d934: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1582f58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_c6d93c: ;
  eax = (uint)((*(uint *)(esi + 0x88u)));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6d974;
  ecx = (uint)((*(uint *)(esi + 0xf0u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401090());
  ecx = (uint)(eax);
  eax = (uint)(FUN_004e0050(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6d96e;
  xm[0].u[0] = *(uint *)(eax + 0x364u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  goto L_c6d974;
L_c6d96e: ;
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_c6d974: ;
  xm[1].f[0] = (float)(int)(*(uint *)(esi + 0xf4u));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x2cu) = xm[1].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((uint)(int)ghidra_fist(xm[0].f[0], 0));
  xm[1].f[0] = (float)(int)eax;
  ecx = (uint)(eax);
  fa = ecx; fb = 0x1u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) eax = (uint)(ecx);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6d9d0;
  fa = (*(uint *)(esi + 0x104u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6d9d0;
  eax = (uint)((*(uint *)(edi + 0xb58u)));
  edx = (uint)(eax);
  fb = (0x9u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fr = (edx & 0xffu) & 0x1u;
  if ((!(fr == 0u))) goto L_c6d9d0;
  fb = (0x8u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = (eax & 0xffu) & 0x1u;
  if ((!(fr == 0u))) goto L_c6d9d0;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xe8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_c6d9d0: ;
  eax = (uint)((*(uint *)(esi + 0x164u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00d99500(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6d9fb;
  eax = (uint)((*(uint *)(esi + 0x164u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c6af40(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6dbf1;
L_c6d9fb: ;
  eax = (uint)((*(uint *)(esi + 0x164u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6da2b;
  fa = (*(uchar *)(eax + 0x135u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6da2b;
  fa = (*(uchar *)(eax + 0xb5eu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6da2b;
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  fa = eax; fb = 0xc0u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c6da45;
L_c6da2b: ;
  eax = (uint)((*(uint *)(esi + 0x160u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6da42;
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c6da45;
L_c6da42: ;
  eax = (uint)((esi + 0x34u));
L_c6da45: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(esi + 0x44u)));
  fa = ecx; fb = (*(uint *)(esi + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14718e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ebp = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = (uint)(ebx);
  fr = ecx & 0xfffffffcu;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c6db76;
L_c6da90: ;
  edx = (uint)((*(uint *)(esi + 0x40u)));
  eax = (uint)((*(uint *)(edx + ebx * 4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00d99500(*(uint *)esp));
  edi = (uint)(eax);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c6af40(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6db60;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c6db0d;
  eax = (uint)((*(uint *)(edi + 0xc0u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)((edi + 0xc0u));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x34u));
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x30u));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x2cu));
  xm[3] = xm[2];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  xm[2] = xm[1];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[1].f[0]);
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] + xm[2].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[1].f[0]);
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c6db60;
L_c6db0d: ;
  eax = (uint)((*(uint *)(edi + 0xc0u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)((edi + 0xc0u));
  ebp = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x30u));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x2cu));
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x34u));
  xm[3] = xm[1];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[2].f[0]);
  xm[1] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] + xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  *(uint *)(esp + 0x1cu) = xm[2].u[0];
L_c6db60: ;
  eax = (uint)((*(uint *)(esi + 0x44u)));
  fa = eax; fb = (*(uint *)(esi + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c6da90;
  *(uint *)(esp + 0x14u) = (uint)(ebx);
L_c6db76: ;
  edi = (uint)((*(uint *)(esi + 0x164u)));
  fa = ebp & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6dba0;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c6db8d;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6db8d: ;
  *(uint *)(esi + 0x164u) = (uint)(ebp);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6dba0;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6dba0: ;
  eax = (uint)((*(uint *)(esi + 0x164u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6dbf1;
  eax = (uint)((*(uint *)(eax + 0xb4cu)));
  fa = (*(uint *)(eax + 0x5fcu)); fb = 0x400000u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x5fcu) = (uint)(fr);
  goto L_c6dbf1;
L_c6dbbc: ;
  eax = (uint)((*(uint *)(esi + 0x164u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6dbd6;
  eax = (uint)((*(uint *)(eax + 0xb4cu)));
  fa = (*(uint *)(eax + 0x5fcu)); fb = 0xffbfffffu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(eax + 0x5fcu) = (uint)(fr);
L_c6dbd6: ;
  ecx = (uint)((*(uint *)(esi + 0x164u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6dbf1;
  *(uint *)(esi + 0x164u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6dbf1: ;
  edi = (uint)((*(uint *)(esi + 0x194u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00d99500(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6dc42;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00c0b770(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6dc42;
  edx = (uint)((*(uint *)(edi + 0xc0u)));
  eax = (uint)((*(uint *)(edx + 0x58u)));
  ecx = (uint)((edi + 0xc0u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6dc42;
  ecx = (uint)((*(uint *)(edi + 0xb20u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0xa4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c6dc42;
  eax = FUNCI_00d51660(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00a1ad10(ecx));
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_c6dc6e;
L_c6dc42: ;
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6dc6e;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  FUN_00c02c20(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6dc6e;
  *(uint *)(esi + 0x194u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6dc6e: ;
  fa = (*(uint *)(esi + 0x15cu)) & 0xffffffffu; fb = 0x7u & 0xffffffffu;
  if ((fa == fb)) goto L_c6df45;
  fa = (*(uint *)(esi + 0xa4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c6df45;
  fa = (*(uchar *)(esi + 0x192u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c6df45;
  fa = (*(uchar *)(esi + 0x190u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c6df45;
  eax = (uint)(FUN_00b3d4d0());
  eax = (uint)((*(uint *)(eax + 0x2cu)));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa == fb)) goto L_c6df45;
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_c6df45;
  edx = (uint)((*(uint *)(esi + 0x44u)));
  fa = edx; fb = (*(uint *)(esi + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0xf4u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1582f34u))));
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  eax = (uint)((esp + 0x20u));
  if (((int)fa < (int)fb)) goto L_c6dce7;
  eax = (uint)((esp + 0x1cu));
L_c6dce7: ;
  ecx = (uint)((*(uint *)(esi + 0x58u)));
  fa = ecx; fb = (*(uint *)(esi + 0x54u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)((*(uint *)(eax)));
  fb = (0x2u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c6df45;
  edi = (uint)((esi + 0x1a0u));
  ecx = (uint)(edi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6df33;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  ebx = (uint)((*(uint *)(esi + 0x11cu)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = edx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_c6df33;
  if ((fa > fb)) goto L_c6dd36;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa <= fb)) goto L_c6df33;
L_c6dd36: ;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3110(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6dd5f;
  eax = (uint)(FUN_00c02c70(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6dd5f;
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
  goto L_c6de46;
L_c6dd5f: ;
  eax = (uint)((*(uint *)(esi + 0x44u)));
  ebx = (uint)((*(uint *)(esi + 0x40u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14718e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = (uint)(eax);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c6de2d;
L_c6dd80: ;
  ebp = (uint)((*(uint *)(ebx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c699a0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6de20;
  eax = (uint)((*(uint *)(esi + 0x160u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6ddad;
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(eax);
  goto L_c6ddb0;
L_c6ddad: ;
  edi = (uint)((esi + 0x34u));
L_c6ddb0: ;
  edx = (uint)((*(uint *)(ebp + 0xc0u)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)((ebp + 0xc0u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(edi + 0x4u));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(edi));
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(edi + 0x8u));
  xm[3] = xm[1];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[2].f[0]);
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] + xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  *(uint *)(esp + 0x24u) = xm[2].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c6de20;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x194u));
  eax = (uint)(FUN_00b5f950(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
L_c6de20: ;
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x28u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c6dd80;
L_c6de2d: ;
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6de46;
  edx = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x17u) = (uchar)(0x1u);
  FUN_00c02c20(ecx, *(uint *)esp);
  esp += 0x4u;
L_c6de46: ;
  fa = (*(uchar *)(esi + 0x128u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6df45;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c6df45;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6dec6;
  ecx = (uint)((*(uint *)(esi + 0xa4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax + 0xb20u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c6dec6;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fp[0] = (double)(FUN_00c69f80(ecx));
  edx = (uint)((*(uint *)(esp + 0x24u)));
  eax = (uint)((*(uint *)(esi + 0xa4u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147b9e8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(esi);
  fp[0] = (double)(*(float *)((uint)GIMG(0x1470f14u)));
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_00c6acc0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x48u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = FUNCI_00b81780(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c09fa0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  goto L_c6df45;
L_c6dec6: ;
  fa = (*(uint *)(esp + 0x14u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6dee7;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  fp[0] = (double)(FUN_009360d0(ecx));
  fp[1] = (double)(*(float *)((uint)GIMG(0x1582f58u)));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c6dee7;
  eax = (uint)(0u);
  fr = 0u;
  goto L_c6deec;
L_c6dee7: ;
  eax = (uint)(0x1u);
L_c6deec: ;
  edx = (uint)((*(uint *)(esi + 0xa4u)));
  fp[0] = (double)(*(float *)((uint)GIMG(0x147b9e8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(esi);
  fp[0] = (double)(*(float *)((uint)GIMG(0x1470f14u)));
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_00c6acc0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x4cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = FUNCI_00b81780(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c099e0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  goto L_c6df45;
L_c6df33: ;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6df45;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3130(ecx); edx = ghidra_edx;
L_c6df45: ;
  ebx = (uint)((*(uint *)(esi + 0x54u)));
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esi + 0x58u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6e006;
  ecx = (uint)((ebx + 0x4u));
  *(uint *)(esp + 0x18u) = (uint)(ecx);
L_c6df58: ;
  edi = (uint)((*(uint *)(ebx)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6df66;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6df66: ;
  ebp = (uint)((edi + 0x1f8u));
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6df8b;
  ecx = (uint)(ebp);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  fr = edx & edx;
  if ((!0 && !(fr == 0u))) goto L_c6dfa3;
  if (0) goto L_c6df8b;
  fa = eax & 0xffffffffu; fb = 0x2710u & 0xffffffffu;
  if ((fa > fb)) goto L_c6dfa3;
L_c6df8b: ;
  fa = (*(uchar *)(esi + 0x190u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6dfdc;
  edx = (uint)((*(uint *)(edi + 0x34u)));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  ecx = (uint)((edi + 0x34u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6dfdc;
L_c6dfa3: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x58u)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_c6dfc6;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_006782c0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c6dfc6: ;
  fa = (*(uint *)(esi + 0x58u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x58u) = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0x58u)));
  ecx = (uint)((*(uint *)(eax)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6dff0;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c6dff0;
L_c6dfdc: ;
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00c6b040(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = (*(uint *)(esp + 0x18u)); fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(fr);
L_c6dff0: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6dffd;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6dffd: ;
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esi + 0x58u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c6df58;
L_c6e006: ;
  eax = (uint)((*(uint *)(esi + 0x160u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6e01a;
  fa = (*(uint *)(eax + 0x84u)); fb = 0x2000u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x84u) = (uint)(fr);
L_c6e01a: ;
  ecx = (uint)(esi);
  FUN_00c6cbf0(ecx);
  edi = (uint)((*(uint *)(esi + 0x80u)));
  fa = edi & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c6e050;
  ecx = (uint)((*(uint *)(esi + 0x6cu)));
  fa = ecx; fb = (*(uint *)(esi + 0x68u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_c6e050;
  *(uint *)(esi + 0x80u) = (uint)(0x0u);
L_c6e050: ;
  edi = (uint)((esi + 0x1c0u));
  ecx = (uint)(edi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6e073;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  fr = edx & edx;
  if ((!0 && !(fr == 0u))) goto L_c6e073;
  fa = eax & 0xffffffffu; fb = 0x12cu & 0xffffffffu;
  if ((fa <= fb)) goto L_c6e0a8;
L_c6e073: ;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3130(ecx); edx = ghidra_edx;
  edx = (uint)((*(uint *)(esi + 0x68u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(esi + 0x6cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6e0a8;
  ecx = (uint)((*(uint *)(esi + 0x6cu)));
  fa = ecx; fb = edx;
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
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi + 0x80u) = (uint)(eax);
L_c6e0a8: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x2cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6dc42 (330 insns) [esp_unbalanced] */
uint FUN_00c6dc42(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[90];
  ulonglong tq;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[74] = a0;
  stk[75] = a1;
  stk[76] = a2;
  stk[77] = a3;
  stk[78] = a4;
  stk[79] = a5;
  stk[80] = a6;
  stk[81] = a7;
  stk[82] = a8;
  stk[83] = a9;
  stk[84] = a10;
  stk[85] = a11;
  stk[86] = a12;
  stk[87] = a13;
  stk[88] = a14;
  stk[89] = a15;
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6dc6e;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  FUN_00c02c20(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6dc6e;
  *(uint *)(esi + 0x194u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6dc6e: ;
  fa = (*(uint *)(esi + 0x15cu)) & 0xffffffffu; fb = 0x7u & 0xffffffffu;
  if ((fa == fb)) goto L_c6df45;
  fa = (*(uint *)(esi + 0xa4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c6df45;
  fa = (*(uchar *)(esi + 0x192u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c6df45;
  fa = (*(uchar *)(esi + 0x190u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c6df45;
  eax = (uint)(FUN_00b3d4d0());
  eax = (uint)((*(uint *)(eax + 0x2cu)));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa == fb)) goto L_c6df45;
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_c6df45;
  edx = (uint)((*(uint *)(esi + 0x44u)));
  fa = edx; fb = (*(uint *)(esi + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0xf4u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1582f34u))));
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  eax = (uint)((esp + 0x20u));
  if (((int)fa < (int)fb)) goto L_c6dce7;
  eax = (uint)((esp + 0x1cu));
L_c6dce7: ;
  ecx = (uint)((*(uint *)(esi + 0x58u)));
  fa = ecx; fb = (*(uint *)(esi + 0x54u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)((*(uint *)(eax)));
  fb = (0x2u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c6df45;
  edi = (uint)((esi + 0x1a0u));
  ecx = (uint)(edi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6df33;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  ebx = (uint)((*(uint *)(esi + 0x11cu)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = edx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_c6df33;
  if ((fa > fb)) goto L_c6dd36;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa <= fb)) goto L_c6df33;
L_c6dd36: ;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3110(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6dd5f;
  eax = (uint)(FUN_00c02c70(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6dd5f;
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
  goto L_c6de46;
L_c6dd5f: ;
  eax = (uint)((*(uint *)(esi + 0x44u)));
  ebx = (uint)((*(uint *)(esi + 0x40u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14718e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = (uint)(eax);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c6de2d;
L_c6dd80: ;
  ebp = (uint)((*(uint *)(ebx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c699a0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6de20;
  eax = (uint)((*(uint *)(esi + 0x160u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6ddad;
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(eax);
  goto L_c6ddb0;
L_c6ddad: ;
  edi = (uint)((esi + 0x34u));
L_c6ddb0: ;
  edx = (uint)((*(uint *)(ebp + 0xc0u)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)((ebp + 0xc0u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(edi + 0x4u));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(edi));
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(edi + 0x8u));
  xm[3] = xm[1];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[2].f[0]);
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] + xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  *(uint *)(esp + 0x24u) = xm[2].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c6de20;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x194u));
  eax = (uint)(FUN_00b5f950(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
L_c6de20: ;
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x28u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c6dd80;
L_c6de2d: ;
  ecx = (uint)((*(uint *)(esi + 0x194u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6de46;
  edx = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x17u) = (uchar)(0x1u);
  FUN_00c02c20(ecx, *(uint *)esp);
  esp += 0x4u;
L_c6de46: ;
  fa = (*(uchar *)(esi + 0x128u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6df45;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c6df45;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6dec6;
  ecx = (uint)((*(uint *)(esi + 0xa4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax + 0xb20u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c6dec6;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fp[0] = (double)(FUN_00c69f80(ecx));
  edx = (uint)((*(uint *)(esp + 0x24u)));
  eax = (uint)((*(uint *)(esi + 0xa4u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147b9e8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(esi);
  fp[0] = (double)(*(float *)((uint)GIMG(0x1470f14u)));
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_00c6acc0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x48u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = FUNCI_00b81780(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c09fa0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  goto L_c6df45;
L_c6dec6: ;
  fa = (*(uint *)(esp + 0x14u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c6dee7;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  fp[0] = (double)(FUN_009360d0(ecx));
  fp[1] = (double)(*(float *)((uint)GIMG(0x1582f58u)));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c6dee7;
  eax = (uint)(0u);
  fr = 0u;
  goto L_c6deec;
L_c6dee7: ;
  eax = (uint)(0x1u);
L_c6deec: ;
  edx = (uint)((*(uint *)(esi + 0xa4u)));
  fp[0] = (double)(*(float *)((uint)GIMG(0x147b9e8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(esi);
  fp[0] = (double)(*(float *)((uint)GIMG(0x1470f14u)));
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_00c6acc0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x4cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = FUNCI_00b81780(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c099e0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  goto L_c6df45;
L_c6df33: ;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6df45;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3130(ecx); edx = ghidra_edx;
L_c6df45: ;
  ebx = (uint)((*(uint *)(esi + 0x54u)));
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esi + 0x58u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6e006;
  ecx = (uint)((ebx + 0x4u));
  *(uint *)(esp + 0x18u) = (uint)(ecx);
L_c6df58: ;
  edi = (uint)((*(uint *)(ebx)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6df66;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6df66: ;
  ebp = (uint)((edi + 0x1f8u));
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6df8b;
  ecx = (uint)(ebp);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  fr = edx & edx;
  if ((!0 && !(fr == 0u))) goto L_c6dfa3;
  if (0) goto L_c6df8b;
  fa = eax & 0xffffffffu; fb = 0x2710u & 0xffffffffu;
  if ((fa > fb)) goto L_c6dfa3;
L_c6df8b: ;
  fa = (*(uchar *)(esi + 0x190u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6dfdc;
  edx = (uint)((*(uint *)(edi + 0x34u)));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  ecx = (uint)((edi + 0x34u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6dfdc;
L_c6dfa3: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x58u)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_c6dfc6;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_006782c0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c6dfc6: ;
  fa = (*(uint *)(esi + 0x58u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x58u) = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0x58u)));
  ecx = (uint)((*(uint *)(eax)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6dff0;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c6dff0;
L_c6dfdc: ;
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00c6b040(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = (*(uint *)(esp + 0x18u)); fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(fr);
L_c6dff0: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6dffd;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6dffd: ;
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esi + 0x58u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c6df58;
L_c6e006: ;
  eax = (uint)((*(uint *)(esi + 0x160u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6e01a;
  fa = (*(uint *)(eax + 0x84u)); fb = 0x2000u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x84u) = (uint)(fr);
L_c6e01a: ;
  ecx = (uint)(esi);
  FUN_00c6cbf0(ecx);
  edi = (uint)((*(uint *)(esi + 0x80u)));
  fa = edi & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c6e050;
  ecx = (uint)((*(uint *)(esi + 0x6cu)));
  fa = ecx; fb = (*(uint *)(esi + 0x68u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_c6e050;
  *(uint *)(esi + 0x80u) = (uint)(0x0u);
L_c6e050: ;
  edi = (uint)((esi + 0x1c0u));
  ecx = (uint)(edi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6e073;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  fr = edx & edx;
  if ((!0 && !(fr == 0u))) goto L_c6e073;
  fa = eax & 0xffffffffu; fb = 0x12cu & 0xffffffffu;
  if ((fa <= fb)) goto L_c6e0a8;
L_c6e073: ;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3130(ecx); edx = ghidra_edx;
  edx = (uint)((*(uint *)(esi + 0x68u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(esi + 0x6cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6e0a8;
  ecx = (uint)((*(uint *)(esi + 0x6cu)));
  fa = ecx; fb = edx;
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
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi + 0x80u) = (uint)(eax);
L_c6e0a8: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x2cu;
  ghidra_edx = edx; return eax;
}

uint LAB_00c6dc42(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15) { return FUN_00c6dc42(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15); }

/* lifted from 0x00c6df58 (117 insns) [esp_unbalanced] */
uint FUN_00c6df58(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  ulonglong tq;
  esp = (uint)&stk[67]; stk[67] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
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
L_c6df58: ;
  edi = (uint)((*(uint *)(ebx)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6df66;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6df66: ;
  ebp = (uint)((edi + 0x1f8u));
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6df8b;
  ecx = (uint)(ebp);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  fr = edx & edx;
  if ((!0 && !(fr == 0u))) goto L_c6dfa3;
  if (0) goto L_c6df8b;
  fa = eax & 0xffffffffu; fb = 0x2710u & 0xffffffffu;
  if ((fa > fb)) goto L_c6dfa3;
L_c6df8b: ;
  fa = (*(uchar *)(esi + 0x190u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6dfdc;
  edx = (uint)((*(uint *)(edi + 0x34u)));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  ecx = (uint)((edi + 0x34u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6dfdc;
L_c6dfa3: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x58u)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_c6dfc6;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_006782c0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c6dfc6: ;
  fa = (*(uint *)(esi + 0x58u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x58u) = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0x58u)));
  ecx = (uint)((*(uint *)(eax)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6dff0;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c6dff0;
L_c6dfdc: ;
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00c6b040(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = (*(uint *)(esp + 0x18u)); fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(fr);
L_c6dff0: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6dffd;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6dffd: ;
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esi + 0x58u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c6df58;
  eax = (uint)((*(uint *)(esi + 0x160u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6e01a;
  fa = (*(uint *)(eax + 0x84u)); fb = 0x2000u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x84u) = (uint)(fr);
L_c6e01a: ;
  ecx = (uint)(esi);
  FUN_00c6cbf0(ecx);
  edi = (uint)((*(uint *)(esi + 0x80u)));
  fa = edi & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c6e050;
  ecx = (uint)((*(uint *)(esi + 0x6cu)));
  fa = ecx; fb = (*(uint *)(esi + 0x68u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_c6e050;
  *(uint *)(esi + 0x80u) = (uint)(0x0u);
L_c6e050: ;
  edi = (uint)((esi + 0x1c0u));
  ecx = (uint)(edi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6e073;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  fr = edx & edx;
  if ((!0 && !(fr == 0u))) goto L_c6e073;
  fa = eax & 0xffffffffu; fb = 0x12cu & 0xffffffffu;
  if ((fa <= fb)) goto L_c6e0a8;
L_c6e073: ;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3130(ecx); edx = ghidra_edx;
  edx = (uint)((*(uint *)(esi + 0x68u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(esi + 0x6cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6e0a8;
  ecx = (uint)((*(uint *)(esi + 0x6cu)));
  fa = ecx; fb = edx;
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
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi + 0x80u) = (uint)(eax);
L_c6e0a8: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x2cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6df8b (98 insns) [esp_unbalanced] */
uint FUN_00c6df8b(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  ulonglong tq;
  esp = (uint)&stk[67]; stk[67] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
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
  fa = (*(uchar *)(esi + 0x190u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6dfdc;
  edx = (uint)((*(uint *)(edi + 0x34u)));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  ecx = (uint)((edi + 0x34u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6dfdc;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x58u)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_c6dfc6;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_006782c0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c6dfc6: ;
  fa = (*(uint *)(esi + 0x58u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x58u) = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0x58u)));
  ecx = (uint)((*(uint *)(eax)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6dff0;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c6dff0;
L_c6dfdc: ;
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00c6b040(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = (*(uint *)(esp + 0x18u)); fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(fr);
L_c6dff0: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6dffd;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6dffd: ;
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esi + 0x58u)) & 0xffffffffu;
  if ((fa != fb)) {
  ghidra_in_ebx = ebx; ghidra_in_esi = esi;
  eax = FUN_00c6df58(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  eax = (uint)((*(uint *)(esi + 0x160u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6e01a;
  fa = (*(uint *)(eax + 0x84u)); fb = 0x2000u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x84u) = (uint)(fr);
L_c6e01a: ;
  ecx = (uint)(esi);
  FUN_00c6cbf0(ecx);
  edi = (uint)((*(uint *)(esi + 0x80u)));
  fa = edi & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c6e050;
  ecx = (uint)((*(uint *)(esi + 0x6cu)));
  fa = ecx; fb = (*(uint *)(esi + 0x68u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_c6e050;
  *(uint *)(esi + 0x80u) = (uint)(0x0u);
L_c6e050: ;
  edi = (uint)((esi + 0x1c0u));
  ecx = (uint)(edi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6e073;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  fr = edx & edx;
  if ((!0 && !(fr == 0u))) goto L_c6e073;
  fa = eax & 0xffffffffu; fb = 0x12cu & 0xffffffffu;
  if ((fa <= fb)) goto L_c6e0a8;
L_c6e073: ;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3130(ecx); edx = ghidra_edx;
  edx = (uint)((*(uint *)(esi + 0x68u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(esi + 0x6cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6e0a8;
  ecx = (uint)((*(uint *)(esi + 0x6cu)));
  fa = ecx; fb = edx;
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
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi + 0x80u) = (uint)(eax);
L_c6e0a8: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x2cu;
  ghidra_edx = edx; return eax;
}

uint LAB_00c6df8b(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15) { return FUN_00c6df8b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15); }

/* lifted from 0x00c6dfa3 (84 insns) [esp_unbalanced] */
uint FUN_00c6dfa3(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  ulonglong tq;
  esp = (uint)&stk[67]; stk[67] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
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
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x58u)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_c6dfc6;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_006782c0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c6dfc6: ;
  fa = (*(uint *)(esi + 0x58u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x58u) = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0x58u)));
  ecx = (uint)((*(uint *)(eax)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6dff0;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c6dff0;
L_c6dff0: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6dffd;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6dffd: ;
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esi + 0x58u)) & 0xffffffffu;
  if ((fa != fb)) {
  ghidra_in_ebx = ebx; ghidra_in_esi = esi;
  eax = FUN_00c6df58(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  eax = (uint)((*(uint *)(esi + 0x160u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6e01a;
  fa = (*(uint *)(eax + 0x84u)); fb = 0x2000u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x84u) = (uint)(fr);
L_c6e01a: ;
  ecx = (uint)(esi);
  FUN_00c6cbf0(ecx);
  edi = (uint)((*(uint *)(esi + 0x80u)));
  fa = edi & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c6e050;
  ecx = (uint)((*(uint *)(esi + 0x6cu)));
  fa = ecx; fb = (*(uint *)(esi + 0x68u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa < fb)) goto L_c6e050;
  *(uint *)(esi + 0x80u) = (uint)(0x0u);
L_c6e050: ;
  edi = (uint)((esi + 0x1c0u));
  ecx = (uint)(edi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6e073;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  fr = edx & edx;
  if ((!0 && !(fr == 0u))) goto L_c6e073;
  fa = eax & 0xffffffffu; fb = 0x12cu & 0xffffffffu;
  if ((fa <= fb)) goto L_c6e0a8;
L_c6e073: ;
  ecx = (uint)(edi);
  eax = FUNCI_00bc3130(ecx); edx = ghidra_edx;
  edx = (uint)((*(uint *)(esi + 0x68u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(esi + 0x6cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_c6e0a8;
  ecx = (uint)((*(uint *)(esi + 0x6cu)));
  fa = ecx; fb = edx;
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
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi + 0x80u) = (uint)(eax);
L_c6e0a8: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x2cu;
  ghidra_edx = edx; return eax;
}

uint LAB_00c6dfa3(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15) { return FUN_00c6dfa3(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15); }

/* 0x00c6e25b: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6e25b() { ghidra_unimplemented("FUN_00c6e25b"); return 0u; }

uint LAB_00c6e25b() { ghidra_unimplemented("LAB_00c6e25b"); return 0u; }

/* 0x00c6e270: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6e270() { ghidra_unimplemented("FUN_00c6e270"); return 0u; }

uint LAB_00c6e270() { ghidra_unimplemented("LAB_00c6e270"); return 0u; }

/* 0x00c6e280: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6e280() { ghidra_unimplemented("FUN_00c6e280"); return 0u; }

uint LAB_00c6e280() { ghidra_unimplemented("LAB_00c6e280"); return 0u; }

/* 0x00c6e295: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6e295() { ghidra_unimplemented("FUN_00c6e295"); return 0u; }

uint LAB_00c6e295() { ghidra_unimplemented("LAB_00c6e295"); return 0u; }

/* 0x00c6e2a5: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6e2a5() { ghidra_unimplemented("FUN_00c6e2a5"); return 0u; }

uint LAB_00c6e2a5() { ghidra_unimplemented("LAB_00c6e2a5"); return 0u; }

/* 0x00c6e2c0: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6e2c0() { ghidra_unimplemented("FUN_00c6e2c0"); return 0u; }

uint LAB_00c6e2c0() { ghidra_unimplemented("LAB_00c6e2c0"); return 0u; }

/* 0x00c6e38e: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6e38e() { ghidra_unimplemented("FUN_00c6e38e"); return 0u; }

uint LAB_00c6e38e() { ghidra_unimplemented("LAB_00c6e38e"); return 0u; }

/* 0x00c6e3aa: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c6e3aa() { ghidra_unimplemented("FUN_00c6e3aa"); return 0u; }

uint LAB_00c6e3aa() { ghidra_unimplemented("LAB_00c6e3aa"); return 0u; }

/* lifted from 0x00c6e520 (143 insns) [esp_unbalanced] */
uint FUN_00c6e520(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[91];
  ulonglong tq;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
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
  stk[90] = a19;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_c6e562;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00685520(*(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6e562;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c6e571;
  eax = (uint)(FUN_01021300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c30f90(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = 0x504u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005f78f0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c6e566;
  goto L_c6e571;
L_c6e562: ;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c6e571;
L_c6e566: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x150c8c4u))));
  *(uint *)(esi + 0xf4u) = (uint)(eax);
L_c6e571: ;
  xm[1].u[0] = *(uint *)(esi + 0x150u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_c6e595;
  *(uint *)(esi + 0x150u) = xm[1].u[0];
L_c6e595: ;
  xm[2].u[0] = *(uint *)(esi + 0x158u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[2].f[0]; fdb = xm[0].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_c6e5ae;
  *(uint *)(esi + 0x158u) = xm[1].u[0];
L_c6e5ae: ;
  fa = (*(uint *)(esi + 0x12cu)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_c6e5e4;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d9700u))));
  fa = ecx; fb = (*(uint *)((uint)GIMG(0x15d96fcu)));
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
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi + 0x12cu) = (uint)(eax);
L_c6e5e4: ;
  ecx = (uint)((*(uint *)(esi + 0x10cu)));
  fr = ecx & ecx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c6e601;
  fa = (*(uint *)(esi + 0x110u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c6e601;
  *(uint *)(esi + 0x110u) = (uint)(0x1u);
L_c6e601: ;
  edi = (uint)((*(uint *)(esi + 0x1f8u)));
  eax = (uint)((*(uint *)(esi + 0x1f4u)));
  ebp = (uint)((esi + 0x1f4u));
  edx = (uint)(edi);
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa <= fb)) goto L_c6e634;
  edx = (uint)((esp + 0x13u));
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_005151b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  goto L_c6e64b;
L_c6e634: ;
  ebx = (uint)((eax + ecx * 1u));
  eax = (uint)(edi);
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fa = ebx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  esp += 0xcu;
  fa = (*(uint *)(ebp + 0x4u)); fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ebp + 0x4u) = (uint)(fr);
L_c6e64b: ;
  edx = (uint)((*(uint *)(esi + 0x10cu)));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x1e0u));
  *(uint *)(esp + 0x1cu) = (uint)(0x1u);
  FUN_00c6e0c0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)((esi + 0x1a0u));
  eax = FUNCI_00bc3170(ecx); edx = ghidra_edx;
  ecx = (uint)((esi + 0x1c0u));
  eax = FUNCI_00bc3170(ecx); edx = ghidra_edx;
  fa = (*(uchar *)(esi + 0x84u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6e6d0;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1fdb0(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c6e6d0;
  eax = (uint)((*(uint *)(esi + 0x160u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6e6af;
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c6e6b2;
L_c6e6af: ;
  eax = (uint)((esi + 0x34u));
L_c6e6b2: ;
  ecx = (uint)((*(uint *)(esi + 0xa4u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c099e0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  ecx = (uint)(esi);
  eax = FUNCI_00c6b540(ecx); edx = ghidra_edx;
L_c6e6d0: ;
  fa = (*(uint *)(esi + 0x11cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c6e706;
  fa = (*(uint *)(esi + 0x15cu)) & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_c6e706;
  eax = (uint)(FUN_00401090());
  ecx = (uint)(eax);
  eax = FUNCI_004df420(ecx); edx = ghidra_edx;
  fa = (*(uint *)(esi + 0xa4u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  eax = (uint)((*(uint *)((uint)GIMG(0x1582e5cu))));
  if ((fa == fb)) goto L_c6e700;
  eax = (uint)((*(uint *)((uint)GIMG(0x1582e58u))));
L_c6e700: ;
  *(uint *)(esi + 0x11cu) = (uint)(eax);
L_c6e706: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c6e520(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19) { return FUN_00c6e520(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19); }

/* lifted from 0x00c6e571 (117 insns) [esp_unbalanced] */
uint FUN_00c6e571(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[91];
  ulonglong tq;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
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
  stk[90] = a19;
  xm[1].u[0] = *(uint *)(esi + 0x150u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_c6e595;
  *(uint *)(esi + 0x150u) = xm[1].u[0];
L_c6e595: ;
  xm[2].u[0] = *(uint *)(esi + 0x158u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[2].f[0]; fdb = xm[0].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_c6e5ae;
  *(uint *)(esi + 0x158u) = xm[1].u[0];
L_c6e5ae: ;
  fa = (*(uint *)(esi + 0x12cu)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_c6e5e4;
  ecx = (uint)((*(uint *)((uint)GIMG(0x15d9700u))));
  fa = ecx; fb = (*(uint *)((uint)GIMG(0x15d96fcu)));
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
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi + 0x12cu) = (uint)(eax);
L_c6e5e4: ;
  ecx = (uint)((*(uint *)(esi + 0x10cu)));
  fr = ecx & ecx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c6e601;
  fa = (*(uint *)(esi + 0x110u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c6e601;
  *(uint *)(esi + 0x110u) = (uint)(0x1u);
L_c6e601: ;
  edi = (uint)((*(uint *)(esi + 0x1f8u)));
  eax = (uint)((*(uint *)(esi + 0x1f4u)));
  ebp = (uint)((esi + 0x1f4u));
  edx = (uint)(edi);
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa <= fb)) goto L_c6e634;
  edx = (uint)((esp + 0x13u));
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_005151b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  goto L_c6e64b;
L_c6e634: ;
  ebx = (uint)((eax + ecx * 1u));
  eax = (uint)(edi);
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fa = ebx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  esp += 0xcu;
  fa = (*(uint *)(ebp + 0x4u)); fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ebp + 0x4u) = (uint)(fr);
L_c6e64b: ;
  edx = (uint)((*(uint *)(esi + 0x10cu)));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x1e0u));
  *(uint *)(esp + 0x1cu) = (uint)(0x1u);
  FUN_00c6e0c0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)((esi + 0x1a0u));
  eax = FUNCI_00bc3170(ecx); edx = ghidra_edx;
  ecx = (uint)((esi + 0x1c0u));
  eax = FUNCI_00bc3170(ecx); edx = ghidra_edx;
  fa = (*(uchar *)(esi + 0x84u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c6e6d0;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1fdb0(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c6e6d0;
  eax = (uint)((*(uint *)(esi + 0x160u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6e6af;
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c6e6b2;
L_c6e6af: ;
  eax = (uint)((esi + 0x34u));
L_c6e6b2: ;
  ecx = (uint)((*(uint *)(esi + 0xa4u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c099e0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  ecx = (uint)(esi);
  eax = FUNCI_00c6b540(ecx); edx = ghidra_edx;
L_c6e6d0: ;
  fa = (*(uint *)(esi + 0x11cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c6e706;
  fa = (*(uint *)(esi + 0x15cu)) & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_c6e706;
  eax = (uint)(FUN_00401090());
  ecx = (uint)(eax);
  eax = FUNCI_004df420(ecx); edx = ghidra_edx;
  fa = (*(uint *)(esi + 0xa4u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  eax = (uint)((*(uint *)((uint)GIMG(0x1582e5cu))));
  if ((fa == fb)) goto L_c6e700;
  eax = (uint)((*(uint *)((uint)GIMG(0x1582e58u))));
L_c6e700: ;
  *(uint *)(esi + 0x11cu) = (uint)(eax);
L_c6e706: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c6e571(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19) { return FUN_00c6e571(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19); }

/* lifted from 0x00c6e710 (166 insns) [esp_unbalanced] */
uint FUNCI_00c6e710(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[81];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  stk[77] = a4;
  stk[78] = a5;
  stk[79] = a6;
  stk[80] = a7;
  esp -= 0xcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  eax = (uint)(FUN_00b3d300());
  edi = (uint)((*(uint *)(ebp + 0x58u)));
  fa = edi; fb = (*(uint *)(ebp + 0x54u));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  esi = (uint)((*(uint *)(esp + 0x20u)));
  ebx = (uint)((ebp + 0x54u));
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(eax);
  if (((int)fa <= (int)fb)) goto L_c6e840;
  eax = (uint)((*(uint *)(ebp + 0xa4u)));
  fp[0] = (double)(*(float *)(eax + 0x55cu));
  fa = eax; fb = 0x554u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fp[1] = (double)(*(float *)(eax + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[2] = (double)(*(float *)(eax));
  fp[2] = fp[2] * fp[2];
  fp[3] = (double)(fp[1]);
  fp[1] = fp[1] * fp[3];
  fp[1] = fp[1] + fp[2];
  fp[2] = (double)(fp[0]);
  fp[0] = fp[0] * fp[2];
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)(esp) = (float)fp[0];
  fp[0] = (double)(FUN_00c6a180(ghidra_u2f(*(uint *)esp)));
  *(float *)(esp + 0x18u) = (float)fp[0];
  esp += 0x4u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  FUN_00b06d90(ecx, *(uint *)esp);
  esp += 0x4u;
  fa = edi & 0xffffffffu; fb = esi & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(edi);
  if (((int)fa >= (int)fb)) goto L_c6e8e3;
  goto L_c6e790;
L_c6e790: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(0x2a034cdu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b20c60(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_c6e7ac;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6e7ac: ;
  edi = (uint)((*(uint *)(esi + 0x1f4u)));
  fa = ebp & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6e7d2;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(esi + 0x1f4u) = (uint)(ebp);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6e7d2;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6e7d2: ;
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fp[0] = (double)(*(float *)(esp + 0x14u));
  ecx = (uint)((esi + 0x34u));
  *(uint *)(esi + 0x220u) = xm[0].u[0];
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp)); /* fix_lift_ecx */
  esp += 0x4u;
  eax = (uint)((*(uint *)(ebp + 0x54u)));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edi = (uint)((*(uint *)(eax + ecx * 4u)));
  ebx = (uint)((eax + ecx * 4u));
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c6e81a;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(ebx) = (uint)(esi);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6e81a;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6e81a: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x20u)) & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_c6e790;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_c6e840: ;
  if (((int)fa >= (int)fb)) goto L_c6e8e3;
  ebp = (uint)(esi);
  goto L_c6e850;
L_c6e850: ;
  ecx = (uint)((*(uint *)(ebx)));
  esi = (uint)((*(uint *)(ecx + ebp * 4u)));
  ecx = (uint)((*(uint *)(esi + 0x1f4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6e870;
  *(uint *)(esi + 0x1f4u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  esp += 0x1cu;
L_c6e870: ;
  ecx = (uint)((*(uint *)(esi + 0x218u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c6e88b;
  *(uint *)(esi + 0x218u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c6e88b: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = edi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c6e850;
  edx = (uint)((*(uint *)(ebx + 0x4u)));
  ecx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(esp + 0x20u)));
  esi = (uint)(edx);
  fa = esi; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa <= fb)) goto L_c6e8d7;
  esi = (uint)((esp + 0x20u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(edx);
  fa = esi; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  *(uint *)(esp + 0x2cu) = (uint)(0x0u);
  FUN_00babb70(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_c6e8d7: ;
  ecx = (uint)((ecx + eax * 4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = FUNCI_00e25bd0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c6e8e3: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6ee40 (350 insns) [esp_unbalanced] */
uint FUNCI_00c6ee40(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[123];
  double fp[8];
  double ftmp;
  ghidra_xmm xm[8];
  esp = (uint)&stk[113]; stk[113] = 0u;
  stk[114] = a0;
  stk[115] = a1;
  stk[116] = a2;
  stk[117] = a3;
  stk[118] = a4;
  stk[119] = a5;
  stk[120] = a6;
  stk[121] = a7;
  stk[122] = a8;
  esp -= 0xb0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0xb8u))) & 0xffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esp + 0x40u) = (uint)(esi);
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(esi + 0x198u)) & 0xffu;
  if ((fa == fb)) goto L_c6f2da;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  fa = (*(uchar *)(esi + 0x84u)) & 0xffu; fb = 0x0u & 0xffu;
  *(uchar *)(esi + 0x198u) = (uchar)((ebx & 0xffu));
  *(uchar *)(esi + 0xfcu) = (uchar)(0x1u);
  if ((fa == fb)) goto L_c6f2fa;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c6f2e5;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00d539d0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00d52df0(ecx));
  ebx = (uint)(eax);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c6e710(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15778b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x147105cu)));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  fp[1] = (double)(fp[0]);
  eax = (uint)((esp + 0x4cu));
  fp[1] = ghidra_fsin(fp[1]);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x60u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0xa8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp + 0x1cu) = (float)fp[1];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fp[0] = ghidra_fcos(fp[0]);
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)((uint)GIMG(0x15778b8u)));
  xm[2] = xm[0];
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15778c0u)));
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)((uint)GIMG(0x15778bcu)));
  *(uint *)(esp + 0x70u) = xm[0].u[0];
  *(uint *)(esp + 0x68u) = xm[1].u[0];
  *(uint *)(esp + 0x6cu) = xm[2].u[0];
  *(float *)(esp + 0x74u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  fp[1] = (double)(fp[0]);
  fp[1] = ghidra_fsin(fp[1]);
  *(float *)(esp + 0x1cu) = (float)fp[1];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fp[0] = ghidra_fcos(fp[0]);
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)((uint)GIMG(0x15778c4u)));
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)((uint)GIMG(0x15778c8u)));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x15778ccu)));
  *(uint *)(esp + 0x58u) = xm[1].u[0];
  *(uint *)(esp + 0x5cu) = xm[2].u[0];
  *(uint *)(esp + 0x60u) = xm[0].u[0];
  *(float *)(esp + 0x64u) = (float)fp[0];
  eax = FUNCI_007dcb00(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  edi = (uint)((*(uint *)(esp + 0xd4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x7cu));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0059aed0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x9cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xa0u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp += 0x18u;
  *(uint *)(esp + 0x8cu) = xm[0].u[0];
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)((esp + 0x84u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0xb8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b7f250(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((esp + 0xb0u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x70u));
  tmp = (uint)(((uint)GIMG(0x1693ea0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0059aed0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  xm[4].u[0] = *(uint *)(eax); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp += 0xcu;
  *(uint *)(esp + 0x2cu) = xm[4].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fp[0] = (double)(*(float *)(esp + 0x2cu));
  fp[0] = fp[0] * fp[0];
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  fp[1] = (double)(*(float *)(esp + 0x34u));
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  fp[1] = fp[1] * fp[1];
  ebp = (uint)(0u);
  fr = 0u;
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  *(uint *)(esp + 0x28u) = (uint)(0x1u);
  fp[0] = fp[0] + fp[1];
  *(uint *)(esp + 0x24u) = (uint)(ebp);
  fp[1] = (double)(*(float *)(esp + 0x30u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[2] = (double)(fp[1]);
  fp[0] = fp[2] / fp[0];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  *(float *)(esp + 0x10u) = (float)fp[1];
  fp[1] = (double)(*(float *)(edi + 0x8u));
  fp[2] = (double)(*(float *)(edi + 0x4u));
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(edi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fp[3] = (double)(*(float *)(esp + 0x10u));
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  fp[3] = fp[3] * fp[3];
  xm[2] = xm[3];
  fp[4] = (double)(fp[2]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[4].f[0]);
  fp[2] = fp[2] * fp[4];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x18u) = xm[2].u[0];
  edx = (uint)((*(uint *)(esp + 0x18u)));
  fp[2] = fp[2] + fp[3];
  *(uint *)(esp + 0x20u) = xm[1].u[0];
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(esp + 0x2cu) = (uint)(edx);
  fp[3] = (double)(fp[1]);
  *(uint *)(esp + 0x30u) = (uint)(eax);
  fp[1] = fp[1] * fp[3];
  *(uint *)(esp + 0x34u) = (uint)(ecx);
  fp[1] = fp[1] + fp[2];
  fp[1] = ghidra_sqrt(fp[1]);
  fp[0] = fp[0] / fp[1];
  *(float *)(esp + 0x10u) = (float)fp[0];
  fp[1] = (double)(*(float *)(edi + 0x4u));
  fp[1] = fp[1] * fp[0];
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x10u));
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  *(float *)(esp + 0x3cu) = (float)fp[1];
  fp[0] = fp[0] * (double)*(float *)(edi + 0x8u);
  *(float *)(esp + 0x40u) = (float)fp[0];
  if (((int)fa <= (int)fb)) goto L_c6f2d8;
  eax = (uint)(0x6u);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  goto L_c6f0d4;
L_c6f0d0: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
L_c6f0d4: ;
  xm[0].u[0] = *(uint *)(edi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(edi + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(edi + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c6f1f7;
  fa = (*(uint *)(esp + 0x24u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_c6f11e;
  fa = (*(uint *)(esp + 0x28u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(esp + 0x28u) = (uint)(fr);
  fa = eax; fb = 0x6u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(esp + 0x14u)); fb = 0x6u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(0x0u);
L_c6f11e: ;
  fp[0] = (double)((double)*(int *)(esp + 0x24u));
  xm[0].f[0] = (float)(int)(*(uint *)(esp + 0x28u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x148636cu)));
  xm[1].u[0] = *(uint *)(esp + 0x3cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x1693eacu));
  xm[2].u[0] = *(uint *)(esp + 0x40u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  edx = (uint)((esp + 0x90u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = fp[0] / (double)*(int *)(esp + 0x18u);
  eax = (uint)((esp + 0x30u));
  *(uint *)(esp + 0x48u) = xm[0].u[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x64u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x147105cu));
  fp[1] = (double)(fp[0]);
  fp[1] = ghidra_fsin(fp[1]);
  *(float *)(esp + 0x20u) = (float)fp[1];
  xm[3].u[0] = *(uint *)(esp + 0x20u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  fp[0] = ghidra_fcos(fp[0]);
  xm[0] = xm[3];
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x44u));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x9cu) = xm[0].u[0];
  *(uint *)(esp + 0xa0u) = xm[1].u[0];
  *(uint *)(esp + 0xa4u) = xm[2].u[0];
  *(float *)(esp + 0xa8u) = (float)fp[0];
  eax = FUNCI_0059aed0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[3].u[0] = *(uint *)(esp + 0x50u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x24u));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x28u));
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(esp + 0x2cu));
  esp += 0xcu;
  fa = (*(uint *)(esp + 0x24u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(esp + 0x24u) = (uint)(fr);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[1].u[0];
  *(uint *)(esp + 0x20u) = xm[2].u[0];
L_c6f1f7: ;
  eax = (uint)(FUN_00b3d350());
  fp[0] = (double)(*(float *)((uint)GIMG(0x1486108u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  esi = (uint)(eax);
  fp[0] = (double)(*(float *)((uint)GIMG(0x1470f14u)));
  edx = (uint)((esp + 0x20u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x58u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00b81780(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x18u));
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x1cu));
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x20u));
  ecx = (uint)((esp + 0x78u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x1cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0xa8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x84u) = xm[0].u[0];
  *(uint *)(esp + 0x88u) = xm[1].u[0];
  *(uint *)(esp + 0x8cu) = xm[2].u[0];
  eax = (uint)(FUN_00b7f250(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0x48u)));
  edx = (uint)((*(uint *)(ecx + 0x54u)));
  esi = (uint)((*(uint *)(edx + ebp * 4u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x74u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x1e8u) = (uint)(0x0u);
  *(uchar *)(esi + 0x1ecu) = (uchar)(0x1u);
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b82970(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edx = (uint)((*(uint *)(esi + 0x34u)));
  edx = (uint)((*(uint *)(edx + 0x38u)));
  fa = esi; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)((esp + 0x6cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  ecx = (uint)((esp + 0xa0u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c6f0d0;
L_c6f2d8: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c6f2da: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xb0u;
  ghidra_edx = edx; return eax;
L_c6f2e5: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c6e710(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xb0u;
  ghidra_edx = edx; return eax;
L_c6f2fa: ;
  ecx = (uint)(esi);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c6f390;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c6e710(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  eax = (uint)((*(uint *)(esi + 0x54u)));
  eax = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ebx = (uint)((*(uint *)(esp + 0xc4u)));
  edi = (uint)((eax + 0x34u));
  *(uint *)(eax + 0x1e8u) = (uint)(0x0u);
  *(uchar *)(eax + 0x1ecu) = (uchar)(0x1u);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)((*(uint *)(esi + 0x160u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_c6f363;
  edx = (uint)((*(uint *)(esi + 0x34u)));
  eax = (uint)((*(uint *)(edx + 0x30u)));
  ecx = (uint)((esi + 0x34u));
  esi = (uint)((*(uint *)(edi)));
  fa = esi; fb = 0x3cu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xb0u;
  ghidra_edx = edx; return eax;
L_c6f363: ;
  esi = (uint)((*(uint *)(edi)));
  eax = (uint)((esp + 0x9cu));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = esi; fb = 0x3cu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b7f190(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xb0u;
  ghidra_edx = edx; return eax;
L_c6f390: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c6e710(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xb0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f3b0 (7 insns) */
uint FUN_00c6f3b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x73905aeu & 0xffffffffu;
  if ((fa != fb)) goto L_c6f3c1;
  eax = (uint)((ecx - 0xcu));
  ghidra_edx = edx; return eax;
L_c6f3c1: ;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = FUN_00c86f10(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f410 (2 insns) */
// upstream: Simulator::cSpaceInventoryItem::GetType (vtable_names.txt)
uint Simulator_cSpaceInventoryItem_GetType_86f410(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x73905aeu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f420 (2 insns) */
uint FUN_00c6f420(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x73905b2u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f430 (7 insns) */
uint FUN_00c6f430(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1472050u))); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0xfffffff4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(((uint)GIMG(0x1578618u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f450 (2 insns) */
uint FUN_00c6f450(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6f590(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f460 (2 insns) */
uint FUN_00c6f460(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xcu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6f590(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f470 (51 insns) [esp_unbalanced] */
uint FUN_00c6f470(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0xcu) = (uint)(0x73905aeu);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00c87580(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1578618u))); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = 0xfffffff4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6f4ef;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c6f4ef;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c6f4ef: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f500 (50 insns) */
uint FUN_00c6f500(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00c879a0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1578618u))); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = 0xfffffff4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)(FUN_00693e10(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6f577;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c6f577;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c6f577: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f6d0 (2 insns) */
uint FUN_00c6f6d0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xb3d8a17bu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f7b0 (18 insns) */
uint FUN_00c6f7b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx - 0x70u));
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1f9d0());
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ecx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f7e0 (2 insns) */
uint FUN_00c6f7e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x18c88e4u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f8b0 (2 insns) */
uint FUN_00c6f8b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x175cdc9u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f8c0 (6 insns) */
uint FUN_00c6f8c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x147229cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1578698u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f8e0 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_86f8e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c6f8c0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f8f0 (2 insns) */
uint FUN_00c6f8f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x144u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6fb60(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f900 (2 insns) */
uint FUN_00c6f900(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x148u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6fb60(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f910 (2 insns) */
// upstream: Object::Cast (vtable_names.txt)
uint Object_Cast_86f910(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6fb60(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f920 (2 insns) */
uint FUN_00c6f920(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x210u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6f6e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f930 (2 insns) */
uint FUN_00c6f930(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6fb60(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f940 (2 insns) */
uint FUN_00c6f940(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x210u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6fb60(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f950 (2 insns) */
uint FUN_00c6f950(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x144u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6f6e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f960 (2 insns) */
uint FUN_00c6f960(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6fb60(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f970 (2 insns) */
uint FUN_00c6f970(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x148u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6f6e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f980 (2 insns) */
uint FUN_00c6f980(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6f6e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6f990 (59 insns) [esp_unbalanced] */
uint FUNCI_00c6f990(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0xcu) = (uint)(0x175cdc9u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6f9eb;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x70u));
  eax = FUNCI_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6f9eb;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c6f9ed;
L_c6f9eb: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c6f9ed: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1578698u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c6fa21;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6fa21;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c6fa21: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fa30 (50 insns) */
uint FUNCI_00c6fa30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6fa83;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x70u));
  eax = FUNCI_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6fa83;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c6fa85;
L_c6fa83: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c6fa85: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1578698u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c6faa7;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)(FUN_00693e10(ecx, *(uint *)esp));
  esp += 0x4u;
L_c6faa7: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6faf0 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::ISimulatorSerializable_func18h (vtable_names.txt)
uint Simulator_ISimulatorSerializable_ISimulatorSerializable_func18h_86faf0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00c6fa30(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fb00 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::Write (vtable_names.txt)
uint Simulator_ISimulatorSerializable_Write_86fb00(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6fac0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fb10 (2 insns) */
uint FUN_00c6fb10(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x148u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00c6f990(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fb20 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::Read (vtable_names.txt)
uint Simulator_ISimulatorSerializable_Read_86fb20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00c6f990(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fb30 (2 insns) */
uint FUN_00c6fb30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x210u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6fac0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fb40 (2 insns) */
uint FUN_00c6fb40(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fb50 (2 insns) */
uint FUN_00c6fb50(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x144u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fb80 (106 insns) [esp_unbalanced] */
uint FUNCI_00c6fb80(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  esp -= 0x8u;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c8a550(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  *(uchar *)(esp + 0x10u) = (uchar)((eax & 0xffu));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6fcb6;
  eax = (uint)((*(uint *)(esi + 0x1b8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fa = eax & 0xffffffffu; fb = 0x65658d2u & 0xffffffffu;
  if ((fa != fb)) goto L_c6fc65;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x68u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax + 0x10u));
  edx = (uint)((*(uint *)(esi)));
  fp[0] = ghidra_fabs(fp[0]);
  eax = (uint)((*(uint *)(edx + 0x68u)));
  *(float *)(esp + 0x8u) = (float)fp[0];
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax + 0x4u));
  fp[0] = ghidra_fabs(fp[0]);
  eax = (uint)((esp + 0x8u));
  *(float *)(esp + 0xcu) = (float)fp[0];
  fp[1] = (double)(*(float *)(esp + 0x8u));
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_c6fbe4;
  eax = (uint)((esp + 0xcu));
L_c6fbe4: ;
  fp[0] = (double)(*(float *)(eax));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x10000000u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  FUN_00b83c40(ecx, *(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x10u;
  eax = (uint)(FUN_00b3d300());
  tmp = (uint)(0x18c43e8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00b1e500)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00acdff0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d3d420)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)CreateGameDataVector)); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUN_00b21340(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x14u; /* fix_lift_stack C */
  edx = (uint)((*(uint *)(esi)));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uchar *)(esp + 0xcu) = (uchar)(0x0u);
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ac9310(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0xcu;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6fcb5;
  ecx = (uint)(eax);
  eax = FUNCI_00bd9710(ecx); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x14u))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_c6fc65: ;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_c6fcb5;
  eax = (uint)((*(uint *)(esi - 0x38u)));
  fa = eax & 0xffffffffu; fb = 0xbu & 0xffffffffu;
  if ((fa == fb)) goto L_c6fc86;
  fa = eax & 0xffffffffu; fb = 0xeu & 0xffffffffu;
  if ((fa != fb)) goto L_c6fcb5;
  edx = (uint)((*(uint *)((uint)GIMG(0x16c7aa4u))));
  fa = (*(uint *)(edx + 0xccu)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_c6fcb5;
L_c6fc86: ;
  ecx = (uint)((esi - 0x70u));
  eax = (uint)(FUN_00b18530(ecx));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c6fcb5;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c6fcaa;
  fa = (*(uint *)(edi + 0x24u)) & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_c6fcb5;
L_c6fcaa: ;
  fa = (*(uint *)(eax + 0x4u)); fb = 0x100u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(eax + 0x4u) = (uint)(fr);
  *(uchar *)(eax + 0x5du) = (uchar)(0x1u);
L_c6fcb5: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c6fcb6: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x10u))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fd00 (2 insns) */
uint FUN_00c6fd00(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2c5c93au);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fd10 (2 insns) */
uint FUN_00c6fd10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2c5c935u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fd20 (20 insns) */
uint FUN_00c6fd20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  fa = edi & 0xffffffffu; fb = 0x2c5c935u & 0xffffffffu;
  if ((fa != fb)) goto L_c6fd37;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c6fd37: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b18460(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c6fd4a;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x34u));
  eax = (uint)(FUN_00c884f0(ecx, *(uint *)esp));
  esp += 0x4u;
L_c6fd4a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fd50 (2 insns) */
uint FUN_00c6fd50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6fd80(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fd60 (2 insns) */
uint FUN_00c6fd60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c6fd20(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fd70 (2 insns) */
uint FUN_00c6fd70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6fd80(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fdf0 (2 insns) */
uint FUN_00c6fdf0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6fdc0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6fec0 (21 insns) */
uint FUN_00c6fec0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  fa = edi & 0xffffffffu; fb = 0x3275872u & 0xffffffffu;
  if ((fa == fb)) goto L_c6feed;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xd4u));
  eax = (uint)(FUN_00b18460(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c6feef;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c884f0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c6feed: ;
  eax = (uint)(esi);
L_c6feef: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6ff00 (43 insns) [esp_unbalanced] */
// upstream: Simulator::cSpatialObject::Write (vtable_names.txt)
uint Simulator_cSpatialObject_Write(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xd4u));
  eax = FUNCI_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6ff32;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6ff32;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c6ff34;
L_c6ff32: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c6ff34: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1578890u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c6ff6b;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c6ff6b;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c6ff6b: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c6ff80 (2 insns) */
uint FUN_00c6ff80(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x3275728u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c70010 (43 insns) [esp_unbalanced] */
uint FUNCI_00c70010(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xd4u));
  eax = FUNCI_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c70042;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c70042;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c70044;
L_c70042: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c70044: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1578ba0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c70078;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c70078;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c70078: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c70090 (43 insns) */
uint FUNCI_00c70090(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xd4u));
  eax = FUNCI_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c700c2;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c700c2;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c700c4;
L_c700c2: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c700c4: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1578ba0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c700f8;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(FUN_00693e10(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c700f8;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c700f8: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c70260 (59 insns) [esp_unbalanced] */
uint FUNCI_00c70260(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  stk[72] = a2;
  stk[73] = a3;
  stk[74] = a4;
  stk[75] = a5;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(ecx + 0x160u)));
  fa = eax; fb = (*(uint *)(ecx + 0x15cu));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  fr = eax & eax;
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_c70294;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c70290: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
L_c70294: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b8dec0(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  esi = (uint)((*(uint *)(ebx + 0x40u)));
  fa = esi; fb = (*(uint *)(ebx + 0x3cu));
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  edi = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = esi & esi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c702ca;
  goto L_c702b0;
L_c702b0: ;
  eax = (uint)((*(uint *)(ebx + 0x3cu)));
  ecx = (uint)((*(uint *)(eax + edi * 4u)));
  fp[0] = (double)(FUN_00fd9410(ecx));
  fp[1] = (double)(1.0);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_c702d9;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = esi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c702b0;
L_c702ca: ;
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = (*(uint *)(esp + 0x10u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c70290;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c702d9: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c707e0 (2 insns) */
uint FUNCI_00c707e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  eax = (uint)(FUN_00ecdba0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c70860 (4 insns) */
uint FUNCI_00c70860(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  eax = FUNCI_00b8de30(ecx); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bba500(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c70a00 (4 insns) */
uint FUNCI_00c70a00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(ecx + 0x13cu)));
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0xb0u) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c70a50 (4 insns) */
uint FUNCI_00c70a50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(ecx + 0x13cu)));
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0xb4u) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c70be0 (2 insns) */
uint FUNCI_00c70be0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  eax = (uint)(FUN_00b8d940(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c70f90 (7 insns) */
uint FUNCI_00c70f90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00c70e20(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00c70fb0 (6 insns) */
uint FUNCI_00c70fb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = FUNCI_00bbc670(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71030 (2 insns) */
uint FUNCI_00c71030(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  eax = (uint)(FUN_00b8dec0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71110 (2 insns) */
uint FUNCI_00c71110(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  eax = (uint)(FUN_00b8def0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c713e0 (2 insns) */
uint FUNCI_00c713e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  eax = (uint)(FUN_00b8d8e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c713f0 (4 insns) */
uint FUN_00c713f0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)((*(uint *)(ecx + 0x68u)));
  eax = FUNCI_00b8de30(ecx); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1fdb0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71540 (2 insns) */
uint FUNCI_00c71540(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  eax = (uint)(FUN_00b8dac0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c715b0 (2 insns) */
uint FUN_00c715b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x44462a6u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c715c0 (6 insns) */
// upstream: Simulator::cSpatialObject::WriteToXML (vtable_names.txt)
uint Simulator_cSpatialObject_WriteToXML_8715c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1472540u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1578ba0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c715e0 (2 insns) */
uint FUN_00c715e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c6ffd0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c715f0 (2 insns) */
uint FUN_00c715f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_cSpatialObject_WriteToXML_8715c0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71600 (2 insns) */
uint FUN_00c71600(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c72470(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71610 (2 insns) */
uint FUN_00c71610(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00c70090(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71620 (2 insns) */
uint FUN_00c71620(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c72470(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71630 (2 insns) */
uint FUN_00c71630(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00c70010(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71640 (4 insns) */
// upstream: Simulator::cSpatialObject::AddRef (vtable_names.txt)
uint Simulator_cSpatialObject_AddRef(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0xdcu)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(ecx + 0xdcu) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71650 (12 insns) */
// upstream: Simulator::cSpatialObject::Release (vtable_names.txt)
uint Simulator_cSpatialObject_Release(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)(ecx + 0xdcu)));
  fa = ecx; fb = 0xd8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = 0xffffffffu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(ecx + 0x4u) = (uint)(eax);
  if ((!(fr == 0u))) goto L_c71675;
  *(uint *)(ecx + 0x4u) = (uint)(0x1u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)(0u);
  fr = 0u;
L_c71675: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71710 (2 insns) */
uint FUN_00c71710(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_cSpatialObject_Release(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71720 (2 insns) */
uint FUN_00c71720(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0xd8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_cSpatialObject_Release(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71730 (2 insns) */
uint FUN_00c71730(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0xd8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_cSpatialObject_AddRef(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71740 (2 insns) */
uint FUN_00c71740(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c71680(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71750 (132 insns) [esp_unbalanced] */
uint FUNCI_00c71750(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  stk[77] = a5;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ebp = (uint)((*(uint *)(edi + 0x13cu)));
  fa = esi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c71785;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c71771;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c71771: ;
  *(uint *)(edi + 0x13cu) = (uint)(esi);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c71785;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c71785: ;
  ecx = (uint)(esi);
  eax = (uint)(XML_GetIdAttributeIndex_08d0e0(ecx));
  *(uint *)(edi + 0x140u) = (uint)(eax);
  fr = (*(uchar *)(esi + 0x2cu)) & 0x21u;
  ecx = (uint)(esi);
  ebx = (ebx & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa != fb)) goto L_c717b6;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c717b6;
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  FUN_00b8d920(ecx, *(uint *)esp);
  esp += 0x4u;
L_c717b6: ;
  eax = (uint)((*(uint *)(esi + 0x28u)));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa > fb)) goto L_c71807;
  switch (eax) {
    case 0: goto L_c717c5;
    case 1: goto L_c717d6;
    case 2: goto L_c717e8;
    case 3: goto L_c717e8;
    case 4: goto L_c717e8;
    case 5: goto L_c717e8;
    default: ghidra_trap();
  }
L_c717c5: ;
  eax = (uint)((*(uint *)(edi + 0x13cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c717d6;
  *(uchar *)(eax + 0x98u) = (uchar)(0x1u);
L_c717d6: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(edi + 0x184u) = xm[0].u[0];
  goto L_c71807;
L_c717e8: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1486108u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(edi + 0x184u) = xm[0].u[0];
  eax = (uint)(FUN_00b3d3d0());
  ecx = (uint)(eax);
  eax = FUNCI_0103ca40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
L_c71807: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c71850;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_c71850;
  eax = (uint)((*(uint *)(esi + 0x15cu)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x160u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c71850;
  ecx = (uint)((*(uint *)(esi + 0x170u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x174u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c71850;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_c71850;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b8dab0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  FUN_00b96f40(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_c71850: ;
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  FUN_00b8d910(ecx);
  ebx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(edi + 0x13cu)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c718ec;
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  esi = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c71887;
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c71887: ;
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  ebp = (uint)((*(uint *)(esi)));
  eax = (uint)(FUN_00b8dad0(ecx));
  edx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(ebp + 0x2cu)));
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x34d97fau); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c718ec;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x58cbb75u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c718dd;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xau & 0xffffu;
  if ((fa != fb)) goto L_c718dd;
  eax = (uint)(FUN_0041ea00(ecx));
  eax = (uint)((*(uint *)(eax)));
  *(uint *)(edi + 0x1c4u) = (uint)(eax);
L_c718dd: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c718ec;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c718ec: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c717d6 (3 insns) */
uint FUN_00c717d6(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(edi + 0x184u) = xm[0].u[0];
  ghidra_in_ebx = ebx; ghidra_in_esi = esi; ghidra_in_edi = edi;
  eax = FUN_00c71807(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c717e8 (84 insns) [esp_unbalanced] */
uint FUN_00c717e8(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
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
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1486108u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(edi + 0x184u) = xm[0].u[0];
  eax = (uint)(FUN_00b3d3d0());
  ecx = (uint)(eax);
  eax = FUNCI_0103ca40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0x1cu;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c71850;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_c71850;
  eax = (uint)((*(uint *)(esi + 0x15cu)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x160u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c71850;
  ecx = (uint)((*(uint *)(esi + 0x170u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x174u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c71850;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_c71850;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b8dab0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  FUN_00b96f40(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_c71850: ;
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  FUN_00b8d910(ecx);
  ebx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(edi + 0x13cu)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c718ec;
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  esi = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c71887;
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c71887: ;
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  ebp = (uint)((*(uint *)(esi)));
  eax = (uint)(FUN_00b8dad0(ecx));
  edx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(ebp + 0x2cu)));
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x34d97fau); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c718ec;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x58cbb75u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c718dd;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xau & 0xffffu;
  if ((fa != fb)) goto L_c718dd;
  eax = (uint)(FUN_0041ea00(ecx));
  eax = (uint)((*(uint *)(eax)));
  *(uint *)(edi + 0x1c4u) = (uint)(eax);
L_c718dd: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c718ec;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c718ec: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c71807 (77 insns) [esp_unbalanced] */
uint FUN_00c71807(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[67]; stk[67] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  stk[72] = a4;
  stk[73] = a5;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c71850;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_c71850;
  eax = (uint)((*(uint *)(esi + 0x15cu)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x160u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c71850;
  ecx = (uint)((*(uint *)(esi + 0x170u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x174u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c71850;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_c71850;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b8dab0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  FUN_00b96f40(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_c71850: ;
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  FUN_00b8d910(ecx);
  ebx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(edi + 0x13cu)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c718ec;
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  esi = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c71887;
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c71887: ;
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  ebp = (uint)((*(uint *)(esi)));
  eax = (uint)(FUN_00b8dad0(ecx));
  edx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(ebp + 0x2cu)));
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x34d97fau); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c718ec;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x58cbb75u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c718dd;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xau & 0xffffu;
  if ((fa != fb)) goto L_c718dd;
  eax = (uint)(FUN_0041ea00(ecx));
  eax = (uint)((*(uint *)(eax)));
  *(uint *)(edi + 0x1c4u) = (uint)(eax);
L_c718dd: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c718ec;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c718ec: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x00c718f4: not lifted: insn lds @c718f4 */
uint FUN_00c718f4() { ghidra_unimplemented("FUN_00c718f4"); return 0u; }

/* lifted from 0x00c71910 (61 insns) [esp_unbalanced] */
uint FUNCI_00c71910(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x154u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c71926;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  FUN_00c7e280(ecx, *(uint *)esp);
  esp += 0x4u;
L_c71926: ;
  fa = (*(uint *)(esi + 0x13cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c719c2;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0xcu) = (uint)(0x0u);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  edi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c7195b;
  *(uint *)(esp + 0xcu) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c7195b: ;
  ecx = (uint)((*(uint *)(esi + 0x13cu)));
  ebx = (uint)((*(uint *)(edi)));
  eax = (uint)(FUN_00b8dad0(ecx));
  edx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(ebx + 0x2cu)));
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x34d97fau); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c719c2;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x58cbb75u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c719b3;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xau & 0xffffu;
  if ((fa != fb)) goto L_c719b3;
  eax = (uint)(FUN_0041ea00(ecx));
  eax = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x1c4u) = (uint)(eax);
L_c719b3: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c719c2;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c719c2: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c719d0 (161 insns) */
uint FUNCI_00c719d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x158u)));
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c71be2;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fa = ebp & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_c71a14;
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_c71a3f;
  ecx = (uint)((*(uint *)(esi + 0x18cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c71a3d;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c71a3d;
  ecx = (uint)(eax);
  FUN_00571d90(ecx);
  goto L_c71a3d;
L_c71a14: ;
  fa = ebp & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_c71a3f;
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_c71a3f;
  ecx = (uint)((*(uint *)(esi + 0x18cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c71a3f;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c71a3f;
  ecx = (uint)(eax);
  FUN_007d44a0(ecx);
L_c71a3d: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_c71a3f: ;
  *(uint *)(esi + 0x158u) = (uint)(ebp);
  fa = (*(uint *)(esi + 0x1bcu)); fb = 0x4u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x1bcu) = (uint)(fr);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_c71be1;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c71aad;
  fa = ebp & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_c71aad;
  fa = (*(uint *)(esi + 0x18cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  edi = (uint)((esi + 0x18cu));
  if ((fa != fb)) goto L_c71ae7;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c716d0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00c70110(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(esi)));
  ebp = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  fa = ebp; fb = 0x38u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)((*(uint *)(edi)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x108u));
  eax = (uint)(FUN_00c70110(ecx, *(uint *)esp));
  esp += 0x4u;
  ebp = (uint)((*(uint *)(esp + 0x14u)));
  goto L_c71ae7;
L_c71aad: ;
  eax = (uint)((*(uint *)(esi + 0x18cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c71ae7;
  fa = eax; fb = 0xd4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x18cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c71ae7;
  *(uint *)(esi + 0x18cu) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xc0u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c71ae7: ;
  fa = ebp & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_c71bae;
  fa = (*(uint *)(esi + 0x188u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  edi = (uint)((esi + 0x188u));
  if ((fa != fb)) goto L_c71be0;
  eax = (uint)((*(uint *)(esi + 0x13cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c71b17;
  fa = (*(uint *)(eax + 0x28u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c71be0;
L_c71b17: ;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c716f0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00b5f950(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi)));
  xm[0].u[0] = *(uint *)(esi + 0x184u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486108u)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ebx = (uint)((*(uint *)(edi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  FUN_00c3f160(ecx, *(uint *)esp);
  esp += 0x8u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1472408u)));
  ecx = (uint)((*(uint *)(edi)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x13f1cacu)));
  *(float *)(esp) = (float)fp[0];
  FUN_00c3f1b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c70880(ecx));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_c71b87;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1472560u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  goto L_c71b8f;
L_c71b87: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ef550u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_c71b8f: ;
  ecx = (uint)((*(uint *)(edi)));
  eax = (uint)((esi + 0xd4u));
  *(uint *)(ecx + 0x240u) = xm[0].u[0];
  ecx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_00c3f2d0(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c71bae: ;
  eax = (uint)((*(uint *)(esi + 0x188u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c71be0;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x188u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c71be0;
  *(uint *)(esi + 0x188u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c71be0: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c71be1: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c71be2: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x00c71a3f: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c71a3f() { ghidra_unimplemented("FUN_00c71a3f"); return 0u; }

uint LAB_00c71a3f() { ghidra_unimplemented("LAB_00c71a3f"); return 0u; }

/* lifted from 0x00c71d30 (36 insns) [esp_unbalanced] */
uint FUNCI_00c71d30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[74]; stk[74] = 0u;
  esp -= 0x18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x13cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c71d8e;
  xm[0].u[0] = *(uint *)(eax + 0xb8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_c71d60;
  fp[0] = (double)(*(float *)(esp + 0x4u));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c71d60: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00f48a80());
  ecx = (uint)((*(uint *)(esi + 0x13cu)));
  edi = (uint)(eax);
  esi = (uint)((*(uint *)(edi)));
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = esi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)(FUN_00b8d8e0(ecx));
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(*(float *)(esp + 0xcu));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c71d8e: ;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147105cu)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00c71f00 (72 insns) */
uint FUN_00c71f00(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  stk[71] = a4;
  stk[72] = a5;
  stk[73] = a6;
  stk[74] = a7;
  stk[75] = a8;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01029790());
  ecx = (uint)(eax);
  eax = (uint)(FUN_01029900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  xm[0].f[0] = (float)(int)eax;
  *(uint *)(esp) = xm[0].u[0];
  eax = (uint)(FUN_0102f810());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_0102fad0(ecx));
  fp[0] = fp[0] * (double)*(float *)(esp + 0x8u);
  fa = (*(uchar *)(esp + 0x14u)) & 0xffu; fb = 0x0u & 0xffu;
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f1f0cu));
  *(float *)(esp + 0x8u) = (float)fp[0];
  if ((fa == fb)) goto L_c72000;
  eax = (uint)(FUN_0102f810());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_0102fa80(ecx));
  fp[0] = fp[0] * (double)*(float *)(esp + 0x8u);
  *(float *)(esp + 0x8u) = (float)fp[0];
L_c71f4f: ;
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_c71f55: ;
  fa = (*(uchar *)(esp + 0x1cu)) & 0xffu; fb = 0x0u & 0xffu;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x10u));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  if ((fa == fb)) goto L_c71f7a;
  eax = (uint)(FUN_0102f810());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_0102fb20(ecx));
  fp[0] = fp[0] * (double)*(float *)(esp);
  *(float *)(esp) = (float)fp[0];
L_c71f7a: ;
  fa = (*(uchar *)(esp + 0x18u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c71fa9;
  eax = (uint)(FUN_01002bd0());
  fa = eax; fb = 0xc4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (*(uint *)(eax)) & 0x400u;
  if ((fr == 0u)) goto L_c71fa9;
  tmp = (uint)(0xau); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = FUNCI_01005c60(*(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x4u;
  fp[0] = fp[0] * (double)*(float *)(esp + 0x8u);
  *(float *)(esp + 0x8u) = (float)fp[0];
L_c71fa9: ;
  tmp = (uint)(0xcde375c9u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00f67d90(ecx));
  ecx = (uint)(eax);
  eax = FUNCI_00c75c30(ecx, *(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x4u;
  fp[0] = fp[0] * (double)*(float *)(esp + 0x8u);
  fa = (*(uchar *)(esp + 0x28u)) & 0xffu; fb = 0x0u & 0xffu;
  fp[0] = fp[0] * (double)*(float *)(esp + 0x20u);
  *(float *)(esp + 0x8u) = (float)fp[0];
  if ((fa != fb)) goto L_c71ffe;
  xm[2].u[0] = *(uint *)(esp + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0xcu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  fda = xm[2].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c71ffe;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x8u));
L_c71ffe: ;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c72000: ;
  eax = (uint)((*(uint *)(esp + 0x24u)));
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c71f4f;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f781cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].f[0] = (float)(int)eax;
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x8u));
  goto L_c71f55;
}

static const unsigned char ghidra_tdata_c72030_c72184[12] = {0,1,2,1,1,1,0,0,2,204,204,204};   /* retail .text 0xc72184 */
/* lifted from 0x00c72030 (98 insns) */
uint FUNCI_00c72030(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  esp -= 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01021260());
  edi = (uint)(eax);
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  eax = FUNCI_00b8de30(ecx); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(png_get_error_ptr_240dc0(ecx));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if ((fa > fb)) goto L_c72072;
  eax = (uint)((*(uchar *)(eax + ((uint)ghidra_tdata_c72030_c72184))));
  switch (eax) {
    case 0: goto L_c72064;
    case 1: goto L_c7206b;
    case 2: goto L_c72072;
    default: ghidra_trap();
  }
L_c72064: ;
  eax = (uint)(0x1u);
  goto L_c72074;
L_c7206b: ;
  eax = (uint)(0x2u);
  goto L_c72074;
L_c72072: ;
  eax = (uint)(0u);
  fr = 0u;
L_c72074: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0102f810());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_0102f8c0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(float *)(esp + 0x10u) = (float)fp[0];
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c72171;
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa != fb)) goto L_c72171;
  edx = (uint)((*(uint *)(edi + 0xd4u)));
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  ecx = (uint)((edi + 0xd4u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba9370(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_c720e6;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(edi + 0x13cu)));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c31730(ecx));
  fa = ebp & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  if ((fa != fb)) goto L_c720e6;
  eax = (uint)(FUN_01021300());
  *(uchar *)(esp + 0xcu) = (uchar)(0x1u);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c720eb;
L_c720e6: ;
  *(uchar *)(esp + 0xcu) = (uchar)(0x0u);
L_c720eb: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c720fd;
  eax = (uint)(FUN_01021300());
  *(uchar *)(esp + 0x8u) = (uchar)(0x1u);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c72102;
L_c720fd: ;
  *(uchar *)(esp + 0x8u) = (uchar)(0x0u);
L_c72102: ;
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  eax = (uint)((*(uint *)(ecx + 0x15cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  edx = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x160u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c72130;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b8dec0(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(eax + 0x40u)));
  fa = edx; fb = (*(uint *)(eax + 0x3cu));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax; fb = 0x3cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
L_c72130: ;
  fp[0] = (double)(*(float *)(esp + 0x8u));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  *(float *)(esp) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x1472564u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(0.0);
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00bf6fa0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  eax = FUN_00c71f00(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x30u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c72171: ;
  esi = (uint)(0u);
  fr = 0u;
  goto L_c720e6;
}

/* lifted from 0x00c72072 (80 insns) [esp_unbalanced] */
uint FUN_00c72072(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  double fp[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  stk[77] = a5;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0102f810());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_0102f8c0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(float *)(esp + 0x10u) = (float)fp[0];
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c72171;
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa != fb)) goto L_c72171;
  edx = (uint)((*(uint *)(edi + 0xd4u)));
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  ecx = (uint)((edi + 0xd4u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba9370(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_c720e6;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(edi + 0x13cu)));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c31730(ecx));
  fa = ebp & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  if ((fa != fb)) goto L_c720e6;
  eax = (uint)(FUN_01021300());
  *(uchar *)(esp + 0xcu) = (uchar)(0x1u);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c720eb;
L_c720e6: ;
  *(uchar *)(esp + 0xcu) = (uchar)(0x0u);
L_c720eb: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c720fd;
  eax = (uint)(FUN_01021300());
  *(uchar *)(esp + 0x8u) = (uchar)(0x1u);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c72102;
L_c720fd: ;
  *(uchar *)(esp + 0x8u) = (uchar)(0x0u);
L_c72102: ;
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  eax = (uint)((*(uint *)(ecx + 0x15cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  edx = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x160u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c72130;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b8dec0(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(eax + 0x40u)));
  fa = edx; fb = (*(uint *)(eax + 0x3cu));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax; fb = 0x3cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
L_c72130: ;
  fp[0] = (double)(*(float *)(esp + 0x8u));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  *(float *)(esp) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x1472564u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(0.0);
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00bf6fa0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  eax = FUN_00c71f00(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x30u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c72171: ;
  esi = (uint)(0u);
  fr = 0u;
  goto L_c720e6;
}

/* lifted from 0x00c72102 (36 insns) [esp_unbalanced] */
uint FUN_00c72102(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  double fp[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  stk[77] = a5;
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  eax = (uint)((*(uint *)(ecx + 0x15cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  edx = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x160u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c72130;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b8dec0(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(eax + 0x40u)));
  fa = edx; fb = (*(uint *)(eax + 0x3cu));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax; fb = 0x3cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
L_c72130: ;
  fp[0] = (double)(*(float *)(esp + 0x8u));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  *(float *)(esp) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x1472564u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(0.0);
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00bf6fa0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  eax = FUN_00c71f00(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x30u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

uint LAB_00c72102(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5) { return FUN_00c72102(a0, a1, a2, a3, a4, a5); }

/* lifted from 0x00c72178 (3 insns) */
uint FUN_00c72178(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  fa = ((ebx >> 8) & 0xffu); fb = (eax & 0xffu);
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffff00ffu) | (((uint)(fr) & 0xffu) << 8);
  fa = (*(uchar *)(ebx + 0x20u)); fb = ((ecx >> 8) & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(ebx + 0x20u) = (uchar)(fr);
  *(uint *)(eax) = (uint)(((uint)FUN_00c72072));
  ghidra_in_eax = eax;
  eax = FUN_00c72184(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72184 (6 insns) */
uint FUN_00c72184(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  fa = (*(uchar *)(ecx)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(ecx) = (uchar)(fr);
  fa = (eax & 0xffu); fb = (*(uchar *)(ecx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (*(uint *)(ecx)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ecx) = (uint)(fr);
  fa = (*(uchar *)(eax)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(eax) = (uchar)(fr);
  fa = (ecx & 0xffu); fb = ((eax >> 8) & 0xffu);
  fr = (fa + fb) & 0xffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  ghidra_trap();
}

static const unsigned char ghidra_tdata_c72190_c72364[12] = {0,1,2,1,1,1,0,0,2,204,204,204};   /* retail .text 0xc72364 */
/* lifted from 0x00c72190 (131 insns) [esp_unbalanced] */
uint FUNCI_00c72190(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[87];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[84]; stk[84] = 0u;
  stk[85] = a0;
  stk[86] = a1;
  esp -= 0x20u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uchar *)(esi + 0x1b8u)) & 0xffu; fb = 0x0u & 0xffu;
  *(uint *)(esp + 0x10u) = (uint)(esi);
  if ((fa != fb)) goto L_c7234e;
  ecx = (uint)((*(uint *)(esi + 0x13cu)));
  eax = FUNCI_00b8de30(ecx); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(png_get_error_ptr_240dc0(ecx));
  fa = eax; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  if ((fa > fb)) goto L_c721dd;
  eax = (uint)((*(uchar *)(eax + ((uint)ghidra_tdata_c72190_c72364))));
  switch (eax) {
    case 0: goto L_c721cf;
    case 1: goto L_c721d6;
    case 2: goto L_c721dd;
    default: ghidra_trap();
  }
L_c721cf: ;
  eax = (uint)(0x1u);
  goto L_c721df;
L_c721d6: ;
  eax = (uint)(0x2u);
  goto L_c721df;
L_c721dd: ;
  eax = (uint)(0u);
  fr = 0u;
L_c721df: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0102f810());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_0102f8c0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(float *)(esp + 0x1cu) = (float)fp[0];
  ecx = (uint)((*(uint *)(esi + 0x13cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c722aa;
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa != fb)) goto L_c722aa;
  edx = (uint)((*(uint *)(esi + 0xd4u)));
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  ecx = (uint)((esi + 0xd4u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba9370(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c722aa;
  ebx = (uint)((*(uint *)(esi + 0x13cu)));
  ecx = (uint)(edi);
  eax = (uint)(FUN_00c31730(ecx));
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c722aa;
  ebx = (uint)((*(uint *)(esi + 0x13cu)));
  ecx = (uint)(edi);
  *(uchar *)(esp + 0x10u) = (uchar)(0x1u);
  eax = (uint)(FUN_00c31730(ecx));
  *(uchar *)(esp + 0x14u) = (uchar)(0x1u);
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c72263;
L_c7225e: ;
  *(uchar *)(esp + 0x14u) = (uchar)(0x0u);
L_c72263: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x16941dcu))));
  ecx = (uint)((*(uint *)(esi + 0x13cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b8e040(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uchar *)(esp + 0x20u) = (uchar)((eax & 0xffu));
  eax = (uint)((*(uint *)(esi + 0x13cu)));
  edi = (uint)((*(uint *)(eax + 0x160u)));
  fa = edi; fb = (*(uint *)(eax + 0x15cu));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax; fb = 0x15cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0xcu) = (uint)(0x0u);
  *(uint *)(esp + 0x28u) = (uint)(edi);
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c7234c;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  goto L_c722b5;
L_c722aa: ;
  *(uchar *)(esp + 0x10u) = (uchar)(0x0u);
  goto L_c7225e;
L_c722b1: ;
  esi = (uint)((*(uint *)(esp + 0x1cu)));
L_c722b5: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((*(uint *)(esi + 0x13cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b8dec0(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  esi = (uint)((*(uint *)(ebx + 0x40u)));
  fa = esi; fb = (*(uint *)(ebx + 0x3cu));
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  ebp = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = esi & esi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c7233a;
L_c722d6: ;
  ecx = (uint)((*(uint *)(ebx + 0x3cu)));
  fp[0] = (double)(*(float *)(esp + 0x20u));
  edi = (uint)((*(uint *)(ecx + ebp * 4u)));
  edx = (uint)((*(uint *)(edi + 0x2cu)));
  eax = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  *(float *)(esp) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x40u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x2cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(float *)(esp) = (float)fp[0];
  fp[0] = (double)(FUN_00fd9410(ecx));
  xm[0].f[0] = (float)(int)(*(uint *)(esp + 0x44u));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(uint *)(esp) = xm[0].u[0];
  eax = FUN_00c71f00(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx; fp[0] = ghidra_st0;
  *(float *)(esp + 0x20u) = (float)fp[0];
  esp += 0x20u;
  ecx = (uint)(edi);
  eax = FUNCI_00ff0350(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = esi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c722d6;
  edi = (uint)((*(uint *)(esp + 0x2cu)));
L_c7233a: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_c722b1;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c7234c: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c7234e: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72263 (72 insns) [esp_unbalanced] */
uint FUN_00c72263(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[87];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[74]; stk[74] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[75] = a0;
  stk[76] = a1;
  stk[77] = a2;
  stk[78] = a3;
  stk[79] = a4;
  stk[80] = a5;
  stk[81] = a6;
  stk[82] = a7;
  stk[83] = a8;
  stk[84] = a9;
  stk[85] = a10;
  stk[86] = a11;
  edx = (uint)((*(uint *)((uint)GIMG(0x16941dcu))));
  ecx = (uint)((*(uint *)(esi + 0x13cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b8e040(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uchar *)(esp + 0x20u) = (uchar)((eax & 0xffu));
  eax = (uint)((*(uint *)(esi + 0x13cu)));
  edi = (uint)((*(uint *)(eax + 0x160u)));
  fa = edi; fb = (*(uint *)(eax + 0x15cu));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax; fb = 0x15cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0xcu) = (uint)(0x0u);
  *(uint *)(esp + 0x28u) = (uint)(edi);
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c7234c;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  goto L_c722b5;
L_c722b1: ;
  esi = (uint)((*(uint *)(esp + 0x1cu)));
L_c722b5: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((*(uint *)(esi + 0x13cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b8dec0(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  esi = (uint)((*(uint *)(ebx + 0x40u)));
  fa = esi; fb = (*(uint *)(ebx + 0x3cu));
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  ebp = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  fr = esi & esi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c7233a;
L_c722d6: ;
  ecx = (uint)((*(uint *)(ebx + 0x3cu)));
  fp[0] = (double)(*(float *)(esp + 0x20u));
  edi = (uint)((*(uint *)(ecx + ebp * 4u)));
  edx = (uint)((*(uint *)(edi + 0x2cu)));
  eax = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  *(float *)(esp) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x40u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x2cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(float *)(esp) = (float)fp[0];
  fp[0] = (double)(FUN_00fd9410(ecx));
  xm[0].f[0] = (float)(int)(*(uint *)(esp + 0x44u));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  *(uint *)(esp) = xm[0].u[0];
  eax = FUN_00c71f00(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx; fp[0] = ghidra_st0;
  *(float *)(esp + 0x20u) = (float)fp[0];
  esp += 0x20u;
  ecx = (uint)(edi);
  eax = FUNCI_00ff0350(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = esi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c722d6;
  edi = (uint)((*(uint *)(esp + 0x2cu)));
L_c7233a: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_c722b1;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c7234c: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c72263(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11) { return FUN_00c72263(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11); }

/* 0x00c72358: not lifted: flow into undecoded 0xc72365 */
uint FUN_00c72358() { ghidra_unimplemented("FUN_00c72358"); return 0u; }

/* lifted from 0x00c72364 (6 insns) */
uint FUN_00c72364(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  fa = (*(uchar *)(ecx)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(ecx) = (uchar)(fr);
  fa = (eax & 0xffu); fb = (*(uchar *)(ecx));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (*(uint *)(ecx)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ecx) = (uint)(fr);
  fa = (*(uchar *)(eax)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(eax) = (uchar)(fr);
  fa = (ecx & 0xffu); fb = ((eax >> 8) & 0xffu);
  fr = (fa + fb) & 0xffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  ghidra_trap();
}

/* lifted from 0x00c726e0 (6 insns) */
// upstream: Simulator::cSpatialObject::WriteToXML (vtable_names.txt)
uint Simulator_cSpatialObject_WriteToXML_8726e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1472698u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1578890u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72700 (2 insns) */
uint FUN_00c72700(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x3275872u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72710 (2 insns) */
uint FUN_00c72710(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c6fec0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72720 (2 insns) */
uint FUN_00c72720(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_cSpatialObject_WriteToXML_8726e0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72730 (2 insns) */
uint FUN_00c72730(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c73b40(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72740 (2 insns) */
uint FUN_00c72740(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c73b40(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72750 (2 insns) */
uint FUN_00c72750(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_cSpatialObject_Write(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72760 (2 insns) */
uint FUN_00c72760(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_cSpatialObject_AddRef(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72a70 (102 insns) */
uint FUNCI_00c72a70(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x8u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c72ad9;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(esp + 0x10u)));
  edi = (uint)(ecx);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa < fb)) goto L_c72a92;
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_c72a92;
  edi = (uint)((ecx + 0x8u));
L_c72a92: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c72aa1;
  ecx = (uint)((*(uint *)(eax - 0x8u)));
  *(uint *)(eax) = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax - 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(ecx);
L_c72aa1: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  eax = (uint)((ecx - 0x8u));
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_c72ac5;
  goto L_c72ab0;
L_c72ab0: ;
  ebx = (uint)((*(uint *)(eax - 0x8u)));
  fa = eax; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(ecx) = (uint)(ebx);
  ebx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(ecx + 0x4u) = (uint)(ebx);
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c72ab0;
L_c72ac5: ;
  eax = (uint)((*(uint *)(edi)));
  *(uint *)(edx) = (uint)(eax);
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(edx + 0x4u) = (uint)(ecx);
  fa = (*(uint *)(esi + 0x4u)); fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x4u) = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c72ad9: ;
  fa = eax; fb = (*(uint *)(esi));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  fb = (0x3u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = eax & eax;
  if ((0 || (fr == 0u))) goto L_c72b11;
  ebp = (uint)((eax + eax * 1u));
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c72b18;
L_c72aea: ;
  tmp = (uint)(0xd1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ebb38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((ebp * 8u + 0x0u));
  tmp = (uint)(((uint)GIMG(0x13f09b4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  edi = (uint)(eax);
  goto L_c72b1a;
L_c72b11: ;
  ebp = (uint)(0x1u);
  goto L_c72aea;
L_c72b18: ;
  edi = (uint)(0u);
  fr = 0u;
L_c72b1a: ;
  ebx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esi)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_004554f0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c72b3d;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(ecx);
L_c72b3d: ;
  edx = (uint)((*(uint *)(esi + 0x4u)));
  fa = eax; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_004554f0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  esp += 0xcu;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c72b5f;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c72b5f: ;
  eax = (uint)((edi + ebp * 8u));
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)(esi) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x4u) = (uint)(ebx);
  *(uint *)(esi + 0x8u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72b80 (78 insns) */
uint FUN_00c72b80(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xd4u));
  eax = FUNCI_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c72bb2;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c72bb2;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c72bb4;
L_c72bb2: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c72bb4: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1578890u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = FUNCI_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c72c51;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(FUN_00693e10(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c72c51;
  eax = (uint)((*(uint *)(esi + 0x140u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba6dc0(ecx, *(uint *)esp));
  esp += 0x4u;
  ebp = (uint)((*(uint *)(esi + 0x13cu)));
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c72c20;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c72c0c;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c72c0c: ;
  *(uint *)(esi + 0x13cu) = (uint)(edi);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c72c20;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c72c20: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  FUN_00badab0(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x16cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esi + 0x15cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c72a10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c72c51: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72c60 (38 insns) */
uint FUNCI_00c72c60(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[69]; stk[69] = 0u;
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
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x13cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ecdba0(ecx));
  eax = (uint)((*(uint *)(eax)));
  edi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14726b8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_005f9450(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x13cu)));
  esp += 0xcu;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c72cd0;
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa != fb)) goto L_c72cd0;
  edx = (uint)((*(uint *)(esi + 0xd4u)));
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  ecx = (uint)((esi + 0xd4u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba9370(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c72cd0;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c30eb0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x14726a8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_005f9450(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0xcu;
L_c72cd0: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72ce0 (6 insns) */
uint FUN_00c72ce0(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[66]; stk[66] = 0u;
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
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)GIMG(0x14726ccu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_005f9450(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c72d60 (2 insns) */
uint FUN_00c72d60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c72b80(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c731a0 (57 insns) [esp_unbalanced] */
uint FUN_00c731a0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[87];
  uint fc = 0u;
  ghidra_xmm xm[8];
  esp = (uint)&stk[77]; stk[77] = 0u;
  stk[78] = a0;
  stk[79] = a1;
  stk[80] = a2;
  stk[81] = a3;
  stk[82] = a4;
  stk[83] = a5;
  stk[84] = a6;
  stk[85] = a7;
  stk[86] = a8;
  esp -= 0x2cu;
  ecx = (uint)(0u);
  fr = 0u;
  edx = (uint)(0u);
  fr = 0u;
  fa = (*(uchar *)(esp + 0x50u)) & 0xffu; fb = (edx & 0xffu) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  *(uint *)(esp + 0x20u) = (uint)(edx);
  *(uint *)(esp + 0x24u) = (uint)(edx);
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = (uint)(edx);
  fa = ecx; fb = 0x3u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = ((ecx & 0xffu)) & 31u; fa = (eax & 0xffu);
  fr = (fa << fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x40u))) & 0xffu);
  fa = (ecx & 0xffu);
  fr = (0u - fa) & 0xffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fc = (fa != 0u) ? 1u : 0u;
  fa = (ecx & 0xffu); fb = (ecx & 0xffu);
  fr = (fa - fb - fc) & 0xffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (ecx & 0xffu); fb = 0x2u;
  fr = (fa & fb) & 0xffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = (ecx & 0xffu);
  fr = (fa | fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (eax & 0xffu); fb = 0x20u;
  fr = (fa | fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  *(uchar *)(esp + 0x28u) = (uchar)((eax & 0xffu));
  eax = (uint)((*(uint *)(esp + 0x38u)));
  ecx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(esp + 0x44u)));
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  *(uint *)(esp + 0xcu) = (uint)(eax);
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x34u))) & 0xffu);
  *(uint *)(esp) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x48u)));
  *(uchar *)(esp + 0x12u) = (uchar)((eax & 0xffu));
  eax = (uint)((*(uint *)(esp + 0x30u)));
  *(uint *)(esp + 0x8u) = (uint)(ecx);
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x3cu))) & 0xffffu);
  fa = eax; fb = 0x134u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(ushort *)(esp + 0x10u) = (ushort)((ecx & 0xffffu));
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c7323e;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx + 0x2cu));
  *(uint *)(eax + 0x4u) = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_c7324a;
  edx = (uint)((esp));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  FUN_00ac9200(ecx, *(uint *)esp);
  esp += 0x2cu;
  ghidra_edx = edx; return eax;
L_c7323e: ;
  edx = (uint)((esp));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  FUN_00acb810(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
L_c7324a: ;
  esp += 0x2cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c73250 (9 insns) */
uint FUNCI_00c73250(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  eax = (uint)(XML_GetIdAttributeIndex_08d0e0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00f67d90(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c72d70(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c73670 (2 insns) */
uint FUN_00c73670(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c733b0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c73680 (90 insns) */
uint FUNCI_00c73680(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0xd4u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi) = (uint)(((uint)GIMG(0x14725d0u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1472578u)));
  *(uint *)(esi + 0xd8u) = (uint)(((uint)GIMG(0x1472568u)));
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  FUN_00ba70d0(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)(esi);
  FUN_00c733b0(ecx);
  ecx = (uint)((*(uint *)(esi + 0x1c0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c736c8;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c736c8: ;
  ecx = (uint)((esi + 0x198u));
  FUN_00b638b0(ecx);
  ecx = (uint)((*(uint *)(esi + 0x18cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c736e7;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c736e7: ;
  ecx = (uint)((*(uint *)(esi + 0x188u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c736f8;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c736f8: ;
  ecx = (uint)((esi + 0x170u));
  FUN_004b5440(ecx);
  eax = (uint)((*(uint *)(esi + 0x15cu)));
  ecx = (uint)((*(uint *)(esi + 0x164u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c73726;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c73726;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c73726: ;
  ecx = (uint)((*(uint *)(esi + 0x154u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c73737;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c73737: ;
  ecx = (uint)((*(uint *)(esi + 0x13cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c73748;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c73748: ;
  eax = (uint)((*(uint *)(esi + 0x138u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c7378a;
  ecx = (uint)((*(uint *)(eax + 0x40u)));
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c7376e;
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(eax + 0x40u) = (uint)(ecx);
  ecx = (uint)(edi);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00c8a420(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
L_c7376e: ;
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(eax + 0x4u)));
  fb = (0x1fu) & 31u; fa = ebx;
  fr = fa >> fb;
  ebx = (uint)(fr);
  fa = (ebx & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  ebx = (uint)((ebx & 0xffu));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x170u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c7378a: ;
  ecx = (uint)(edi);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00c8a420(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c737a0 (283 insns) [esp_unbalanced] */
uint FUNCI_00c737a0(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[128];
  esp = (uint)&stk[124]; stk[124] = 0u;
  stk[125] = a0;
  stk[126] = a1;
  stk[127] = a2;
  esp -= 0xccu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xd8u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xe0u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00b8de30(ecx); edx = ghidra_edx;
  ecx = (uint)(eax);
  FUN_00a16a90(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba9370(ecx, *(uint *)esp));
  esp += 0x4u;
  ebp = (uint)((*(uint *)(edi + 0x160u)));
  fa = ebp; fb = (*(uint *)(edi + 0x15cu));
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  esi = (uint)(eax);
  fb = (0x2u) & 31u; fa = ebp;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ebp = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(esi);
  *(uint *)(esp + 0x18u) = (uint)(0x0u);
  *(uint *)(esp + 0x1cu) = (uint)(ebp);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c73b32;
  goto L_c73807;
L_c73800: ;
  edi = (uint)((*(uint *)(esp + 0xe0u)));
L_c73807: ;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00b8dec0(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  ecx = (uint)(edi);
  eax = (uint)(FUN_00ff0420(ecx));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c73b21;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_0097d160(ecx, *(uint *)esp);
  esp += 0x4u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c73854;
  ecx = (uint)((esp + 0xc4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c32cd0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b6e3d0(*(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00fcc200(ecx, *(uint *)esp);
  esp += 0x4u;
L_c73854: ;
  eax = (uint)(FUN_010212a0());
  fa = (*(uint *)(esp + 0xe0u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c73b21;
  eax = (uint)(FUN_01021080());
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c73b21;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25f40(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c73891;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c73891: ;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25f40(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c73902;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x48u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c73902;
  eax = (uint)((*(uint *)(esi + 0x10u)));
  ecx = (uint)((esp + 0xd0u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(edi + 0x40u) = (uint)(eax);
  eax = FUNCI_00c32cd0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00bef8f0(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c30c80(ecx));
  fa = eax; fb = 0x504u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00bebdd0(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00bce4c0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00bf1f40(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)(FUN_00b3d480());
  ecx = (uint)(eax);
  FUN_00ac8e90(ecx);
L_c73902: ;
  eax = (uint)(FUN_00b3d300());
  tmp = (uint)(0x18c43e8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00b1e500)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00acdff0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d3d420)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)CreateGameDataVector)); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUN_00b21340(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  ecx = (uint)((*(uint *)(eax + 0x8u)));
  fa = ecx; fb = (*(uint *)(eax + 0x4u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x10u) = (uint)(0x0u);
  *(uint *)(esp + 0x24u) = (uint)(ecx);
  fr = ecx & ecx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c73ab5;
  fa = edi; fb = 0xc4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0x28u) = (uint)(edi);
  goto L_c73968;
L_c73960: ;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  esi = (uint)((*(uint *)(esp + 0x14u)));
L_c73968: ;
  edx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ebp = (uint)((*(uint *)(edx + eax * 4u)));
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c7398d;
  eax = (uint)(FUN_01021300());
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c7398d;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  goto L_c7398f;
L_c7398d: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
L_c7398f: ;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x8cu)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00c8e810(ecx));
  ebx = (uint)(eax);
  edi = (uint)((*(uint *)(ebx + 0x4u)));
  fa = edi; fb = (*(uint *)(ebx));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  esi = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c739dc;
L_c739b3: ;
  ecx = (uint)((*(uint *)(ebx)));
  ecx = (uint)((*(uint *)(ecx + esi * 4u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(esp + 0xe4u)));
  edx = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(ebx)));
  ecx = (uint)((*(uint *)(eax + esi * 4u)));
  fa = ecx; fb = 0x120u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00bfc6a0(ecx);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c739b3;
L_c739dc: ;
  ecx = (uint)((esp + 0x44u));
  edx = (uint)(ecx);
  eax = (uint)(ecx);
  *(uint *)(esp + 0x3cu) = (uint)(ecx);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  ecx = (uint)((esp + 0xc4u));
  edx = (uint)((esp + 0x2cu));
  *(uint *)(esp + 0x34u) = (uint)(ecx);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x30u) = (uint)(eax);
  FUN_00be5700(ecx, *(uint *)esp);
  esp += 0x4u;
  edi = (uint)((*(uint *)(esp + 0x30u)));
  fa = edi; fb = (*(uint *)(esp + 0x2cu));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  esi = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c73a4d;
  goto L_c73a20;
L_c73a20: ;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  ecx = (uint)((*(uint *)(eax + esi * 4u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(esp + 0xe4u)));
  edx = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  ecx = (uint)((*(uint *)(eax + esi * 4u)));
  fa = ecx; fb = 0x588u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00bfc6a0(ecx);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c73a20;
L_c73a4d: ;
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ebp + 0x324u)));
  FUN_00bebdd0(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x30u)));
  esi = (uint)((*(uint *)(esp + 0x2cu)));
  edi = (uint)(eax);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_c73a88;
  goto L_c73a70;
L_c73a70: ;
  ecx = (uint)((*(uint *)(esi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c73a7d;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c73a7d: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa < fb)) goto L_c73a70;
  esi = (uint)((*(uint *)(esp + 0x2cu)));
L_c73a88: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c73a9b;
  fa = esi & 0xffffffffu; fb = (*(uint *)(esp + 0x3cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_c73a9b;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c73a9b: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ebx = (uint)((*(uint *)(esp + 0xe4u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x24u)) & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_c73960;
L_c73ab5: ;
  eax = (uint)(FUN_00b3d300());
  tmp = (uint)(0x18c6de8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00b1e500)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00ae72d0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d3d420)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)CreateGameDataVector)); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUN_00b21340(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  edi = (uint)(eax);
  esi = (uint)((*(uint *)(edi + 0x8u)));
  fa = esi; fb = (*(uint *)(edi + 0x4u));
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  ebp = (uint)(0u);
  fr = 0u;
  fr = esi & esi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c73b02;
  edi = (uint)(edi);
L_c73af0: ;
  ecx = (uint)((*(uint *)(edi)));
  ecx = (uint)((*(uint *)(ecx + ebp * 4u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = esi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c73af0;
L_c73b02: ;
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1fdb0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c73b19;
  ecx = (uint)(eax);
  FUN_00ff9520();
L_c73b19: ;
  ebp = (uint)((*(uint *)(esp + 0x1cu)));
  esi = (uint)((*(uint *)(esp + 0x14u)));
L_c73b21: ;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa != fb)) goto L_c73800;
L_c73b32: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xccu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c73c90 (7 insns) */
uint FUN_00c73c90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(ecx + 0x68u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c737a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c73cb0 (6 insns) */
uint FUNCI_00c73cb0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((esp + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0x11c0u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00ba4e60(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax; fb = 0x20u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c73cd0 (6 insns) */
uint FUNCI_00c73cd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((esp + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0x11c0u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00ba4e60(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax; fb = 0x68u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c73cf0 (143 insns) */
uint FUNCI_00c73cf0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  esp -= 0x8u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  ecx = (uint)((*(uint *)(ebp + 0x13cu)));
  *(uint *)(esp + 0x4u) = (uint)(ebp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c73e8e;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(XML_GetIdAttributeIndex_08d0e0(ecx));
  *(uint *)(esp + 0x14u) = (uint)(eax);
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00f67d90(ecx));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((eax + 0x11c0u));
  eax = (uint)(FUN_00ba4e60(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(ebp + 0x13cu)));
  esi = (uint)((*(uint *)(eax + 0xbcu)));
  fa = edi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = (*(uint *)(eax + 0xc0u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c73dde;
L_c73d51: ;
  edx = (uint)((*(uchar *)(edi + 0x14u)));
  ebp = (uint)((*(uint *)(edi + 0x4u)));
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00ba2e50(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x10u;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c73d90;
  ecx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c73d82;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c73d82;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax + 0x4u)) & 0xffffffffu;
L_c73d82: ;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa < fb)) ? 1u : 0u) & 0xffu);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_c73d90;
  ecx = (uint)((eax + 0x10u));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_c73d92;
L_c73d90: ;
  eax = (uint)(ebp);
L_c73d92: ;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c73d9c;
  fa = (*(uchar *)(eax + 0xcu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c73dc3;
L_c73d9c: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00ba4520(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(eax) = (uchar)(0x1u);
  eax = (uint)(FUN_00ba57f0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c73dc3;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d4f0());
  ecx = (uint)(eax);
  eax = FUNCI_00e30d20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c73dc3: ;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(edx + 0x13cu)));
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = (*(uint *)(eax + 0xc0u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c73d51;
  ebp = (uint)(edx);
L_c73dde: ;
  eax = (uint)((*(uint *)(ebp + 0x13cu)));
  esi = (uint)((*(uint *)(eax + 0xd0u)));
  fa = esi & 0xffffffffu; fb = (*(uint *)(eax + 0xd4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c73e8b;
L_c73df6: ;
  ecx = (uint)((*(uchar *)(edi + 0x14u)));
  ebp = (uint)((*(uint *)(edi + 0x4u)));
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00ba2e50(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x10u;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c73e35;
  ecx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c73e27;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c73e27;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax + 0x4u)) & 0xffffffffu;
L_c73e27: ;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa < fb)) ? 1u : 0u) & 0xffu);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_c73e35;
  ecx = (uint)((eax + 0x10u));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_c73e37;
L_c73e35: ;
  eax = (uint)(ebp);
L_c73e37: ;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c73e41;
  fa = (*(uchar *)(eax + 0xcu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c73e72;
L_c73e41: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01058460(*(uint *)esp); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00ba4520(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(eax) = (uchar)(0x1u);
  eax = (uint)(FUN_00ba5650(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c73e72;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d4f0());
  ecx = (uint)(eax);
  eax = FUNCI_00e30d20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c73e72: ;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(edx + 0x13cu)));
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = (*(uint *)(eax + 0xd4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c73df6;
L_c73e8b: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c73e8e: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c73d51 (56 insns) */
uint FUN_00c73d51(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[68]; stk[68] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
L_c73d51: ;
  edx = (uint)((*(uchar *)(edi + 0x14u)));
  ebp = (uint)((*(uint *)(edi + 0x4u)));
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00ba2e50(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x10u;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c73d90;
  ecx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c73d82;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c73d82;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax + 0x4u)) & 0xffffffffu;
L_c73d82: ;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa < fb)) ? 1u : 0u) & 0xffu);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_c73d90;
  ecx = (uint)((eax + 0x10u));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_c73d92;
L_c73d90: ;
  eax = (uint)(ebp);
L_c73d92: ;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c73d9c;
  fa = (*(uchar *)(eax + 0xcu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c73dc3;
L_c73d9c: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00ba4520(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(eax) = (uchar)(0x1u);
  eax = (uint)(FUN_00ba57f0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c73dc3;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d4f0());
  ecx = (uint)(eax);
  eax = FUNCI_00e30d20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c73dc3: ;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(edx + 0x13cu)));
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = (*(uint *)(eax + 0xc0u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c73d51;
  ebp = (uint)(edx);
  eax = (uint)((*(uint *)(ebp + 0x13cu)));
  esi = (uint)((*(uint *)(eax + 0xd0u)));
  fa = esi & 0xffffffffu; fb = (*(uint *)(eax + 0xd4u)) & 0xffffffffu;
  if ((fa == fb)) {
  eax = FUN_00c73e8b(*(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  ghidra_in_ebx = ebx; ghidra_in_esi = esi; ghidra_in_edi = edi;
  eax = FUN_00c73df6(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x00c73d90: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c73d90() { ghidra_unimplemented("FUN_00c73d90"); return 0u; }

uint LAB_00c73d90() { ghidra_unimplemented("LAB_00c73d90"); return 0u; }

/* lifted from 0x00c73df6 (61 insns) [esp_unbalanced] */
uint FUN_00c73df6(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[68]; stk[68] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
L_c73df6: ;
  ecx = (uint)((*(uchar *)(edi + 0x14u)));
  ebp = (uint)((*(uint *)(edi + 0x4u)));
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00ba2e50(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x10u;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c73e35;
  ecx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c73e27;
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c73e27;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax + 0x4u)) & 0xffffffffu;
L_c73e27: ;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa < fb)) ? 1u : 0u) & 0xffu);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_c73e35;
  ecx = (uint)((eax + 0x10u));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_c73e37;
L_c73e35: ;
  eax = (uint)(ebp);
L_c73e37: ;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c73e41;
  fa = (*(uchar *)(eax + 0xcu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c73e72;
L_c73e41: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01058460(*(uint *)esp); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00ba4520(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(eax) = (uchar)(0x1u);
  eax = (uint)(FUN_00ba5650(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c73e72;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d4f0());
  ecx = (uint)(eax);
  eax = FUNCI_00e30d20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c73e72: ;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(edx + 0x13cu)));
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = (*(uint *)(eax + 0xd4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c73df6;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* 0x00c73e35: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c73e35() { ghidra_unimplemented("FUN_00c73e35"); return 0u; }

uint LAB_00c73e35() { ghidra_unimplemented("LAB_00c73e35"); return 0u; }

/* lifted from 0x00c73e8b (6 insns) [esp_unbalanced] */
uint FUN_00c73e8b(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74060 (16 insns) */
uint FUN_00c74060(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[64]; stk[64] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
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
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(esi)));
  fa = ecx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)((*(uint *)(eax)));
  eax = (uint)(FUN_005c65e0(ecx));
  edi = (uint)((*(uint *)(eax + 0x4u)));
  fa = edi; fb = (*(uint *)(eax));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(0x0u);
  *(uint *)(esp + 0x28u) = (uint)(edi);
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) {
  eax = FUN_00c74187(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  ghidra_in_eax = eax; ghidra_in_edi = edi;
  eax = FUN_00c74099(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74095 (18 insns) */
uint FUN_00c74095(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ulonglong tq;
  esp = (uint)&stk[64]; stk[64] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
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
  eax = (uint)((*(uint *)(esp + 0x24u)));
  edx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ebp = (uint)((*(uint *)(edx + eax * 4u)));
  ecx = (uint)((*(uint *)(ebp + 0x80u)));
  fa = ecx; fb = (*(uint *)(ebp + 0x7cu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ebp; fb = 0x7cu;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  eax = (uint)(0x92492493u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fa = edx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fb = (0x5u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) {
  ghidra_in_edi = edi;
  eax = FUN_00c74172(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  *(uint *)(esp + 0x14u) = (uint)(0x0u);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  eax = FUN_00c740d5(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74099 (17 insns) */
uint FUN_00c74099(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ulonglong tq;
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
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
  edx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ebp = (uint)((*(uint *)(edx + eax * 4u)));
  ecx = (uint)((*(uint *)(ebp + 0x80u)));
  fa = ecx; fb = (*(uint *)(ebp + 0x7cu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ebp; fb = 0x7cu;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  eax = (uint)(0x92492493u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fa = edx; fb = ecx;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fb = (0x5u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) {
  ghidra_in_edi = edi;
  eax = FUN_00c74172(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  *(uint *)(esp + 0x14u) = (uint)(0x0u);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  eax = FUN_00c740d5(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x00c740d5: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c740d5() { ghidra_unimplemented("FUN_00c740d5"); return 0u; }

/* lifted from 0x00c74131 (37 insns) [esp_unbalanced] */
uint FUN_00c74131(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[66]; stk[66] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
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
  eax = (uint)(edi);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_c7414f;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ba57f0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d4f0());
  ecx = (uint)(eax);
  eax = FUNCI_00e30d20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c7414f: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_00ba4520(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = (*(uint *)(esp + 0x14u)); fb = 0x38u;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(fr);
  fa = (*(uint *)(esp + 0x1cu)); fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(esp + 0x1cu) = (uint)(fr);
  esi = (uint)((*(uint *)(esp + 0x20u)));
  *(uchar *)(eax) = (uchar)(0x1u);
  if ((!(fr == 0u))) {
  eax = FUN_00c740d5(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  edi = (uint)((*(uint *)(esp + 0x28u)));
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(eax);
  if (((int)fa < (int)fb)) {
  ghidra_in_edi = edi;
  eax = FUN_00c74095(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  ebp = (uint)((*(uint *)(esp + 0x2cu)));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  if (((int)fa < (int)fb)) {
  ghidra_in_esi = esi;
  eax = FUN_00c74060(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c74131(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10) { return FUN_00c74131(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10); }

/* lifted from 0x00c74172 (6 insns) */
uint FUN_00c74172(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[64]; stk[64] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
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
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(eax);
  if (((int)fa < (int)fb)) {
  ghidra_in_edi = edi;
  eax = FUN_00c74095(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  ebp = (uint)((*(uint *)(esp + 0x2cu)));
  eax = FUN_00c74187(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x00c74187: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c74187() { ghidra_unimplemented("FUN_00c74187"); return 0u; }

/* lifted from 0x00c74302 (84 insns) [esp_unbalanced] */
uint FUN_00c74302(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[68]; stk[68] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  stk[74] = a5;
  stk[75] = a6;
L_c74302: ;
  ebp = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(esi)));
  ecx = (uint)((*(uint *)(edx + ebx * 4u)));
  eax = (uint)((*(uint *)(ecx + 0x34u)));
  edx = (uint)((*(uint *)(eax + 0x98u)));
  fa = ecx; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(ebp + 0x13cu)));
  edi = (uint)(eax);
  eax = (uint)(XML_GetIdAttributeIndex_08d0e0(ecx));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00f67d90(ecx));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((eax + 0x11c0u));
  eax = (uint)(FUN_00ba4e60(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uchar *)(eax + 0x4cu)));
  ebp = (uint)((*(uint *)(eax + 0x3cu)));
  fa = eax; fb = 0x38u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00ba2e50(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x10u;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c74388;
  ecx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c7437a;
  ecx = (uint)((*(uint *)(edi + 0x8u)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c7437a;
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax + 0x4u)) & 0xffffffffu;
L_c7437a: ;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa < fb)) ? 1u : 0u) & 0xffu);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((!(fr == 0u))) goto L_c74388;
  ecx = (uint)((eax + 0x10u));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_c7438a;
L_c74388: ;
  eax = (uint)(ebp);
L_c7438a: ;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c74394;
  fa = (*(uchar *)(eax + 0xcu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c743be;
L_c74394: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + ebx * 4u)));
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x98u)));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ba57f0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d4f0());
  ecx = (uint)(eax);
  eax = FUNCI_00e30d20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c743be: ;
  eax = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(eax + ebx * 4u)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(edx + 0x98u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ba4520(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x1cu)) & 0xffffffffu;
  *(uchar *)(eax) = (uchar)(0x1u);
  if (((int)fa < (int)fb)) goto L_c74302;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* 0x00c74388: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c74388() { ghidra_unimplemented("FUN_00c74388"); return 0u; }

uint LAB_00c74388() { ghidra_unimplemented("LAB_00c74388"); return 0u; }

/* lifted from 0x00c74690 (58 insns) */
uint FUNCI_00c74690(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)((*(uint *)(edi + 0x13cu)));
  eax = (uint)(XML_GetIdAttributeIndex_08d0e0(ecx));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00f67d90(ecx));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((eax + 0x11c0u));
  eax = (uint)(FUN_00ba4e60(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x1cu))) & 0xffu);
  ebp = (uint)((*(uint *)(esp + 0x18u)));
  esi = (uint)(eax);
  fa = esi; fb = 0x8u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = (*(uchar *)(esp + 0x20u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c7471d;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c7471d;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00c73ea0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c7471d;
  eax = (uint)((*(uint *)(ebp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x2b978c46u & 0xffffffffu;
  if ((fa == fb)) goto L_c74701;
  fa = eax & 0xffffffffu; fb = 0x438f6347u & 0xffffffffu;
  if ((fa != fb)) goto L_c7471d;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ba57f0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  goto L_c74709;
L_c74701: ;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ba5650(*(uint *)esp, *(uint *)(esp + 0x4u)));
L_c74709: ;
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c7471d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d4f0());
  ecx = (uint)(eax);
  eax = FUNCI_00e30d20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c7471d: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00ba4520(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uchar *)(eax) = (uchar)((ebx & 0xffu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c7471d (10 insns) [esp_unbalanced] */
uint FUN_00c7471d(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00ba4520(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uchar *)(eax) = (uchar)((ebx & 0xffu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00c7471d(uint a0, uint a1, uint a2) { return FUN_00c7471d(a0, a1, a2); }

/* lifted from 0x00c74810 (2 insns) */
uint FUN_00c74810(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x4e3fab5u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74820 (2 insns) */
uint FUN_00c74820(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x4e3faafu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74830 (2 insns) */
uint FUN_00c74830(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx + 0x60cu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74870 (1 insns) */
uint FUN_00c74870(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  FUN_00c886d0(ecx, *(uint *)(esp + 0x4u));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74880 (11 insns) */
uint FUN_00c74880(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ghidra_xmm xm[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c899a0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  xm[0].u[0] = *(uint *)(esi + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)((uint)GIMG(0x13f08c0u)));
  *(uint *)(esi + 0x4u) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c748d0 (2 insns) */
uint FUN_00c748d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c74840(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c748e0 (2 insns) */
uint FUN_00c748e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c749e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c748f0 (2 insns) */
uint FUN_00c748f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x508u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c749e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74900 (2 insns) */
uint FUN_00c74900(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c749e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74910 (2 insns) */
uint FUN_00c74910(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x5d0u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c74840(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74920 (2 insns) */
uint FUN_00c74920(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x5d0u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c749e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74930 (2 insns) */
uint FUN_00c74930(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c749e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74940 (2 insns) */
uint FUN_00c74940(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x508u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c74840(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74b00 (2 insns) */
uint FUN_00c74b00(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2dd8c42u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74b10 (2 insns) */
uint FUN_00c74b10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2dd8c33u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74b20 (2 insns) */
uint FUN_00c74b20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x508u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c748b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74b30 (2 insns) */
uint FUN_00c74b30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c748b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74b40 (2 insns) */
uint FUN_00c74b40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c74d10(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74b50 (2 insns) */
uint FUN_00c74b50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x508u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c74d10(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74b60 (2 insns) */
uint FUN_00c74b60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c74d10(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74b70 (2 insns) */
uint FUN_00c74b70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x5d0u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c748b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74b80 (2 insns) */
uint FUN_00c74b80(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x5d0u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c74d10(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74b90 (2 insns) */
uint FUN_00c74b90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c74d10(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74bd0 (17 insns) */
uint FUNCI_00c74bd0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1472be8u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1472bd4u)));
  *(uint *)(esi + 0x34u) = (uint)(((uint)GIMG(0x1472ad8u)));
  *(uint *)(esi + 0x108u) = (uint)(((uint)GIMG(0x1472ad0u)));
  *(uint *)(esi + 0x508u) = (uint)(((uint)GIMG(0x1472a68u)));
  *(uint *)(esi + 0x5d0u) = (uint)(((uint)GIMG(0x1472a00u)));
  ecx = (uint)((*(uint *)(esi + 0x63cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c74c16;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c74c16: ;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  FUN_00c68ed0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74c20 (38 insns) */
uint FUN_00c74c20(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  stk[75] = a4;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  fp[0] = (double)(*(float *)(esp + 0x4u));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  FUN_00bfcdd0(ecx, ghidra_u2f(*(uint *)esp), *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u));
  esp += 0x14u;
  fa = (*(uint *)(esi + 0x34u)) & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_c74c95;
  fa = (*(uint *)(esi + 0x150u)) & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  *(uint *)(esi + 0x34u) = (uint)(0x0u);
  if ((fa != fb)) goto L_c74c95;
  eax = (uint)(FUN_01021260());
  fr = eax & eax;
  if ((fr == 0u)) goto L_c74c82;
  ecx = (uint)((*(uint *)(esi + 0x130u)));
  eax = (uint)((*(uint *)(eax + 0x13cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esi + 0x144u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_00c71160(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
L_c74c82: ;
  fa = esi; fb = 0xfffffaf8u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = FUNCI_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c74c95: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c74ca0 (16 insns) */
uint FUNCI_00c74ca0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  esp -= 0xcu;
  ecx = (uint)((*(uint *)(ecx + 0x63cu)));
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)(esp) = (uint)(eax);
  *(uint *)(esp + 0x4u) = (uint)(eax);
  *(uint *)(esp + 0x8u) = (uint)(eax);
  eax = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x34f1a4fu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1250(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esp + 0xcu)) & 0xffffffffu; fb = 0x7ecbe6f5u & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}
