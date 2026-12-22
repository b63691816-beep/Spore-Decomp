/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x00bcc9f0 (36 insns) [esp_unbalanced] */
uint FUNCI_00bcc9f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[718];
  esp = (uint)&stk[716]; stk[716] = 0u;
  stk[717] = a0;
  esp -= 0xa18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa20u)));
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
  *(uint *)(esp + 0x8u) = (uint)(0xecade42u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00bcc350(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156db6cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcca60 (35 insns) */
uint FUNCI_00bcca60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[718];
  esp = (uint)&stk[716]; stk[716] = 0u;
  stk[717] = a0;
  esp -= 0xa18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa20u)));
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
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00bcc400(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156db6cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccad0 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_7ccad0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x18ea2ccu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccae0 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_7ccae0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xff10521u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccb10 (2 insns) */
uint FUN_00bccb10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xefec9101u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccb20 (2 insns) */
uint FUN_00bccb20(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x218bcde2u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccb30 (36 insns) [esp_unbalanced] */
uint FUNCI_00bccb30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[718];
  esp = (uint)&stk[716]; stk[716] = 0u;
  stk[717] = a0;
  esp -= 0xa18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa20u)));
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
  *(uint *)(esp + 0x8u) = (uint)(0xff10521u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00bcc350(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156dba8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccba0 (35 insns) */
uint FUNCI_00bccba0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[718];
  esp = (uint)&stk[716]; stk[716] = 0u;
  stk[717] = a0;
  esp -= 0xa18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa20u)));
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
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00bcc400(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156dba8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccc10 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_7ccc10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x18eb106u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccc20 (2 insns) */
uint FUN_00bccc20(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x4234d6e4u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccc30 (2 insns) */
uint FUN_00bccc30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x27a68e43u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccc60 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_7ccc60(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x1a55e4du);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccc70 (59 insns) [esp_unbalanced] */
undefined4 FUN_00bccc70(void *this, int *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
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
  *(uint *)(esp + 0xcu) = (uint)(0x1a55e4du);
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
  eax = (uint)FUN_00bcc350(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcccca;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00bcc350(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcccca;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bccccc;
L_bcccca: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bccccc: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156dbe4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bccd00;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bccd00;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return (undefined4)eax;
L_bccd00: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bccd10 (58 insns) */
undefined4 FUN_00bccd10(void *this, int *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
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
  eax = (uint)FUN_00bcc400(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bccd62;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00bcc400(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bccd62;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bccd64;
L_bccd62: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bccd64: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156dbe4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bccd98;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bccd98;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return (undefined4)eax;
L_bccd98: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bccdb0 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_7ccdb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x1a56abau);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccdc0 (35 insns) */
uint FUN_00bccdc0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  eax = (uint)((*(uint *)(ecx - 0x34u)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx - 0x34u));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bcce10;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_bcce10;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x18c43e8u & 0xffffffffu;
  if ((fa != fb)) goto L_bcce10;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bcce10;
  eax = (uint)((*(uint *)(esi + 0x120u)));
  edx = (uint)((*(uint *)(eax + 0x58u)));
  ecx = (uint)((esi + 0x120u));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_bcce10: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcce20 (41 insns) */
uint FUN_00bcce20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  fa = edi & 0xffffffffu; fb = 0x436f315u & 0xffffffffu;
  if ((fa != fb)) goto L_bcce37;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bcce37: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x504u));
  eax = (uint)(FUN_00ac0320(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bcce8c;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x51cu));
  eax = (uint)(FUN_00abf740(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bcce8c;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b18460(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bcce8c;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x588u));
  eax = (uint)(FUN_00bfc380(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bcce8c;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x34u));
  eax = (uint)(FUN_00c41d00(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bcce8c;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x650u));
  eax = (uint)(FUN_00c751c0(ecx, *(uint *)esp));
  esp += 0x4u;
L_bcce8c: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccea0 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_7ccea0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x436f315u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcceb0 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_7cceb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x436f342u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccec0 (2 insns) */
uint FUN_00bccec0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xf686a1b2u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcced0 (2 insns) */
uint FUN_00bcced0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xafa94445u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccee0 (2 insns) */
uint FUN_00bccee0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x93f02d04u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccef0 (7 insns) */
uint FUN_00bccef0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx - 0x588u));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bccf01;
  eax = (uint)((ecx - 0x554u));
  ghidra_edx = edx; return eax;
L_bccf01: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccf10 (2 insns) */
uint FUN_00bccf10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx - 0x588u));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bccf43 (21 insns) [esp_unbalanced] */
uint FUN_00bccf43(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_bccf5a;
  ecx = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(FUN_00bd9bf0(ecx));
  ghidra_edx = edx; return eax;
L_bccf5a: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25f40(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00bccf43(void) { return FUN_00bccf43(); }

/* lifted from 0x00bccf80 (62 insns) [esp_unbalanced] */
uint FUN_00bccf80(uint p_ecx, uint a0)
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
  *(uint *)(esp + 0xcu) = (uint)(0x436f315u);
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
  eax = (uint)FUN_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  eax = (uint)FUN_00c448a0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bccfe7;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x588u));
  eax = (uint)FUN_00bfc4a0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bccfe7;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bccfe9;
L_bccfe7: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bccfe9: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156dc20u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bcd01d;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcd01d;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_bcd01d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd030 (38 insns) [alloca] */
uint FUNCI_00bcd030(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[16455];
  esp = (uint)&stk[16453]; stk[16453] = 0u;
  stk[16454] = a0;
  eax = (uint)(0x1428u);
  esp -= eax;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x1434u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00b18420(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x157a1f8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xcu));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1570858u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x120u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xcu));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156d770u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xa28u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xa20u));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x1428u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd0c0 (2 insns) */
uint FUN_00bcd0c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx - 0x120u));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd0d0 (4 insns) */
uint FUN_00bcd0d0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(ecx - 0x120u)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  fa = ecx; fb = 0xfffffee0u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd0f0 (2 insns) */
// upstream: Simulator::cBuilding::IsOn (vtable_names.txt)
uint Simulator_cBuilding_IsOn(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x1f4u))) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd100 (3 insns) */
// upstream: Simulator::cBuilding::SetIsOn (vtable_names.txt)
uint Simulator_cBuilding_SetIsOn(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x4u))) & 0xffu);
  *(uchar *)(ecx + 0x1f4u) = (uchar)((eax & 0xffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd110 (2 insns) */
// upstream: Simulator::cBuilding::func6Ch (vtable_names.txt)
uint Simulator_cBuilding_func6Ch(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x288u))) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd120 (3 insns) */
// upstream: Simulator::cBuilding::func70h (vtable_names.txt)
uint Simulator_cBuilding_func70h(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x4u))) & 0xffu);
  *(uchar *)(ecx + 0x288u) = (uchar)((eax & 0xffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd130 (95 insns) */
uint FUNCI_00bcd130(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x684u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_bcd150;
  ecx = (uint)((esi + 0x588u));
  eax = (uint)(FUN_00bfc600(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bcd150;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  goto L_bcd152;
L_bcd150: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_bcd152: ;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fa = (*(uint *)(esi + 0x684u)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x684u) = (uint)(fr);
  fa = (*(uint *)(esi + 0x684u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_bcd178;
  ecx = (uint)((esi + 0x588u));
  eax = (uint)(FUN_00bfc600(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bcd178;
  eax = (uint)(0u);
  fr = 0u;
  goto L_bcd17d;
L_bcd178: ;
  eax = (uint)(0x1u);
L_bcd17d: ;
  fa = (ebx & 0xffu) & 0xffu; fb = (eax & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_bcd23e;
  fa = (*(uint *)(esi + 0x684u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if (((int)fa > (int)fb)) goto L_bcd19e;
  ecx = (uint)((esi + 0x588u));
  eax = (uint)(FUN_00bfc600(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcd1fa;
L_bcd19e: ;
  edx = (uint)((*(uint *)(esi + 0x588u)));
  eax = (uint)((*(uint *)(edx + 0x50u)));
  ecx = (uint)((esi + 0x588u));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi + 0x34u)));
  eax = (uint)((*(uint *)(edx + 0xb0u)));
  fa = esi; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bcd23d;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0xb0u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(eax);
  edi = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0xacu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fa = edi; fb = 0xc4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bcd1fa: ;
  eax = (uint)((*(uint *)(esi + 0x34u)));
  edx = (uint)((*(uint *)(eax + 0xb0u)));
  fa = esi; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bcd23d;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xb0u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edi = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fa = edi; fb = 0xc4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edi)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
L_bcd23d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_bcd23e: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd250 (12 insns) */
uint FUNCI_00bcd250(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx + 0x660u));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcd26a;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
L_bcd26a: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd270 (7 insns) */
uint FUN_00bcd270(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x70704dbu & 0xffffffffu;
  if ((fa != fb)) goto L_bcd280;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
L_bcd280: ;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00bcc500(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd290 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_7cd290(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x70704dbu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd2a0 (59 insns) [esp_unbalanced] */
uint FUN_00bcd2a0(uint p_ecx, uint a0)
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
  *(uint *)(esp + 0xcu) = (uint)(0x70704dbu);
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
  eax = (uint)FUN_00bcc350(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcd2fa;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00bcc350(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcd2fa;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bcd2fc;
L_bcd2fa: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bcd2fc: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156deb4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bcd330;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcd330;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_bcd330: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd340 (58 insns) */
uint FUN_00bcd340(uint p_ecx, uint a0)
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
  eax = (uint)FUN_00bcc400(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcd392;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00bcc400(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcd392;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bcd394;
L_bcd392: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bcd394: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156deb4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bcd3c8;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcd3c8;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_bcd3c8: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd3e0 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_7cd3e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x70703b3u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd3f0 (14 insns) */
uint FUN_00bcd3f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  stk[67] = a0;
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fda = xm[0].f[0]; fdb = *(float *)(esi + 0x64u);
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_bcd417;
  fp[0] = (double)(*(float *)(esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  FUN_00c884a0(ecx, ghidra_u2f(*(uint *)esp));
  esp += 0x4u;
  *(uchar *)(esi + 0x30cu) = (uchar)(0x1u);
L_bcd417: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd450 (11 insns) */
uint FUN_00bcd450(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(eax)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bcd46e;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)GIMG(0x1466c30u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1570858u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_bcd46e: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint LAB_00bcd450(uint a0, uint a1) { return FUN_00bcd450(a0, a1); }

/* lifted from 0x00bcd5b0 (27 insns) */
// upstream: Simulator::cBuilding::SetOwnerCity2 (vtable_names.txt)
uint Simulator_cBuilding_SetOwnerCity2(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  FUN_00b18550(ecx, *(uint *)esp);
  esp += 0x4u;
  ebx = (uint)((*(uint *)(edi + 0x1f0u)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bcd5e8;
  fr = esi & esi;
  if ((fr == 0u)) goto L_bcd5d5;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcd5d5: ;
  *(uint *)(edi + 0x1f0u) = (uint)(esi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bcd5e8;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcd5e8: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcd660 (21 insns) [esp_unbalanced] */
uint FUN_00bcd660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_bcd677;
  ecx = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(FUN_00bd9bf0(ecx));
  ghidra_edx = edx; return eax;
L_bcd677: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25f40(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00bcd660(void) { return FUN_00bcd660(); }

/* lifted from 0x00bcd970 (59 insns) */
uint FUNCI_00bcd970(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  esp -= 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x1cu)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_bcd9f5;
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)((uint)GIMG(0x1470f14u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp) = xm[0].u[0];
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = FUNCI_00b8bb70(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcd9b3;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_bcd9b3: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_0108db30(ecx));
  edi = (uint)(eax);
  esi = (uint)((*(uint *)(edi)));
  fa = esi & 0xffffffffu; fb = (*(uint *)(edi + 0x4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_bcd9e3;
L_bcd9c4: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00b81470(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[1] = (double)(*(float *)(esi + 0xcu));
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_bcd9ec;
  fa = esi; fb = 0x14u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = (*(uint *)(edi + 0x4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_bcd9c4;
L_bcd9e3: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_bcd9ec: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_bcd9f5: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* 0x00bcda00: not lifted: x87 underflow @bcda48 */
uint FUNCI_00bcda00() { ghidra_unimplemented("FUNCI_00bcda00"); return 0u; }

/* lifted from 0x00bcda90 (189 insns) */
uint FUNCI_00bcda90(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[93];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[92]; stk[92] = 0u;
  esp -= 0x54u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x1ecu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  *(uint *)(esp + 0xcu) = (uint)(esi);
  if ((fa == fb)) goto L_bcdcf5;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
L_bcdab0: ;
  ecx = (uint)((*(uint *)(esi + 0x1ecu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x6cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = eax & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_bcdcf2;
  ecx = (uint)((*(uint *)(esi + 0x1ecu)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x60u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bcdab0;
  edx = (uint)((*(uint *)(eax + 0xcu)));
  ecx = (uint)((eax + 0xcu));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x73905aeu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bcdab0;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esi + 0x1ecu)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x78u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_00c6f660(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bcdce4;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x1186577u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_bcdce4;
  edx = (uint)((*(uint *)(esi + 0x34u)));
  ebp = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  fa = esi; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)(esi);
  fa = ebp; fb = 0x38u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  ebp = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  ecx = (uint)(esi);
  fa = ebp; fb = 0x3cu;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uchar *)(edi + 0x71u) = (uchar)(0x0u);
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax + 0x8u));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fp[1] = (double)(*(float *)(eax + 0x4u));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fp[2] = (double)(*(float *)(esp + 0x10u));
  edx = (uint)((*(uint *)(esi)));
  fp[2] = fp[2] * fp[2];
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  fp[3] = (double)(fp[1]);
  ecx = (uint)(esi);
  fp[1] = fp[1] * fp[3];
  fp[1] = fp[1] + fp[2];
  fp[2] = (double)(fp[0]);
  fp[0] = fp[0] * fp[2];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((esp + 0x4cu));
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((esp + 0x58u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  ecx = (uint)(esi);
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[3].u[0] = *(uint *)(eax); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] + *(float *)(esp + 0x28u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x2cu));
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[3].u[0];
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x30u));
  *(uint *)(esp + 0x3cu) = xm[1].u[0];
  fp[0] = (double)(*(float *)(esp + 0x3cu));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = fp[0] * fp[0];
  eax = (uint)((esp + 0x44u));
  fp[1] = (double)(*(float *)(esp + 0x3cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[1] = fp[1] * fp[1];
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x40u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x20u) = (float)fp[0];
  xm[4].u[0] = *(uint *)(esp + 0x20u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2] = xm[4];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[3].u[0] = *(uint *)((uint)GIMG(0x156def0u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x4cu) = xm[2].u[0];
  *(uint *)(esp + 0x50u) = xm[0].u[0];
  *(uint *)(esp + 0x54u) = xm[1].u[0];
  eax = (uint)(FUN_00b3d310());
  ecx = (uint)(eax);
  FUN_00b452f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1470f14u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d310());
  ecx = (uint)(eax);
  FUN_00b4c600(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  esi = (uint)((*(uint *)(esp + 0x18u)));
L_bcdce4: ;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x8u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_bcdab0;
L_bcdcf2: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bcdcf5: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x54u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcdd00 (45 insns) [st0_lost] */
uint FUNCI_00bcdd00(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  esp -= 0x1cu;
  eax = (uint)((*(uint *)(ecx + 0x34u)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx + 0x34u));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x70u)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x1473c68u));
  eax = (uint)((*(uint *)(esp + 0x24u)));
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  xm[3].u[0] = *(uint *)(esp + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esp + 0x1cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x8u));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0xcu));
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(esp + 0x10u));
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1473c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[1].u[0];
  *(uint *)(eax + 0x8u) = xm[2].u[0];
  eax = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(eax) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcde40 (10 insns) */
uint FUNCI_00bcde40(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c100u)));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c0fcu)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00bcd480(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), ghidra_u2f(*(uint *)(esp + 0x8u))));
  esp += 0xcu;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bcde70 (10 insns) */
uint FUNCI_00bcde70(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c080u)));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c07cu)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00bcd480(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), ghidra_u2f(*(uint *)(esp + 0x8u))));
  esp += 0xcu;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bcdea0 (10 insns) */
uint FUNCI_00bcdea0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c0acu)));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c0a8u)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00bcd480(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), ghidra_u2f(*(uint *)(esp + 0x8u))));
  esp += 0xcu;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bcdfc0 (2 insns) */
uint FUN_00bcdfc0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x504u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcffc0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcdfd0 (2 insns) */
uint FUN_00bcdfd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcffc0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcdfe0 (2 insns) */
uint FUN_00bcdfe0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x588u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcffc0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcdff0 (2 insns) */
uint FUN_00bcdff0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcffc0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce000 (2 insns) */
uint FUN_00bce000(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x650u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bcce20(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce010 (2 insns) */
uint FUN_00bce010(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x51cu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bcce20(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce020 (2 insns) */
uint FUN_00bce020(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x504u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bcce20(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce030 (2 insns) */
uint FUN_00bce030(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x650u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcffc0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce040 (2 insns) */
uint FUN_00bce040(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x588u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bccf80(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce050 (2 insns) */
uint FUN_00bce050(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bccf80(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce060 (2 insns) */
uint FUN_00bce060(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcffc0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce070 (2 insns) */
uint FUN_00bce070(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x51cu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcffc0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce080 (2 insns) */
uint FUN_00bce080(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x588u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bcce20(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce090 (2 insns) */
uint FUN_00bce090(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bcce20(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce0a0 (89 insns) */
uint FUNCI_00bce0a0(uint p_ecx)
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
  ebx = (uint)((esi + 0x504u));
  ebp = (uint)((esi + 0x51cu));
  ecx = (uint)((esi + 0x6b0u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1466e88u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1466e74u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1466d78u)));
  *(uint *)(esi + 0x108u) = (uint)(((uint)GIMG(0x1466d6cu)));
  *(uint *)(ebx) = (uint)(((uint)GIMG(0x1466d50u)));
  *(uint *)(ebp + 0x0u) = (uint)(((uint)GIMG(0x1466ce8u)));
  *(uint *)(esi + 0x588u) = (uint)(((uint)GIMG(0x1466c80u)));
  *(uint *)(esi + 0x650u) = (uint)(((uint)GIMG(0x1466c58u)));
  FUN_00b638b0(ecx);
  ecx = (uint)((*(uint *)(esi + 0x6a4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bce10f;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x64u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce10f: ;
  ecx = (uint)((*(uint *)(esi + 0x6a0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bce120;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce120: ;
  ecx = (uint)((*(uint *)(esi + 0x69cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bce131;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce131: ;
  ecx = (uint)((*(uint *)(esi + 0x698u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bce142;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce142: ;
  ecx = (uint)((*(uint *)(esi + 0x694u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bce153;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce153: ;
  ecx = (uint)((*(uint *)(esi + 0x690u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bce164;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce164: ;
  ecx = (uint)((*(uint *)(esi + 0x68cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bce175;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce175: ;
  ecx = (uint)((*(uint *)(esi + 0x688u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bce186;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce186: ;
  ecx = (uint)((*(uint *)(esi + 0x680u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bce197;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce197: ;
  ecx = (uint)((esi + 0x660u));
  FUN_00b638b0(ecx);
  ecx = (uint)((esi + 0x588u));
  *(uint *)(esi + 0x650u) = (uint)(((uint)GIMG(0x1466c0cu)));
  eax = FUNCI_00bfcd00(ecx); edx = ghidra_edx;
  ecx = (uint)(ebp);
  FUN_00abfec0(ecx);
  /* fix_lift_stack Dsig: removed esp += 0x4u; */
  ecx = (uint)(ebx);
  FUN_00ac0520(ecx);
  ecx = (uint)(edi);
  eax = FUNCI_00c432e0(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce1e0 (148 insns) */
uint FUNCI_00bce1e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x690u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce20c;
  eax = (uint)(FUN_0104bd50(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bce20c;
  eax = (uint)((*(uint *)(esi + 0x690u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d390());
  ecx = (uint)(eax);
  eax = (uint)FUN_0104fa90(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bce20c: ;
  ecx = (uint)((*(uint *)(esi + 0x694u)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce232;
  eax = (uint)(FUN_0104bd50(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bce232;
  eax = (uint)((*(uint *)(esi + 0x694u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d390());
  ecx = (uint)(eax);
  eax = (uint)FUN_0104fa90(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bce232: ;
  ecx = (uint)((*(uint *)(esi + 0x698u)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce258;
  eax = (uint)(FUN_0104bd50(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bce258;
  eax = (uint)((*(uint *)(esi + 0x698u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d390());
  ecx = (uint)(eax);
  eax = (uint)FUN_0104fa90(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bce258: ;
  ecx = (uint)((*(uint *)(esi + 0x69cu)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce27e;
  eax = (uint)(FUN_0104bd50(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bce27e;
  eax = (uint)((*(uint *)(esi + 0x69cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d390());
  ecx = (uint)(eax);
  eax = (uint)FUN_0104fa90(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bce27e: ;
  ecx = (uint)((*(uint *)(esi + 0x68cu)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce295;
  *(uint *)(esi + 0x68cu) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce295: ;
  ecx = (uint)((*(uint *)(esi + 0x690u)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce2ac;
  *(uint *)(esi + 0x690u) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce2ac: ;
  ecx = (uint)((*(uint *)(esi + 0x694u)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce2c3;
  *(uint *)(esi + 0x694u) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce2c3: ;
  ecx = (uint)((*(uint *)(esi + 0x698u)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce2da;
  *(uint *)(esi + 0x698u) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce2da: ;
  ecx = (uint)((*(uint *)(esi + 0x69cu)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce2f1;
  *(uint *)(esi + 0x69cu) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce2f1: ;
  ecx = (uint)((*(uint *)(esi + 0x6a4u)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce308;
  *(uint *)(esi + 0x6a4u) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x64u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce308: ;
  ecx = (uint)((*(uint *)(esi + 0x680u)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce32b;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bce32b;
  ecx = (uint)((*(uint *)(esi + 0x680u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bce32b: ;
  ecx = (uint)((*(uint *)(esi + 0x680u)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce342;
  *(uint *)(esi + 0x680u) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce342: ;
  eax = (uint)((*(uint *)(esi + 0x6a0u)));
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce370;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)FUN_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x6a0u)));
  *(uint *)(esi + 0x6a0u) = (uint)(edi);
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce370;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce370: ;
  ecx = (uint)((*(uint *)(esi + 0x688u)));
  *(uint *)(esi + 0x688u) = (uint)(edi);
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce387;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce387: ;
  ecx = (uint)((esi + 0x588u));
  FUN_00bfc720(ecx);
  ecx = (uint)((esi + 0x504u));
  FUN_00ac0450(ecx);
  ecx = (uint)((esi + 0x51cu));
  FUN_00abf710(ecx);
  ecx = (uint)((*(uint *)(esi + 0x2cu)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bce3b9;
  *(uint *)(esi + 0x2cu) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bce3b9: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)((esi + 0x34u));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  FUN_00c43f90(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce400 (10 insns) */
uint FUNCI_00bce400(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c1b4u)));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c1b0u)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00bcd480(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), ghidra_u2f(*(uint *)(esp + 0x8u))));
  esp += 0xcu;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bce4d0 (69 insns) */
uint FUNCI_00bce4d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  esp -= 0x18u;
  eax = (uint)((*(uint *)(ecx - 0x554u)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx - 0x554u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)(eax);
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[2].u[0] = *(uint *)(eax); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esi));
  xm[3].u[0] = *(uint *)(eax + 0x4u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(esi + 0x4u));
  xm[4].u[0] = *(uint *)(eax + 0x8u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] - *(float *)(esi + 0x8u));
  *(uint *)(esp + 0x8u) = xm[2].u[0];
  fp[0] = (double)(*(float *)(esp + 0x8u));
  *(uint *)(esp + 0xcu) = xm[3].u[0];
  fp[0] = fp[0] * fp[0];
  *(uint *)(esp + 0x10u) = xm[4].u[0];
  fp[1] = (double)(*(float *)(esp + 0xcu));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fp[1] = fp[1] * fp[1];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x8u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x1cu) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x1cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0xcu));
  xm[2] = xm[1];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[3].u[0] = *(uint *)(esp + 0x14u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[1].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  fda = xm[3].f[0]; fdb = *(float *)((uint)GIMG(0x13ec4b4u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bce5b2;
  eax = (uint)(0x1u);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
L_bce5b2: ;
  eax = (uint)(0u);
  fr = 0u;
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce5d0 (8 insns) */
uint FUN_00bce5d0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  ecx = (uint)((*(uint *)(ecx + 0x100u)));
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_bce5de;
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  ghidra_edx = edx; return eax;
L_bce5de: ;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce5f0 (34 insns) */
uint FUN_00bce5f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c8a550(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bce652;
  ecx = (uint)((*(uint *)(esi + 0x9cu)));
  eax = (uint)((*(uint *)(ecx + 0x90u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bce649;
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x475062du); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1110(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bce649;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(esi + 0x620u) = (uint)(eax);
  *(uint *)(esi + 0x624u) = (uint)(ecx);
  *(uint *)(esi + 0x628u) = (uint)(edx);
L_bce649: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_bce652: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce740 (104 insns) */
uint FUNCI_00bce740(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[722];
  ghidra_xmm xm[8];
  esp = (uint)&stk[720]; stk[720] = 0u;
  stk[721] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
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
  eax = (uint)FUN_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x3cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebp = (uint)((edi + 0x34u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  fa = eax & 0xffffffffu; fb = 0x1c0008u & 0xffffffffu;
  if ((fa >= fb)) goto L_bce79c;
  eax = (uint)FUN_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_bce7a1;
L_bce79c: ;
  eax = (uint)FUN_00c43c10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bce7a1: ;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bce7b9;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x588u));
  eax = (uint)FUN_00bfc540(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bce7b9;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bce7bb;
L_bce7b9: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bce7bb: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156dc20u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bce86c;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bce86c;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(edx + 0x94u)));
  eax = (uint)((edi + 0xc4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bce7ff: ;
  esi = (uint)(0u);
  fr = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1466edcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x24u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(edi + 0x224u) = (uint)(0x5u);
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_bce870;
  *(uint *)(eax + 0x8u) = (uint)(((uint)GIMG(0x13ec458u)));
  *(uint *)(eax + 0xcu) = (uint)(esi);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1466c48u)));
  *(uint *)(eax + 0x8u) = (uint)(((uint)GIMG(0x147510cu)));
  *(uint *)(eax + 0x10u) = (uint)(0x1u);
  *(uint *)(eax + 0x14u) = (uint)(esi);
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168b66cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168b670u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168b674u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x20u) = xm[0].u[0];
  goto L_bce872;
L_bce86c: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  goto L_bce7ff;
L_bce870: ;
  eax = (uint)(0u);
  fr = 0u;
L_bce872: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_00c421b0(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* 0x00bce7b9: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bce7b9() { ghidra_unimplemented("FUN_00bce7b9"); return 0u; }

uint LAB_00bce7b9() { ghidra_unimplemented("LAB_00bce7b9"); return 0u; }

/* lifted from 0x00bce890 (2 insns) */
// upstream: Simulator::cBuilding::func74h (vtable_names.txt)
uint Simulator_cBuilding_func74h(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x278u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce8a0 (2 insns) */
// upstream: Simulator::cBuilding::GetOwnerCity (vtable_names.txt)
uint Simulator_cBuilding_GetOwnerCity(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x1f0u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce8b0 (17 insns) */
uint FUN_00bce8b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  FUN_00c88670(ecx, *(uint *)esp);
  esp += 0x4u;
  esi = (uint)((*(uint *)(esi + 0x66cu)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_bce8d4;
  eax = (uint)((*(uint *)(esi + 0x70u)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)((esi + 0x70u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bce8d4: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce970 (14 insns) */
uint FUN_00bce970(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c7aa4u))));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax + 0x74u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00f3f950(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bce995;
  ecx = (uint)((*(uchar *)(eax + 0x1u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x120u));
  FUN_00bfc470(ecx, *(uint *)esp);
  esp += 0x4u;
L_bce995: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bce9a0 (5 insns) */
// upstream: Simulator::cBuilding::GetCost (vtable_names.txt)
uint Simulator_cBuilding_GetCost_7ce9a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(0.0);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bcea10 (8 insns) */
uint FUN_00bcea10(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  FUN_00bcd4e0(ecx, *(uint *)esp);
  esp += 0x4u;
  *(uchar *)(esi + 0x30cu) = (uchar)(0x1u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcea30 (71 insns) [esp_unbalanced] */
uint FUNCI_00bcea30(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  uint fc = 0u;
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  stk[77] = a5;
  esp -= 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bcea5a;
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcea5a: ;
  edx = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((*(uint *)(esi)));
  ecx = (uint)((esp + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bceadd;
  ecx = (uint)((*(uint *)(esp)));
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bceadd;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(ushort *)(ecx + 0x12u)));
  fa = (eax & 0xffffu) & 0xffffu; fb = 0xdu & 0xffffu;
  if ((fa == fb)) goto L_bceaaa;
  fa = (eax & 0xffffu) & 0xffffu; fb = 0x10u & 0xffffu;
  if ((fa == fb)) goto L_bceaaa;
  eax = (uint)(((uint)GIMG(0x15d9c6cu)));
  goto L_bceabd;
L_bceaaa: ;
  fr = (*(uchar *)(ecx + 0x10u)) & 0x30u;
  if ((fr == 0u)) goto L_bceab4;
  eax = (uint)((*(uint *)(ecx)));
  goto L_bceabd;
L_bceab4: ;
  eax = (uint)((eax & 0xffffu));
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
L_bceabd: ;
  ecx = (uint)((*(uint *)(esp)));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bcead5;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcead5: ;
  fp[0] = (double)(*(float *)(esp + 0x8u));
  esp += 0xcu;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_bceadd: ;
  ecx = (uint)((*(uint *)(esp)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bceaeb;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bceaeb: ;
  fp[0] = (double)(*(float *)(esp + 0x1cu));
  esp += 0xcu;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bceb30 (2 insns) */
uint FUN_00bceb30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x51cu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bce1e0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bceb40 (2 insns) */
uint FUN_00bceb40(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x588u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bceb50 (2 insns) */
uint FUN_00bceb50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bce740(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bceb60 (2 insns) */
uint FUN_00bceb60(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x504u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bce1e0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bceb70 (2 insns) */
uint FUN_00bceb70(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x588u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bceb80 (2 insns) */
uint FUN_00bceb80(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bce1e0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bceb90 (2 insns) */
uint FUN_00bceb90(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x51cu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bceba0 (2 insns) */
uint FUN_00bceba0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x650u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcebb0 (2 insns) */
uint FUN_00bcebb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x51cu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcebc0 (43 insns) */
uint FUNCI_00bcebc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156d754u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x13eb1bcu));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_bcec3e;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bcebfd;
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcebfd: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)((esp + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x40636200u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4529f96fu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcec30;
  eax = (uint)((*(uint *)(esp)));
  tmp = (uint)(((uint)GIMG(0x156d754u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x48f5b53u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1110(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
L_bcec30: ;
  ecx = (uint)((*(uint *)(esp)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bcec3e;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcec3e: ;
  eax = (uint)(((uint)GIMG(0x156d754u)));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcec50 (43 insns) */
uint FUNCI_00bcec50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156d760u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x13eb1bcu));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_bcecce;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bcec8d;
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcec8d: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)((esp + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x40636200u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4529f96fu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcecc0;
  eax = (uint)((*(uint *)(esp)));
  tmp = (uint)(((uint)GIMG(0x156d760u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x48f5b54u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1110(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
L_bcecc0: ;
  ecx = (uint)((*(uint *)(esp)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bcecce;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcecce: ;
  eax = (uint)(((uint)GIMG(0x156d760u)));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcece0 (552 insns) [esp_unbalanced, st0_lost] */
uint FUNCI_00bcece0(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[118];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[110]; stk[110] = 0u;
  stk[111] = a0;
  stk[112] = a1;
  stk[113] = a2;
  stk[114] = a3;
  stk[115] = a4;
  stk[116] = a5;
  stk[117] = a6;
  esp -= 0x98u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  eax = (uint)((*(uint *)(ebp - 0x120u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ebp - 0x120u));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bcf47a;
  fa = (*(uint *)(esp + 0xacu)) & 0xffffffffu; fb = 0xbu & 0xffffffffu;
  if ((fa != fb)) goto L_bced6c;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x1a56abau & 0xffffffffu;
  if ((fa != fb)) goto L_bcf47a;
  xm[0].u[0] = *(uint *)(esp + 0xa4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13ec5b4u)));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x10u), 0));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_00bfc640(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x84u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00be2440(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x98u;
  ghidra_edx = edx; return eax;
L_bced6c: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xb8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_bced8e;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(0x436f315u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  /* fix_lift_stack E0: removed esp += 0x4u; */
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bcf479;
L_bced8e: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bcedca;
  fr = edi & edi;
  if ((fr == 0u)) goto L_bcedca;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(0xb033b403u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bcedca;
  fa = (*(uint *)(eax + 0x714u)) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_bcedca;
  eax = (uint)(FUN_01021090());
  ebx = (uint)(eax);
  *(uint *)(esp + 0xb0u) = (uint)(ebx);
  goto L_bcedd1;
L_bcedca: ;
  ebx = (uint)((*(uint *)(esp + 0xb0u)));
L_bcedd1: ;
  eax = (uint)((*(uint *)(esp + 0xb4u)));
  fa = eax & 0xffffffffu; fb = 0xau & 0xffffffffu;
  if ((fa != fb)) goto L_bceeb1;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bcf478;
  xm[0].u[0] = *(uint *)(esp + 0xacu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bceea7;
  xm[0].u[0] = *(uint *)(ebp + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ebp + 0x38u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bceea7;
  eax = (uint)(FUN_00b3d240());
  esi = (uint)((ebp - 0xecu));
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x6cu)));
  ecx = (uint)((esp + 0x6cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x14u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(eax + 0xcu));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(eax + 0x4u));
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(eax + 0x8u));
  xm[3].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  ecx = (uint)((esp + 0x28u));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[1].u[0];
  *(uint *)(esp + 0x24u) = xm[2].u[0];
  edi = (uint)((*(uint *)(ebx)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fa = edi; fb = 0x60u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3704925u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ebx = (uint)((*(uint *)(esp + 0xb0u)));
  edi = (uint)((*(uint *)(esp + 0xbcu)));
L_bceea7: ;
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
  goto L_bcf1b2;
L_bceeb1: ;
  fa = eax & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  if ((fa == fb)) goto L_bceea7;
  fa = eax & 0xffffffffu; fb = 0x10u & 0xffffffffu;
  if ((fa == fb)) goto L_bceea7;
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_bceea7;
  fa = eax & 0xffffffffu; fb = 0xfu & 0xffffffffu;
  if ((fa == fb)) goto L_bceea7;
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
  eax = (uint)(FUN_01021090());
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bceef2;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c10u & 0xffffffffu;
  if ((fa == fb)) goto L_bceef2;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x84u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(eax);
  eax = FUNCI_00bdbf10(ecx); edx = ghidra_edx;
L_bceef2: ;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bcef5a;
  eax = (uint)(FUN_00ffbe50());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00a1ad60(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bcef20;
  fa = eax; fb = 0x508u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_bcef22;
L_bcef20: ;
  eax = (uint)(0u);
  fr = 0u;
L_bcef22: ;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bcef5a;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (uint)(eax);
  eax = (uint)(FUN_01021090());
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bcef53;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x84u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ffbe50());
  ecx = (uint)(eax);
  FUN_00ffd830(ecx, *(uint *)esp);
  esp += 0x4u;
L_bcef53: ;
  ebx = (uint)((*(uint *)(esp + 0xb0u)));
L_bcef5a: ;
  fa = ebx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_bcf1b2;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c04u & 0xffffffffu;
  if ((fa != fb)) goto L_bcf1b2;
  xm[0].u[0] = *(uint *)(esp + 0xacu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bcf1b2;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bcf1b2;
  fp[0] = (double)(1.0);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x526e501u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2c0());
  ecx = (uint)(eax);
  FUN_00d06270(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), ghidra_u2f(*(uint *)(esp + 0xcu)));
  fp[0] = 0.0; /* GHIDRA: callee returns float in st0, its signature does not (value lost) */
  esp += 0x10u;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1f9d0());
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bcf1b2;
  esi = (uint)((ebp + 0x200u));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bceff9;
  ecx = (uint)(esi);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  fr = edx & edx;
  if ((!0 && !(fr == 0u))) goto L_bceff9;
  fa = eax & 0xffffffffu; fb = 0x1388u & 0xffffffffu;
  if ((fa <= fb)) goto L_bcf1b2;
L_bceff9: ;
  eax = (uint)((*(uint *)(ebp - 0xecu)));
  edx = (uint)((*(uint *)(eax + 0x48u)));
  esi = (uint)((ebp - 0xecu));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcf1b2;
  *(uint *)(esp + 0x14u) = (uint)(0x0u);
  eax = (uint)(FUN_0067ddd0());
  ebx = (uint)(eax);
  edi = (uint)((*(uint *)(ebx)));
  ecx = (uint)((esp + 0x14u));
  fa = edi; fb = 0x2cu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)(FUN_00a16f40(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x69a49c25u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcf18a;
  ecx = (uint)((esp + 0x34u));
  eax = (uint)(FUN_00434040(ecx));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x68u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(esi)));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)((uint)GIMG(0x1470f14u)));
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x70u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(esi)));
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(eax));
  *(uint *)(esp + 0x30u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  esp += 0x8u;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x30u) = xm[1].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x28u));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x2cu));
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x30u));
  edx = (uint)((*(uint *)(esp + 0x20u)));
  fa = (*(ushort *)(esp + 0x34u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x34u) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x36u));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x36u) = (ushort)(fr);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esp + 0x24u)));
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(esp + 0x38u) = (uint)(ecx);
  *(uint *)(esp + 0x40u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x70u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x4u; /* fix_lift_stack E */
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x8cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_0069b440(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14853d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esi = (uint)(eax);
  ecx = (uint)(0x9u);
  edi = (uint)((esp + 0x54u));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x42u))) & 0xffffu);
  fa = (*(ushort *)(esp + 0x40u)); fb = 0x2u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x40u) = (ushort)(fr);
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  fa = (eax & 0xffffu);
  fr = (fa + 1u) & 0xffffu;
  eax = (eax & 0xffff0000u) | ((uint)(fr) & 0xffffu);
  esp += 0xcu;
  fa = (eax & 0xffffu);
  fr = (fa + 1u) & 0xffffu;
  eax = (eax & 0xffff0000u) | ((uint)(fr) & 0xffffu);
  *(ushort *)(esp + 0x36u) = (ushort)((eax & 0xffffu));
  eax = (uint)((esp + 0x34u));
  *(uint *)(esp + 0x44u) = xm[0].u[0];
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(edx + 0x18u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bcf18a: ;
  ecx = (uint)((ebp + 0x200u));
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bcf1a4;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcf1a4: ;
  edi = (uint)((*(uint *)(esp + 0xbcu)));
  ebx = (uint)((*(uint *)(esp + 0xb0u)));
L_bcf1b2: ;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_008e7f80(ecx));
  fp[0] = (double)(*(float *)(esp + 0xacu));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xb8u)));
  esi = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0xbcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  *(float *)(esp) = (float)fp[0];
  FUN_00bfcdd0(ecx, ghidra_u2f(*(uint *)esp), *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u));
  esp += 0x14u;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bcf207;
  ecx = (uint)((ebp - 0x120u));
  eax = (uint)(FUN_00bcd630(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bcf1fc;
  ecx = (uint)(eax);
  FUN_00bef880(ecx);
L_bcf1fc: ;
  ecx = (uint)((ebp + 0x118u));
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
L_bcf207: ;
  ecx = (uint)(ebp);
  *(uchar *)(esp + 0x18u) = (uchar)(0x0u);
  eax = (uint)(FUN_008e7f80(ecx));
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_bcf387;
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bcf387;
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_bcf27d;
  fr = edi & edi;
  if ((fr == 0u)) goto L_bcf230;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bcf278;
L_bcf230: ;
  eax = (uint)(FUN_00b3d240());
  edx = (uint)((*(uint *)(ebp - 0xecu)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  ebx = (uint)(eax);
  edi = (uint)((*(uint *)(ebx)));
  esi = (uint)((ebp - 0xecu));
  eax = (uint)((esp + 0x6cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fa = edi; fb = 0x60u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(0x1b559d7u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ebx = (uint)((*(uint *)(esp + 0xb0u)));
  edi = (uint)((*(uint *)(esp + 0xb4u)));
L_bcf278: ;
  *(uchar *)(esp + 0x18u) = (uchar)(0x1u);
L_bcf27d: ;
  fa = (*(uint *)(ebp + 0xd0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bcf371;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bcf2b4;
  eax = (uint)(FUN_01021260());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c70e00(ecx));
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa != fb)) goto L_bcf2b4;
  eax = (uint)(FUN_01021090());
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bcf371;
L_bcf2b4: ;
  eax = (uint)(FUN_01021090());
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bcf2cc;
  eax = (uint)(FUN_01021230());
  fa = (*(uchar *)(eax + 0x44u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bcf371;
L_bcf2cc: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bcf2f6;
  eax = (uint)(FUN_01029940());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_0102a4a0(ecx));
  *(float *)(esp + 0x14u) = (float)fp[0];
L_bcf2f6: ;
  eax = (uint)(FUN_010212a0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01029a10(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcf371;
  edx = (uint)((*(uint *)(ebp - 0x120u)));
  eax = (uint)((*(uint *)(edx + 0x84u)));
  esi = (uint)((ebp - 0x120u));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(eax);
  fp[0] = (double)(FUN_00bd7fb0());
  fp[0] = fp[0] * (double)*(float *)(esp + 0x1cu);
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x84u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  /* fix_lift_stack G: removed esp += 0x8u; */
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bd81f0(ecx));
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x84u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_010212a0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_00be9b20(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  edi = (uint)((*(uint *)(esp + 0xd0u)));
  esp += 0x1cu;
L_bcf371: ;
  ecx = (uint)((ebp + 0x138u));
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ecx = (uint)((ebp - 0x120u));
  eax = FUNCI_00bcda90(ecx); edx = ghidra_edx;
L_bcf387: ;
  ecx = (uint)((*(uint *)(ebp + 0xd0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bcf478;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bcf478;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((ebp - 0x120u));
  ecx = (uint)(edi);
  FUN_00bcd690(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  fa = (*(uint *)(esp + 0xb4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_bcf41d;
  edx = (uint)((*(uint *)(ebp - 0xecu)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  esi = (uint)((ebp - 0xecu));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(esp + 0xb0u)));
  edx = (uint)((*(uint *)(esi)));
  ebx = (uint)((*(uint *)(ebp + 0xd0u)));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(edx + 0x70u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  fp[0] = fp[0] + fp[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = FUNCI_00bdff50(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
L_bcf41d: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1466c08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(ebp + 0x38u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bcf46d;
  fa = (*(uint *)(esp + 0xb4u)) & 0xffffffffu; fb = 0xdu & 0xffffffffu;
  if ((fa != fb)) goto L_bcf454;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  fp[0] = (double)(FUN_009360d0(ecx));
  fp[1] = (double)(*(float *)((uint)GIMG(0x147105cu)));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bcf454;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00bcd550(ecx, *(uint *)esp);
  esp += 0x4u;
L_bcf454: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x84u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00be2440(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
L_bcf46d: ;
  ecx = (uint)((*(uint *)(ebp + 0xd0u)));
  FUN_00bd9e50(ecx);
L_bcf478: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bcf479: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_bcf47a: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x98u;
  ghidra_edx = edx; return eax;
}

/* 0x00bceea7: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bceea7() { ghidra_unimplemented("FUN_00bceea7"); return 0u; }

uint LAB_00bceea7() { ghidra_unimplemented("LAB_00bceea7"); return 0u; }

/* 0x00bcf1b2: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bcf1b2() { ghidra_unimplemented("FUN_00bcf1b2"); return 0u; }

uint LAB_00bcf1b2() { ghidra_unimplemented("LAB_00bcf1b2"); return 0u; }

/* 0x00bcf371: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bcf371() { ghidra_unimplemented("FUN_00bcf371"); return 0u; }

uint LAB_00bcf371() { ghidra_unimplemented("LAB_00bcf371"); return 0u; }

/* 0x00bcf387: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bcf387() { ghidra_unimplemented("FUN_00bcf387"); return 0u; }

uint LAB_00bcf387() { ghidra_unimplemented("LAB_00bcf387"); return 0u; }

/* lifted from 0x00bcf530 (152 insns) */
// upstream: Simulator::cBuilding::SetOwnerCity1 (vtable_names.txt)
uint Simulator_cBuilding_SetOwnerCity1(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  esp -= 0x8u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  FUN_00b18550(ecx, *(uint *)esp);
  esp += 0x4u;
  edi = (uint)((*(uint *)(esi + 0x1f0u)));
  fa = ebx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bcf56b;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bcf558;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcf558: ;
  *(uint *)(esi + 0x1f0u) = (uint)(ebx);
  fr = edi & edi;
  if ((fr == 0u)) goto L_bcf56b;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcf56b: ;
  eax = (uint)((*(uint *)(ebx + 0x120u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  fa = ebx; fb = 0x120u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esi + 0x34u)));
  edi = (uint)((esi + 0x34u));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebp + 0x38u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x30u)));
  ebp = (uint)((*(uint *)(edi)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(ebp + 0x3cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)(FUN_00b3d300());
  tmp = (uint)(0x2e72caeu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b20c60(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bcf5c7;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2e71a5au); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  goto L_bcf5c9;
L_bcf5c7: ;
  ebx = (uint)(0u);
  fr = 0u;
L_bcf5c9: ;
  ebp = (uint)((*(uint *)(esi + 0x344u)));
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_bcf5f3;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bcf5df;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcf5df: ;
  *(uint *)(esi + 0x344u) = (uint)(ebx);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_bcf5f3;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcf5f3: ;
  edx = (uint)((*(uint *)(edi)));
  fp[0] = (double)(*(float *)((uint)GIMG(0x13ec4d0u)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ebx = (uint)((*(uint *)(esi + 0x344u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = FUNCI_00c3f160(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1466c04u)));
  ecx = (uint)((*(uint *)(esi + 0x344u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(0.0);
  *(float *)(esp) = (float)fp[0];
  FUN_00c3f1b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x344u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  FUN_00c3f2d0(ecx, *(uint *)esp);
  esp += 0x4u;
  xm[0].u[0] = *(uint *)(esi + 0x158u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  edi = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bcf66c;
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcf66c: ;
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0x2cu)));
  eax = (uint)((esp + 0x18u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xa4c2f6bdu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcf6d5;
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bcf6bf;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7d566743u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcf6bb;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xdu & 0xffffu;
  if ((fa != fb)) goto L_bcf6bb;
  eax = (uint)(FUN_0041ea70(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  goto L_bcf6c5;
L_bcf6bb: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
L_bcf6bf: ;
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_bcf6c5: ;
  *(uint *)(esi + 0x14cu) = xm[0].u[0];
  *(uint *)(esi + 0x158u) = xm[0].u[0];
L_bcf6d5: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fa == fb)) goto L_bcf6e3;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
L_bcf6e3: ;
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcf6f0 (613 insns) [esp_unbalanced, st0_lost] */
uint FUN_00bcf6f0(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[117];
  uint fz = 0u, fs = 0u, fcf = 0u, fo = 0u, fpf = 0u;
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[111]; stk[111] = 0u;
  stk[112] = a0;
  stk[113] = a1;
  stk[114] = a2;
  stk[115] = a3;
  stk[116] = a4;
  esp -= 0x90u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi - 0x120u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ebp = (uint)((esi - 0x120u));
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x8u) = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bcfef3;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa8u)));
  fa = edi & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  if ((fa == fb)) goto L_bcf73f;
  fa = edi & 0xffffffffu; fb = 0xau & 0xffffffffu;
  if ((fa == fb)) goto L_bcf73f;
  fa = edi & 0xffffffffu; fb = 0x10u & 0xffffffffu;
  if ((fa == fb)) goto L_bcf73f;
  fa = edi & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_bcf73f;
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
  fa = edi & 0xffffffffu; fb = 0xfu & 0xffffffffu;
  if ((fa != fb)) goto L_bcf744;
L_bcf73f: ;
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
L_bcf744: ;
  fa = edi & 0xffffffffu; fb = 0xbu & 0xffffffffu;
  if ((fa != fb)) goto L_bcf76f;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x84u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(eax);
  fa = ecx; fb = 0x230u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x90u;
  ghidra_edx = edx; return eax;
L_bcf76f: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xa8u)));
  fa = edi & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  if ((fa != fb)) goto L_bcf7bb;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bcf9a4;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  fp[0] = (double)(*(float *)(esp + 0xa4u));
  edx = (uint)((*(uint *)(eax + 0x84u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  /* fix_lift_stack G: removed esp += 0x8u; */
  ecx = (uint)(eax);
  FUN_00be2bb0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x90u;
  ghidra_edx = edx; return eax;
L_bcf7bb: ;
  fa = edi & 0xffffffffu; fb = 0x10u & 0xffffffffu;
  if ((fa != fb)) goto L_bcf9a4;
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x10u) = (uint)(ebx);
  eax = (uint)(FUN_0067ddd0());
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edi = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bcf7e4;
  *(uint *)(esp + 0x10u) = (uint)(ebx);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcf7e4: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xa14e0379u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x8u; /* fix_lift_stack E */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcf94c;
  ecx = (uint)((esp + 0x38u));
  eax = (uint)(FUN_00434040(ecx));
  eax = (uint)((*(uint *)(esi - 0xecu)));
  edx = (uint)((*(uint *)(eax + 0x68u)));
  fa = esi; fb = 0xffffff14u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)((uint)GIMG(0x13ec480u)));
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x74u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(esi)));
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(eax));
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x2cu) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  esp += 0x8u;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x20u));
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x24u));
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x28u));
  edx = (uint)((*(uint *)(esp + 0x30u)));
  fa = (*(ushort *)(esp + 0x38u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x38u) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x3au));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x3au) = (ushort)(fr);
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esp + 0x34u)));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(esp + 0x3cu) = (uint)(ecx);
  *(uint *)(esp + 0x44u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x74u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x4u; /* fix_lift_stack E */
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x84u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_0069b440(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14853d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esi = (uint)(eax);
  ecx = (uint)(0x9u);
  edi = (uint)((esp + 0x58u));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x46u))) & 0xffffu);
  fa = (*(ushort *)(esp + 0x44u)); fb = 0x2u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x44u) = (ushort)(fr);
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = (eax & 0xffffu);
  fr = (fa + 1u) & 0xffffu;
  eax = (eax & 0xffff0000u) | ((uint)(fr) & 0xffffu);
  esp += 0xcu;
  fa = (eax & 0xffffu);
  fr = (fa + 1u) & 0xffffu;
  eax = (eax & 0xffff0000u) | ((uint)(fr) & 0xffffu);
  *(ushort *)(esp + 0x3au) = (ushort)((eax & 0xffffu));
  *(uint *)(esp + 0x48u) = xm[0].u[0];
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((esp + 0x38u));
  edx = (uint)((*(uint *)(edx + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bcf94c: ;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  esi = (uint)((uint)(int)*(float *)(esp + 0xa4u));
  edx = (uint)((*(uint *)(eax + 0x84u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(eax);
  FUN_00bd8300(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x84u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bd9bf0(ecx));
  fa = (*(uint *)(eax + 0x4b8u)); fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(eax + 0x4b8u) = (uint)(fr);
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bcfef1;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x90u;
  ghidra_edx = edx; return eax;
L_bcf9a4: ;
  esi = (uint)((*(uint *)(esp + 0xb4u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_bcf9c5;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(0x436f315u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bcfef1;
L_bcf9c5: ;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bcf9ee;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ae3370(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bcf9ee;
  fa = (*(uint *)(eax + 0x714u)) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_bcf9ee;
  eax = (uint)(FUN_01021090());
  ebx = (uint)(eax);
L_bcf9ee: ;
  fa = (*(uchar *)(esp + 0x17u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bcfed2;
  eax = (uint)(FUN_01021090());
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bcfa16;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x84u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(eax);
  eax = FUNCI_00bdbf10(ecx); edx = ghidra_edx;
L_bcfa16: ;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bcfa6e;
  eax = (uint)(FUN_00ffbe50());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00a1ad60(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bcfa39;
  fa = eax; fb = 0x508u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_bcfa3b;
L_bcfa39: ;
  eax = (uint)(0u);
  fr = 0u;
L_bcfa3b: ;
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bcfa6e;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)(eax);
  eax = (uint)(FUN_01021090());
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bcfa6e;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x84u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ffbe50());
  ecx = (uint)(eax);
  FUN_00ffd830(ecx, *(uint *)esp);
  esp += 0x4u;
L_bcfa6e: ;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bcfa9c;
  eax = (uint)(FUN_01021260());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c70e00(ecx));
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa != fb)) goto L_bcfd94;
  eax = (uint)(FUN_01021090());
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bcfd94;
L_bcfa9c: ;
  fa = ebx & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_bcfcfe;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c04u & 0xffffffffu;
  if ((fa != fb)) goto L_bcfcfe;
  xm[0].u[0] = *(uint *)(esp + 0xa4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bcfcfe;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bcfcfe;
  fp[0] = (double)(1.0);
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x526e501u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2c0());
  ecx = (uint)(eax);
  FUN_00d06270(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), ghidra_u2f(*(uint *)(esp + 0xcu)));
  fp[0] = 0.0; /* GHIDRA: callee returns float in st0, its signature does not (value lost) */
  esp += 0x10u;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1f9d0());
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bcfcfe;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  fa = esi; fb = 0x238u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(esi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcfb45;
  ecx = (uint)(esi);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  fr = edx & edx;
  if ((!0 && !(fr == 0u))) goto L_bcfb45;
  fa = eax & 0xffffffffu; fb = 0x1388u & 0xffffffffu;
  if ((fa <= fb)) goto L_bcfcfe;
L_bcfb45: ;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(esi - 0xecu)));
  edx = (uint)((*(uint *)(eax + 0x48u)));
  fa = esi; fb = 0xffffff14u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcfcfe;
  *(uint *)(esp + 0x10u) = (uint)(0x0u);
  eax = (uint)(FUN_0067ddd0());
  edi = (uint)((*(uint *)(eax)));
  ecx = (uint)((esp + 0x10u));
  *(uint *)(esp + 0x18u) = (uint)(eax);
  fa = edi; fb = 0x2cu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)(FUN_00a16f40(ecx));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x69a49c25u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcfcdf;
  ecx = (uint)((esp + 0x38u));
  eax = (uint)(FUN_00434040(ecx));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x68u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(esi)));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)((uint)GIMG(0x1470f14u)));
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x74u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  edx = (uint)((*(uint *)(esi)));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x38u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  esp += 0x8u;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x2cu));
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x30u));
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x34u));
  edx = (uint)((*(uint *)(esp + 0x24u)));
  fa = (*(ushort *)(esp + 0x38u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x38u) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x3au));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x3au) = (ushort)(fr);
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(esp + 0x3cu) = (uint)(ecx);
  *(uint *)(esp + 0x44u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x74u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x4u; /* fix_lift_stack E */
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x84u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_0069b440(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14853d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esi = (uint)(eax);
  ecx = (uint)(0x9u);
  edi = (uint)((esp + 0x58u));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x46u))) & 0xffffu);
  fa = (*(ushort *)(esp + 0x44u)); fb = 0x2u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x44u) = (ushort)(fr);
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = (eax & 0xffffu);
  fr = (fa + 1u) & 0xffffu;
  eax = (eax & 0xffff0000u) | ((uint)(fr) & 0xffffu);
  esp += 0xcu;
  fa = (eax & 0xffffu);
  fr = (fa + 1u) & 0xffffu;
  eax = (eax & 0xffff0000u) | ((uint)(fr) & 0xffffu);
  *(ushort *)(esp + 0x3au) = (ushort)((eax & 0xffffu));
  eax = (uint)((esp + 0x38u));
  *(uint *)(esp + 0x48u) = xm[0].u[0];
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(edx + 0x18u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bcfcdf: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bcfcf7;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bcfcf7: ;
  edi = (uint)((*(uint *)(esp + 0xacu)));
L_bcfcfe: ;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x84u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bd9d20(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bcfd1f;
  fa = edi & 0xffffffffu; fb = 0xdu & 0xffffffffu;
  if ((fa != fb)) goto L_bcfef1;
L_bcfd1f: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_00bcd690(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x84u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(esp + 0xa4u));
  fa = edi & 0xffffffffu; fb = 0xdu & 0xffffffffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  edx = (uint)((ecx & 0xffu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x84u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  /* fix_lift_stack G: removed esp += 0x10u; */
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bd81f0(ecx));
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x84u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_010212a0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_00be9b20(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0x1cu;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x90u;
  ghidra_edx = edx; return eax;
L_bcfd94: ;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x84u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)(eax);
  eax = (uint)(FUN_01021090());
  edi = (uint)(eax);
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bcfde8;
  eax = (uint)(FUN_01021260());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c70e00(ecx));
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa != fb)) goto L_bcfde8;
  fa = ebx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bcfde8;
L_bcfdcb: ;
  ecx = (uint)((*(uint *)(esp + 0xb4u)));
  edx = (uint)((*(uint *)(esp + 0xb0u)));
  eax = (uint)((*(uint *)(esp + 0xacu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  goto L_bcfedc;
L_bcfde8: ;
  fa = (*(uint *)(esi + 0x74cu)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_bcfe01;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ec4d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)(esi + 0x748u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bcfdcb;
L_bcfe01: ;
  eax = (uint)(FUN_010212a0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01029a10(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bcfdcb;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bcfe26;
  fa = ebx & 0xffffffffu; fb = edi & 0xffffffffu;
  fz = ((fa == fb)) ? 1u : 0u; fs = (((((fa - fb) & 0xffffffffu) & 0x80000000u) != 0u)) ? 1u : 0u; fcf = ((fa < fb)) ? 1u : 0u; fo = ((((fa ^ fb) & (fa ^ ((fa - fb) & 0xffffffffu)) & 0x80000000u) != 0u)) ? 1u : 0u; fpf = (GPF(fa - fb)) ? 1u : 0u;
  goto L_bcfe33;
L_bcfe26: ;
  fa = ebx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bcfe35;
  eax = (uint)(FUN_01021230());
  fa = (*(uchar *)(eax + 0x44u)) & 0xffu; fb = 0x0u & 0xffu;
  fz = ((fa == fb)) ? 1u : 0u; fs = (((((fa - fb) & 0xffu) & 0x80u) != 0u)) ? 1u : 0u; fcf = ((fa < fb)) ? 1u : 0u; fo = ((((fa ^ fb) & (fa ^ ((fa - fb) & 0xffu)) & 0x80u) != 0u)) ? 1u : 0u; fpf = (GPF(fa - fb)) ? 1u : 0u;
L_bcfe33: ;
  if ((fz != 0u)) goto L_bcfdcb;
L_bcfe35: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00bd9bb0(ecx));
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  fp[0] = (double)((double)*(int *)(esp + 0x1cu));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x14611bcu));
  *(float *)(esp + 0x18u) = (float)fp[0];
  eax = (uint)(FUN_01029940());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_0102a4f0(ecx));
  *(float *)(esp + 0x1cu) = (float)fp[0];
  eax = (uint)(FUN_01029940());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_0102a540(ecx));
  fp[1] = (double)(*(float *)(esp + 0x1cu));
  fp[0] = fp[0] - fp[1];
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fp[1] = fp[1] * (double)*(float *)(esp + 0x20u);
  fp[0] = fp[0] + fp[1];
  *(float *)(esp + 0x24u) = (float)fp[0];
  eax = FUNCI_00c00b00(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01029940());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_01029be0(ecx));
  fp[0] = fp[0] * (double)*(float *)(esp + 0x24u);
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  fp[0] = fp[0] * (double)*(float *)(esp + 0xacu);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00bd81f0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_010212a0());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_00be9b20(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0x1cu;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x90u;
  ghidra_edx = edx; return eax;
L_bcfed2: ;
  ecx = (uint)((*(uint *)(esp + 0xb0u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
L_bcfedc: ;
  fp[0] = (double)(*(float *)(esp + 0xb0u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  *(float *)(esp) = (float)fp[0];
  eax = FUNCI_00bcece0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0x14u; /* fix_lift_stack C */
L_bcfef1: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_bcfef3: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x90u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcff00 (12 insns) */
// upstream: Simulator::cBuilding::GetCost (vtable_names.txt)
uint Simulator_cBuilding_GetCost_7cff00(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c100u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c0fcu)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00bcd480(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), ghidra_u2f(*(uint *)(esp + 0x8u))));
  esp += 0xcu;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bcff30 (2 insns) */
uint FUN_00bcff30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169c110u))));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcff40 (12 insns) */
// upstream: Simulator::cBuilding::GetCost (vtable_names.txt)
uint Simulator_cBuilding_GetCost_7cff40(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c080u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c07cu)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00bcd480(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), ghidra_u2f(*(uint *)(esp + 0x8u))));
  esp += 0xcu;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bcff70 (2 insns) */
uint FUN_00bcff70(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169c094u))));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bcff80 (12 insns) */
// upstream: Simulator::cBuilding::GetCost (vtable_names.txt)
uint Simulator_cBuilding_GetCost_7cff80(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c0acu)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c0a8u)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00bcd480(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), ghidra_u2f(*(uint *)(esp + 0x8u))));
  esp += 0xcu;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bcffb0 (2 insns) */
uint FUN_00bcffb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169c0c0u))));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0000 (83 insns) */
uint FUNCI_00bd0000(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  double fp[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0x1u);
  ebp = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fr = (*(uchar *)((uint)GIMG(0x168b648u))) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_bd005d;
  fa = (*(uint *)((uint)GIMG(0x168b648u))); fb = ebx;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x168b648u)) = (uint)(fr);
  *(uint *)((uint)GIMG(0x168b624u)) = (uint)(0x4394a35eu);
  *(uint *)((uint)GIMG(0x168b628u)) = (uint)(ebp);
  *(uint *)((uint)GIMG(0x168b62cu)) = (uint)(ebp);
  *(uint *)((uint)GIMG(0x168b630u)) = (uint)(0x6779050du);
  *(uint *)((uint)GIMG(0x168b634u)) = (uint)(ebp);
  *(uint *)((uint)GIMG(0x168b638u)) = (uint)(ebp);
  *(uint *)((uint)GIMG(0x168b63cu)) = (uint)(0x39a81b42u);
  *(uint *)((uint)GIMG(0x168b640u)) = (uint)(ebp);
  *(uint *)((uint)GIMG(0x168b644u)) = (uint)(ebp);
L_bd005d: ;
  ecx = (uint)((*(uint *)(esi + 0x688u)));
  fa = ecx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_bd00c9;
  eax = (uint)(FUN_00bd81d0(ecx));
  fa = eax; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)((*(uint *)(esi + 0x690u)));
  edi = (uint)((esi + 0x690u));
  if ((fr == 0u)) goto L_bd00aa;
  fa = eax; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_bd0095;
  fa = ecx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_bd008d;
  *(uint *)(edi) = (uint)(ebp);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd008d: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x168b624u))); esp -= 4u; *(uint *)esp = tmp;
  goto L_bd00bd;
L_bd0095: ;
  fa = ecx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_bd00a2;
  *(uint *)(edi) = (uint)(ebp);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd00a2: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x168b63cu))); esp -= 4u; *(uint *)esp = tmp;
  goto L_bd00bd;
L_bd00aa: ;
  fa = ecx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_bd00b7;
  *(uint *)(edi) = (uint)(ebp);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd00b7: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x168b630u))); esp -= 4u; *(uint *)esp = tmp;
L_bd00bd: ;
  eax = (uint)(FUN_00b3d390());
  ecx = (uint)(eax);
  eax = FUNCI_0104e340(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_bd00c9: ;
  edi = (uint)((*(uint *)(esi + 0x690u)));
  ebx = (uint)((*(uint *)(esi + 0x68cu)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd00f9;
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_bd00e6;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd00e6: ;
  *(uint *)(esi + 0x68cu) = (uint)(edi);
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_bd00f9;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd00f9: ;
  ecx = (uint)((*(uint *)(esi + 0x68cu)));
  fp[0] = (double)(FUN_0104be30(ecx));
  *(float *)(esi + 0x2a0u) = (float)fp[0];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0110 (12 insns) */
uint FUNCI_00bd0110(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c1b4u)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x169c1b0u)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00bcd480(*(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)), ghidra_u2f(*(uint *)(esp + 0x8u))));
  esp += 0xcu;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bd0140 (171 insns) [st0_lost] */
uint FUNCI_00bd0140(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  esp -= 0x1cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  fa = ebp & 0xffffffffu; fb = (*(uint *)(edi + 0x48u)) & 0xffffffffu;
  if ((fa == fb)) goto L_bd0178;
  ecx = (uint)((*(uint *)(edi + 0x104u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd0178;
  eax = (uint)(FUN_0104bd50(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd0178;
  eax = (uint)((*(uint *)(edi + 0x104u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d390());
  ecx = (uint)(eax);
  eax = (uint)FUN_0104fa90(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd0178: ;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bd0344;
  eax = (uint)(FUN_01021260());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c70e00(ecx));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa != fb)) goto L_bd0344;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_bd033c;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(0xb033b403u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd033c;
  eax = (uint)((*(uint *)(edi - 0x554u)));
  edx = (uint)((*(uint *)(eax + 0x70u)));
  esi = (uint)((edi - 0x554u));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13ec4b4u));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  *(float *)(esp + 0x10u) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax + 0x8u));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fp[1] = (double)(*(float *)(eax + 0x4u));
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  fp[2] = (double)(*(float *)(esp + 0x30u));
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fp[2] = fp[2] * fp[2];
  ecx = (uint)(esi);
  fp[3] = (double)(fp[1]);
  fp[1] = fp[1] * fp[3];
  fp[1] = fp[1] + fp[2];
  fp[2] = (double)(fp[0]);
  fp[0] = fp[0] * fp[2];
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x30u) = (float)fp[0];
  xm[3].u[0] = *(uint *)(esp + 0x30u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[2] = xm[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x14u) = xm[2].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[1].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x14u));
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x18u));
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x1cu));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x20u));
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x24u));
  ecx = (uint)((*(uint *)(edi + 0x110u)));
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x28u));
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x1cu));
  fp[0] = fp[0] * fp[0];
  fp[1] = (double)(*(float *)(esp + 0x18u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x14u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)(esp + 0x30u) = (float)fp[0];
  fp[0] = (double)(FUN_0104be20(ecx));
  fp[1] = (double)(*(float *)(esp + 0x30u));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bd030a;
  esi = (uint)((*(uint *)(edi + 0x110u)));
  goto L_bd0310;
L_bd030a: ;
  esi = (uint)((*(uint *)(edi + 0x10cu)));
L_bd0310: ;
  ecx = (uint)((*(uint *)(edi + 0x104u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd034e;
  eax = (uint)(FUN_0104bd50(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd034e;
  eax = (uint)((*(uint *)(edi + 0x104u)));
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_bd034e;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d390());
  ecx = (uint)(eax);
  eax = (uint)FUN_0104fa90(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_bd034e;
L_bd033c: ;
  esi = (uint)((*(uint *)(edi + 0x10cu)));
  goto L_bd034e;
L_bd0344: ;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_bd0378;
  esi = (uint)((*(uint *)(edi + 0x108u)));
L_bd034e: ;
  ebx = (uint)((*(uint *)(edi + 0x104u)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd0378;
  fr = esi & esi;
  if ((fr == 0u)) goto L_bd0365;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd0365: ;
  *(uint *)(edi + 0x104u) = (uint)(esi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bd0378;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x8u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd0378: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00bfc860(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd033c (27 insns) [esp_unbalanced] */
uint FUN_00bd033c(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[66] = a0;
  esi = (uint)((*(uint *)(edi + 0x10cu)));
  goto L_bd034e;
L_bd034e: ;
  ebx = (uint)((*(uint *)(edi + 0x104u)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd0378;
  fr = esi & esi;
  if ((fr == 0u)) goto L_bd0365;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd0365: ;
  *(uint *)(edi + 0x104u) = (uint)(esi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bd0378;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x8u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd0378: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00bfc860(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

uint LAB_00bd033c(uint a0) { return FUN_00bd033c(a0); }

/* 0x00bd0344: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bd0344() { ghidra_unimplemented("FUN_00bd0344"); return 0u; }

uint LAB_00bd0344() { ghidra_unimplemented("LAB_00bd0344"); return 0u; }

/* lifted from 0x00bd0378 (9 insns) [esp_unbalanced] */
uint FUN_00bd0378(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[66] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00bfc860(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

uint LAB_00bd0378(uint a0) { return FUN_00bd0378(a0); }

/* lifted from 0x00bd0510 (472 insns) [esp_unbalanced, st0_lost] */
uint FUN_00bd0510(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[121];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[114]; stk[114] = 0u;
  stk[115] = a0;
  stk[116] = a1;
  stk[117] = a2;
  stk[118] = a3;
  stk[119] = a4;
  stk[120] = a5;
  esp -= 0x98u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  eax = (uint)((*(uint *)(ebp - 0x588u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ebp - 0x588u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x3cu) = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd0b9e;
  ebx = (uint)((*(uint *)(esp + 0xb4u)));
  fa = ebx & 0xffffffffu; fb = 0xbu & 0xffffffffu;
  if ((fa == fb)) goto L_bd0b79;
  fa = ebx & 0xffffffffu; fb = 0xeu & 0xffffffffu;
  if ((fa == fb)) goto L_bd0b79;
  edi = (uint)((*(uint *)(esp + 0xbcu)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_bd0575;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(0x436f315u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bd0b9e;
L_bd0575: ;
  fa = ebx & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  if ((fa == fb)) goto L_bd0593;
  fa = ebx & 0xffffffffu; fb = 0xau & 0xffffffffu;
  if ((fa == fb)) goto L_bd0593;
  fa = ebx & 0xffffffffu; fb = 0x10u & 0xffffffffu;
  if ((fa == fb)) goto L_bd0593;
  fa = ebx & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_bd0593;
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
  fa = ebx & 0xffffffffu; fb = 0xfu & 0xffffffffu;
  if ((fa != fb)) goto L_bd0598;
L_bd0593: ;
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
L_bd0598: ;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bd061c;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ae3370(*(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd05c6;
  fa = (*(uint *)(eax + 0x714u)) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_bd05c6;
  eax = (uint)(FUN_01021090());
  *(uint *)(esp + 0xb0u) = (uint)(eax);
L_bd05c6: ;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bd08cf;
  eax = (uint)(FUN_00ffbe50());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00a1ad60(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd05e8;
  fa = eax; fb = 0x508u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_bd05ea;
L_bd05e8: ;
  eax = (uint)(0u);
  fr = 0u;
L_bd05ea: ;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bd061c;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (uint)(eax);
  eax = (uint)(FUN_01021090());
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bd0615;
  eax = (uint)((*(uint *)(ebp + 0x100u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ffbe50());
  ecx = (uint)(eax);
  FUN_00ffd830(ecx, *(uint *)esp);
  esp += 0x4u;
L_bd0615: ;
  ebx = (uint)((*(uint *)(esp + 0xb4u)));
L_bd061c: ;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bd08cf;
  eax = (uint)(FUN_01021090());
  fa = (*(uint *)(esp + 0xb0u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bd0640;
  ecx = (uint)((*(uint *)(ebp + 0x100u)));
  eax = FUNCI_00bdbf10(ecx); edx = ghidra_edx;
L_bd0640: ;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(esi);
  FUN_00bccf20(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd065d;
  ecx = (uint)(eax);
  FUN_00bef880(ecx);
L_bd065d: ;
  fa = (*(uint *)(esp + 0xb0u)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_bd08cf;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c04u & 0xffffffffu;
  if ((fa != fb)) goto L_bd08cf;
  xm[0].u[0] = *(uint *)(esp + 0xacu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bd08cf;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0xb0u)) & 0xffffffffu;
  if ((fa == fb)) goto L_bd08cf;
  fp[0] = (double)(1.0);
  eax = (uint)((*(uint *)(esp + 0xb0u)));
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x526e501u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2c0());
  ecx = (uint)(eax);
  FUN_00d06270(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), ghidra_u2f(*(uint *)(esp + 0xcu)));
  fp[0] = 0.0; /* GHIDRA: callee returns float in st0, its signature does not (value lost) */
  esp += 0x10u;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1f9d0());
  fa = (*(uint *)(esp + 0xb0u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bd08cf;
  esi = (uint)((ebp + 0x128u));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00feba90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd0712;
  ecx = (uint)(esi);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  fr = edx & edx;
  if ((!0 && !(fr == 0u))) goto L_bd0712;
  fa = eax & 0xffffffffu; fb = 0x1388u & 0xffffffffu;
  if ((fa <= fb)) goto L_bd08cf;
L_bd0712: ;
  edx = (uint)((*(uint *)(ebp - 0x554u)));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  esi = (uint)((ebp - 0x554u));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd08cf;
  *(uint *)(esp + 0x1cu) = (uint)(0x0u);
  eax = (uint)(FUN_0067ddd0());
  ebx = (uint)(eax);
  edi = (uint)((*(uint *)(ebx)));
  ecx = (uint)((esp + 0x1cu));
  fa = edi; fb = 0x2cu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)(FUN_00a16f40(ecx));
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x69a49c25u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd08a7;
  ecx = (uint)((esp + 0x40u));
  eax = (uint)(FUN_00434040(ecx));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x68u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)((uint)GIMG(0x1470f14u)));
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  edx = (uint)((*(uint *)(esi)));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x20u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  esp += 0x8u;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x14u) = xm[1].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(eax));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x14u));
  xm[2] = xm[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x2cu));
  fa = (*(ushort *)(esp + 0x40u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x40u) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x42u));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x42u) = (ushort)(fr);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  edx = (uint)((*(uint *)(esp + 0x24u)));
  *(uint *)(esp + 0x20u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  eax = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(esp + 0x48u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(esp + 0x44u) = (uint)(ecx);
  *(uint *)(esp + 0x4cu) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x4u; /* fix_lift_stack E */
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x8cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_0069b440(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14853d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esi = (uint)(eax);
  ecx = (uint)(0x9u);
  edi = (uint)((esp + 0x60u));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  eax = (eax & 0xffff0000u) | ((uint)((*(ushort *)(esp + 0x4eu))) & 0xffffu);
  fa = (*(ushort *)(esp + 0x4cu)); fb = 0x2u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x4cu) = (ushort)(fr);
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  fa = (eax & 0xffffu);
  fr = (fa + 1u) & 0xffffu;
  eax = (eax & 0xffff0000u) | ((uint)(fr) & 0xffffu);
  esp += 0xcu;
  fa = (eax & 0xffffu);
  fr = (fa + 1u) & 0xffffu;
  eax = (eax & 0xffff0000u) | ((uint)(fr) & 0xffffu);
  *(ushort *)(esp + 0x42u) = (ushort)((eax & 0xffffu));
  *(uint *)(esp + 0x50u) = xm[0].u[0];
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((esp + 0x40u));
  edx = (uint)((*(uint *)(edx + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bd08a7: ;
  ecx = (uint)((ebp + 0x128u));
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd08c1;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd08c1: ;
  edi = (uint)((*(uint *)(esp + 0xbcu)));
  ebx = (uint)((*(uint *)(esp + 0xb4u)));
L_bd08cf: ;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_008e7f80(ecx));
  fp[0] = (double)(*(float *)(esp + 0xacu));
  ecx = (uint)((*(uint *)(esp + 0xb0u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0xbcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  *(float *)(esp) = (float)fp[0];
  FUN_00bfcdd0(ecx, ghidra_u2f(*(uint *)esp), *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u));
  esp += 0x14u;
  ecx = (uint)(ebp);
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
  eax = (uint)(FUN_008e7f80(ecx));
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_bd09c7;
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bd09c7;
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
  eax = (uint)(FUN_00b3d240());
  edx = (uint)((*(uint *)(ebp - 0x554u)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  ebx = (uint)(eax);
  edi = (uint)((*(uint *)(ebx)));
  esi = (uint)((ebp - 0x554u));
  eax = (uint)((esp + 0x30u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fa = edi; fb = 0x60u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(0x4c9bc66u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(ebp + 0x100u)));
  ecx = (uint)((eax + 0x6e8u));
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(ebp + 0x100u)));
  FUN_00bd9e50(ecx);
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c04u & 0xffffffffu;
  if ((fa != fb)) goto L_bd09ae;
  ecx = (uint)((ebp + 0xd8u));
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(ebp + 0x100u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x6cu)));
  edi = (uint)((*(uint *)(esi)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba6430(ecx));
  edx = (uint)((*(uint *)(edi + 0x94u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_bd09c0;
L_bd09ae: ;
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  ecx = (uint)((*(uint *)(ebp + 0x100u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_00be2070(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_bd09c0: ;
  ebx = (uint)((*(uint *)(esp + 0xb4u)));
L_bd09c7: ;
  edx = (uint)((*(uint *)(ebp - 0x554u)));
  eax = (uint)((*(uint *)(edx + 0x48u)));
  esi = (uint)((ebp - 0x554u));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd0b9e;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bd09f3;
  ebp = (uint)(0x2u);
  ebx = (uint)((ebp + 0x3u));
  goto L_bd0a1f;
L_bd09f3: ;
  fr = ebx & ebx;
  if ((!(fr == 0u))) goto L_bd0b9e;
  fp[0] = (double)(1.0);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  eax = FUNCI_0059da80(*(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  fp[1] = (double)(*(float *)((uint)GIMG(0x13ef568u)));
  esp += 0x4u;
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bd0b9e;
  ebp = (uint)((ebx + 0x1u));
  ebx = (uint)((ebp + 0x1u));
L_bd0a1f: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x68u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax + 0xcu));
  fp[0] = fp[0] - (double)*(float *)(eax);
  edx = (uint)((*(uint *)(esi)));
  ecx = (uint)(esi);
  *(float *)(esp + 0x14u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x10u));
  fp[0] = fp[0] - (double)*(float *)(eax + 0x4u);
  *(float *)(esp + 0x2cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x14u));
  fp[0] = fp[0] - (double)*(float *)(eax + 0x8u);
  eax = (uint)((*(uint *)(edx + 0x68u)));
  *(float *)(esp + 0x18u) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(1.0);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  edi = (uint)(eax);
  eax = FUNCI_0059da80(*(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  fp[0] = fp[0] * (double)*(float *)(esp + 0x18u);
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x68u)));
  esp += 0x4u;
  fp[0] = fp[0] + (double)*(float *)(edi);
  ecx = (uint)(esi);
  *(float *)(esp + 0x30u) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(1.0);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  edi = (uint)(eax);
  eax = FUNCI_0059da80(*(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  fp[0] = fp[0] * (double)*(float *)(esp + 0x30u);
  fp[0] = fp[0] + (double)*(float *)(edi + 0x4u);
  *(float *)(esp + 0x38u) = (float)fp[0];
  fp[0] = (double)(1.0);
  *(float *)(esp) = (float)fp[0];
  eax = FUNCI_0059da80(*(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  fp[0] = fp[0] * (double)*(float *)(esp + 0x1cu);
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  esp += 0x4u;
  ecx = (uint)(esi);
  *(float *)(esp + 0x38u) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x7cu));
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x3cu));
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esp + 0x40u));
  xm[3].u[0] = *(uint *)(esp + 0x2cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esp + 0x38u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(eax));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x28u));
  xm[3].f[0] = (float)(xm[3].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x30u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(esp);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)((uint)GIMG(0x168b66cu)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(eax) = xm[2].u[0];
  xm[2].u[0] = *(uint *)((uint)GIMG(0x168b670u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[2].u[0];
  xm[2].u[0] = *(uint *)((uint)GIMG(0x168b674u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(eax + 0x8u) = xm[2].u[0];
  esp -= 0xcu;
  eax = (uint)(esp);
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[3].u[0];
  *(uint *)(eax + 0x8u) = xm[1].u[0];
  eax = (uint)(FUN_00b3d480());
  ecx = (uint)((*(uint *)(esp + 0x54u)));
  esi = (uint)((*(uint *)(eax + 0xbcu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUN_00d5cfd0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u)); edx = ghidra_edx;
  esp += 0x24u; /* fix_lift_stack C */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x98u;
  ghidra_edx = edx; return eax;
L_bd0b79: ;
  xm[0].u[0] = *(uint *)(esp + 0xacu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13ec5b4u)));
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x14u), 0));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_00bfc640(ecx, *(uint *)esp);
  esp += 0x4u;
L_bd0b9e: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x98u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0c80 (19 insns) */
uint FUN_00bd0c80(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(ecx + 0x8u)));
  edx = (uint)((*(uint *)(ecx + 0x14u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx + 0x10u)));
  ecx = (uint)((*(uint *)(ecx + 0x18u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_bd0cac;
L_bd0c95: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_bd0ca8;
  eax = (uint)((*(uint *)(edx + 0x4u)));
  fa = edx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  esi = (uint)((eax + 0x100u));
L_bd0ca8: ;
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_bd0c95;
L_bd0cac: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00bd0c80(uint a0, uint a1) { return FUN_00bd0c80(a0, a1); }

/* lifted from 0x00bd0ce0 (39 insns) */
undefined4 * FUN_00bd0ce0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi) = xm[0].u[0];
  edi = (uint)((esi + 0x4u));
  *(uint *)(edi) = (uint)(0x0u);
  *(uint *)(esi + 0x8u) = (uint)(eax);
  *(uint *)(esi + 0xcu) = (uint)(0x0u);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(edi)));
  ebx = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd0d20;
  *(uint *)(edi) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd0d20: ;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd0d3f;
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_0075e6d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd0d3f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return (undefined4 *)eax;
}

/* lifted from 0x00bd0dd0 (106 insns) */
uint FUNCI_00bd0dd0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x34u));
  ebx = (uint)((esi + 0x108u));
  ebp = (uint)((esi + 0x120u));
  ecx = (uint)((esi + 0x320u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x14670b0u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x146709cu)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1466fd8u)));
  *(uint *)(ebx) = (uint)(((uint)GIMG(0x1466fb8u)));
  *(uint *)(ebp + 0x0u) = (uint)(((uint)GIMG(0x1466f50u)));
  *(uint *)(esi + 0x1e8u) = (uint)(((uint)GIMG(0x1466f28u)));
  FUN_00b638b0(ecx);
  eax = (uint)((*(uint *)(esi + 0x308u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd0e33;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bd0e33;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd0e33: ;
  eax = (uint)((*(uint *)(esi + 0x2f4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd0e4c;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bd0e4c;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd0e4c: ;
  eax = (uint)((*(uint *)(esi + 0x2dcu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd0e65;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bd0e65;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd0e65: ;
  eax = (uint)((*(uint *)(esi + 0x2c8u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd0e7e;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bd0e7e;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd0e7e: ;
  eax = (uint)((*(uint *)(esi + 0x2b4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd0e97;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bd0e97;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd0e97: ;
  eax = (uint)((*(uint *)(esi + 0x2a0u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd0eb0;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bd0eb0;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd0eb0: ;
  eax = (uint)((*(uint *)(esi + 0x278u)));
  ecx = (uint)((*(uint *)(esi + 0x280u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bd0ed3;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd0ed3;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd0ed3: ;
  ecx = (uint)((esi + 0x258u));
  FUN_00b638b0(ecx);
  ecx = (uint)((esi + 0x238u));
  FUN_00b638b0(ecx);
  ecx = (uint)((esi + 0x1f8u));
  FUN_004aa120(ecx);
  ecx = (uint)((*(uint *)(esi + 0x1f0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd0f05;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd0f05: ;
  ecx = (uint)((*(uint *)(esi + 0x1ecu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd0f16;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd0f16: ;
  ecx = (uint)(ebp);
  *(uint *)(esi + 0x1e8u) = (uint)(((uint)GIMG(0x1466c0cu)));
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

/* lifted from 0x00bd0f40 (6 insns) */
uint FUN_00bd0f40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1467140u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156d770u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0f60 (2 insns) */
uint FUN_00bd0f60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcc500(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0f70 (2 insns) */
uint FUN_00bd0f70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd0f40(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0f80 (2 insns) */
uint FUN_00bd0f80(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1a90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0f90 (2 insns) */
uint FUN_00bd0f90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1a90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0fa0 (2 insns) */
uint FUN_00bd0fa0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)FUN_00bcc400(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0fb0 (2 insns) */
uint FUN_00bd0fb0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1a90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0fc0 (2 insns) */
uint FUN_00bd0fc0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)FUN_00bcc350(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0fd0 (2 insns) */
uint FUN_00bd0fd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcc500(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0fe0 (2 insns) */
uint FUN_00bd0fe0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)FUN_00bcc350(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd0ff0 (2 insns) */
uint FUN_00bd0ff0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1a90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1000 (2 insns) */
uint FUN_00bd1000(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcc500(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1010 (2 insns) */
uint FUN_00bd1010(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1a90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1020 (2 insns) */
uint FUN_00bd1020(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcc500(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1030 (2 insns) */
uint FUN_00bd1030(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1040 (2 insns) */
uint FUN_00bd1040(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1050 (2 insns) */
uint FUN_00bd1050(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00bcd5f0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1060 (5 insns) */
uint FUN_00bd1060(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)GIMG(0x146715cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467154u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00454cb0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1100 (20 insns) */
uint FUNCI_00bd1100(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x14672e8u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x14672d4u)));
  *(uint *)(esi + 0x34u) = (uint)(((uint)GIMG(0x1467210u)));
  *(uint *)(esi + 0x108u) = (uint)(((uint)GIMG(0x14671f0u)));
  *(uint *)(esi + 0x120u) = (uint)(((uint)GIMG(0x1467188u)));
  *(uint *)(esi + 0x1e8u) = (uint)(((uint)GIMG(0x1467160u)));
  FUN_00bcddc0(ecx);
  ecx = (uint)((esi + 0x358u));
  FUN_00b638b0(ecx);
  ecx = (uint)((*(uint *)(esi + 0x344u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd1156;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd1156: ;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00bd0dd0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1160 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_7d1160(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1467378u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156dab8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1180 (2 insns) */
uint FUN_00bd1180(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bcc8b0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1190 (2 insns) */
uint FUN_00bd1190(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1b50(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd11a0 (2 insns) */
uint FUN_00bd11a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcc830(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd11b0 (2 insns) */
uint FUN_00bd11b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1b50(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd11c0 (2 insns) */
uint FUN_00bd11c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcc830(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd11d0 (2 insns) */
uint FUN_00bd11d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcc830(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd11e0 (2 insns) */
uint FUN_00bd11e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_7d1160(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd11f0 (2 insns) */
uint FUN_00bd11f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1b50(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1200 (2 insns) */
uint FUN_00bd1200(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1b50(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1210 (2 insns) */
uint FUN_00bd1210(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bcc920(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1220 (2 insns) */
uint FUN_00bd1220(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1b50(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1230 (2 insns) */
uint FUN_00bd1230(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bcc8b0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1240 (2 insns) */
uint FUN_00bd1240(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcc830(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1250 (2 insns) */
uint FUN_00bd1250(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00bcddc0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1260 (2 insns) */
uint FUN_00bd1260(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00bcddc0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1270 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_7d1270(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x14675b4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156db6cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1290 (2 insns) */
uint FUN_00bd1290(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1bb0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd12a0 (2 insns) */
uint FUN_00bd12a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcc9a0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd12b0 (2 insns) */
uint FUN_00bd12b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcc9a0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd12c0 (2 insns) */
uint FUN_00bd12c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_7d1270(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd12d0 (2 insns) */
uint FUN_00bd12d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1bb0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd12e0 (2 insns) */
uint FUN_00bd12e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1bb0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd12f0 (2 insns) */
uint FUN_00bd12f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bcca60(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1300 (2 insns) */
uint FUN_00bd1300(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1bb0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1310 (2 insns) */
uint FUN_00bd1310(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bcc9f0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1320 (2 insns) */
uint FUN_00bd1320(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcc9a0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1330 (2 insns) */
uint FUN_00bd1330(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bcc9f0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1340 (2 insns) */
uint FUN_00bd1340(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1bb0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1350 (2 insns) */
uint FUN_00bd1350(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bcc9a0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1360 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_7d1360(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x14677f4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156dba8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1380 (2 insns) */
uint FUN_00bd1380(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bccaf0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1390 (2 insns) */
uint FUN_00bd1390(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bccaf0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd13a0 (2 insns) */
uint FUN_00bd13a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1450(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd13b0 (2 insns) */
uint FUN_00bd13b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_7d1360(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd13c0 (2 insns) */
uint FUN_00bd13c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1450(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd13d0 (2 insns) */
uint FUN_00bd13d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1450(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd13e0 (2 insns) */
uint FUN_00bd13e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bccba0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd13f0 (2 insns) */
uint FUN_00bd13f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bccb30(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1400 (2 insns) */
uint FUN_00bd1400(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bccaf0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1410 (2 insns) */
uint FUN_00bd1410(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1450(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1420 (2 insns) */
uint FUN_00bd1420(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bccb30(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1430 (2 insns) */
uint FUN_00bd1430(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1450(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1440 (2 insns) */
uint FUN_00bd1440(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bccaf0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd14a0 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_7d14a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1467a2cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156dbe4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd14c0 (2 insns) */
uint FUN_00bd14c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1c80(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd14d0 (2 insns) */
uint FUN_00bd14d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1c80(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd14e0 (2 insns) */
uint FUN_00bd14e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)FUN_00bccd10(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd14f0 (2 insns) */
uint FUN_00bd14f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)FUN_00bccc70(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1500 (2 insns) */
uint FUN_00bd1500(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bccc40(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1510 (2 insns) */
uint FUN_00bd1510(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1c80(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1520 (2 insns) */
uint FUN_00bd1520(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)FUN_00bccc70(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1530 (2 insns) */
uint FUN_00bd1530(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1c80(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1540 (2 insns) */
uint FUN_00bd1540(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bccc40(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1550 (2 insns) */
uint FUN_00bd1550(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bccc40(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1560 (2 insns) */
uint FUN_00bd1560(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bccc40(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1570 (2 insns) */
uint FUN_00bd1570(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd1c80(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1580 (2 insns) */
uint FUN_00bd1580(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_7d14a0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd1590 (2 insns) */
uint FUN_00bd1590(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00bcd5f0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd15a0 (72 insns) */
undefined4 FUN_00bd15a0(void *this, int param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[83];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[81]; stk[81] = 0u;
  stk[82] = a0;
  esp -= 0x14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x24u)));
  eax = (uint)((esi + 0x698u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(0x57e291eu); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  *(uint *)(esi + 0x6a8u) = (uint)(edi);
  eax = (uint)FUN_00c3a220(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ecx = (uint)((esi + 0x69cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x57e2933u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00c3a220(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  edx = (uint)((esi + 0x694u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x57e293du); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00c3a220(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x24u;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bd1634;
  ecx = (uint)((*(uint *)(esi + 0x688u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba9370(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd1634;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01029940());
  ecx = (uint)(eax);
  eax = FUNCI_0102a780(*(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x4u;
  *(float *)(esp + 0x24u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  goto L_bd1663;
L_bd1634: ;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13ec5b4u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0xc5291feeu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xa4c2f6bdu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  ebx = (uint)(0x1u);
  eax = (uint)FUN_00bd0ce0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  edi = (uint)(eax);
  ecx = (uint)(edi);
  eax = (uint)FUN_0075e620(ecx); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)(edi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_bd1663: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x5b4u) = xm[0].u[0];
  *(uint *)(esi + 0x5c0u) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fr = (ebx & 0xffu) & 0x1u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fr == 0u)) goto L_bd168a;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd168a;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
L_bd168a: ;
  esp += 0x14u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bd1690 (13 insns) */
uint FUN_00bd1690(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)(0x1u);
  fr = (*(uchar *)((uint)GIMG(0x168b660u))) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd16c1;
  fa = (*(uint *)((uint)GIMG(0x168b660u))); fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x168b660u)) = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)FUN_013c3180)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x168b64cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168b650u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168b654u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp));
  esp += 0x4u;
L_bd16c1: ;
  eax = (uint)(((uint)GIMG(0x168b64cu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd16d0 (65 insns) */
uint FUN_00bd16d0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00996460(ecx);
  edi = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  ecx = (uint)(edi);
  *(uint *)(esp + 0x14u) = (uint)(0x0u);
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
  ebx = (uint)(0u);
  fr = 0u;
  esp += 0x10u;
  fa = (*(uint *)(esp + 0x14u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa <= fb)) goto L_bd1767;
L_bd1716: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ecx = (uint)(edi);
  tmp = eax;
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
  eax = (uint)((*(uint *)(esi + 0x18u)));
  ecx = (uint)((eax + 0x4u));
  esp += 0x10u;
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x20u)) & 0xffffffffu;
  if ((fa == fb)) goto L_bd1754;
  *(uint *)(esi + 0x18u) = (uint)(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd1760;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(eax) = (uint)(edx);
  goto L_bd1760;
L_bd1754: ;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00502dd0(ecx, *(uint *)esp);
  esp += 0x4u;
L_bd1760: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x14u)) & 0xffffffffu;
  if ((fa < fb)) goto L_bd1716;
L_bd1767: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  ecx = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

uint LAB_00bd16d0(uint a0, uint a1, uint a2, uint a3) { return FUN_00bd16d0(a0, a1, a2, a3); }

/* lifted from 0x00bd1780 (17 insns) */
uint FUN_00bd1780(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(ecx)));
  eax = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd179c;
  edx = (uint)((*(uint *)(ecx + 0xcu)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  fa = ecx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(0x179c807u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bd179c: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint LAB_00bd1780(uint a0, uint a1) { return FUN_00bd1780(a0, a1); }

/* lifted from 0x00bd17b0 (16 insns) */
uint FUN_00bd17b0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(ecx)));
  eax = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd17c8;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(0x179c807u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bd17c8: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint LAB_00bd17b0(uint a0, uint a1) { return FUN_00bd17b0(a0, a1); }

/* lifted from 0x00bd1cd0 (406 insns) */
uint FUN_00bd1cd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[117];
  ulonglong tq;
  uint fz = 0u, fs = 0u, fcf = 0u, fo = 0u, fpf = 0u;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[115]; stk[115] = 0u;
  stk[116] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0xa8u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)((*(uint *)((uint)GIMG(0x168b66cu))));
  *(uint *)(eax) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x168b670u))));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)((uint)GIMG(0x168b674u))));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax + 0x14u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd22fb;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xb8u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x436f315u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bd22fa;
  fa = (*(uint *)(ebx + 0x684u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_bd22fa;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ebx + 0x588u));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00bfc600(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd22f9;
  ecx = (uint)(esi);
  eax = (uint)(FUN_008e7f80(ecx));
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_bd22f9;
  edx = (uint)((*(uint *)(ebx + 0x34u)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((ebx + 0x34u));
  eax = (uint)((esp + 0x4cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x54u)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd1daf;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x54u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x8u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)(eax);
  goto L_bd1db1;
L_bd1daf: ;
  esi = (uint)(0u);
  fr = 0u;
L_bd1db1: ;
  ecx = (uint)((*(uint *)(ebx + 0x6a4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd1dc4;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x8u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_bd1dc6;
L_bd1dc4: ;
  eax = (uint)(0u);
  fr = 0u;
L_bd1dc6: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_bd1e33;
  edx = (uint)((*(uint *)(esi)));
  ecx = (uint)(esi);
L_bd1dce: ;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x30u));
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x34u));
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x38u));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x24u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[1].u[0];
  *(uint *)(esp + 0x24u) = xm[2].u[0];
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(eax)));
  esi = (uint)((edi + 0x18u));
  *(uint *)(esi) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0x4u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  esp += 0x8u;
  *(uint *)(edi + 0x10u) = (uint)(0x1u);
  goto L_bd2165;
L_bd1e33: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd1e3d;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  goto L_bd1dce;
L_bd1e3d: ;
  eax = (uint)(0x1u);
  fa = (*(uint *)(edi + 0x10u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bd1e7f;
  xm[0].u[0] = *(uint *)(edi + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x50u));
  xm[1].u[0] = *(uint *)(edi + 0x20u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x54u));
  esi = (uint)((edi + 0x18u));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esi); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x4cu));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1467a98u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bd2168;
L_bd1e7f: ;
  fa = (*(uint *)(edi + 0x14u)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(edi + 0x14u) = (uint)(fr);
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x44u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(edi + 0x10u) = (uint)(0x0u);
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(ebx + 0x688u)));
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x58u)));
  esp += 0x8u;
  edx = (uint)((esp + 0x20u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].u[0] = *(uint *)(esp + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  xm[1].u[0] = *(uint *)(esp + 0x34u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax + 0x4u));
  xm[2].u[0] = *(uint *)(esp + 0x38u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax + 0x8u));
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  *(uint *)(esp + 0x2cu) = xm[1].u[0];
  *(uint *)(esp + 0x30u) = xm[2].u[0];
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  xm[4].u[0] = *(uint *)(esp + 0x48u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esp + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x1cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[5].u[0] = *(uint *)(esp + 0x4cu); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[6].u[0] = *(uint *)(esp + 0x50u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  xm[3] = xm[2];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[5].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(esp + 0x24u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[7] = xm[3];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[6].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[7].f[0]);
  eax = (uint)((esp + 0x28u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x64u));
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[0].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] - xm[4].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] - xm[5].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] - xm[6].f[0]);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x30u) = xm[1].u[0];
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  *(uint *)(esp + 0x38u) = xm[3].u[0];
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x24u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  eax = (uint)((*(uint *)(edi + 0x14u)));
  *(uint *)(esp + 0x28u) = (uint)(ecx);
  ecx = (uint)(eax);
  esp += 0x10u;
  fa = ecx; fb = 0x80000001u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  fz = ((fr == 0u)) ? 1u : 0u; fs = (((fr & 0x80000000u) != 0u)) ? 1u : 0u; fcf = (0) ? 1u : 0u; fo = (0) ? 1u : 0u; fpf = (GPF(fr)) ? 1u : 0u;
  if ((!((fr & 0x80000000u) != 0u))) goto L_bd1f91;
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fz = ((fr == 0u)) ? 1u : 0u; fs = (((fr & 0x80000000u) != 0u)) ? 1u : 0u; fcf = 0u; fo = ((fr == 0x80000000u)) ? 1u : 0u; fpf = (GPF(fr)) ? 1u : 0u;
L_bd1f91: ;
  if ((!(fz != 0u))) goto L_bd1fb2;
  fa = eax; fb = 0x80000003u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fz = ((fr == 0u)) ? 1u : 0u; fs = (((fr & 0x80000000u) != 0u)) ? 1u : 0u; fcf = (0) ? 1u : 0u; fo = (0) ? 1u : 0u; fpf = (GPF(fr)) ? 1u : 0u;
  if ((!((fr & 0x80000000u) != 0u))) goto L_bd1f9f;
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0xfffffffcu;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fz = ((fr == 0u)) ? 1u : 0u; fs = (((fr & 0x80000000u) != 0u)) ? 1u : 0u; fcf = 0u; fo = ((fr == 0x80000000u)) ? 1u : 0u; fpf = (GPF(fr)) ? 1u : 0u;
L_bd1f9f: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x156d708u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  if ((fz != 0u)) goto L_bd1fb5;
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ (*(ghidra_xmm *)((uint)GIMG(0x13eb8b0u))).u[k_]; }
  goto L_bd1fb5;
L_bd1fb2: ;
  xm[0].q[0] = xm[0].q[1] = 0;
L_bd1fb5: ;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x14u));
  edx = (uint)((esp + 0x44u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x70u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00576b00(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(edi + 0x14u)));
  xm[3].u[0] = *(uint *)(esp + 0x24u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4].u[0] = *(uint *)(esp + 0x28u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  eax = (uint)(ecx);
  xm[0].u[0] = *(uint *)(esp + 0x80u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x8cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[5].u[0] = *(uint *)(esp + 0x20u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  edx = (uint)((int)eax >> 31);
  esi = (uint)(0x5u);
  tq = ((ulonglong)edx << 32) | eax; tmp = esi; eax = (uint)(int)((longlong)tq / (int)tmp); edx = (uint)(int)((longlong)tq % (int)tmp);
  xm[2].u[0] = *(uint *)(esp + 0x90u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x74u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[5].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x84u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(esp + 0x78u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[5].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(esp + 0x88u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[3].u[0] = *(uint *)(esp + 0x94u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] * xm[4].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[3].f[0]);
  xm[3].u[0] = *(uint *)(esp + 0x7cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  esp += 0xcu;
  xm[3].f[0] = (float)(xm[3].f[0] * xm[5].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[3].f[0]);
  *(uint *)(esp + 0x1cu) = xm[2].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  fr = edx & edx;
  if ((!(fr == 0u))) goto L_bd2151;
  fa = ecx; fb = 0x80000001u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fz = ((fr == 0u)) ? 1u : 0u; fs = (((fr & 0x80000000u) != 0u)) ? 1u : 0u; fcf = (0) ? 1u : 0u; fo = (0) ? 1u : 0u; fpf = (GPF(fr)) ? 1u : 0u;
  if ((!((fr & 0x80000000u) != 0u))) goto L_bd209f;
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa | fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fz = ((fr == 0u)) ? 1u : 0u; fs = (((fr & 0x80000000u) != 0u)) ? 1u : 0u; fcf = 0u; fo = ((fr == 0x80000000u)) ? 1u : 0u; fpf = (GPF(fr)) ? 1u : 0u;
L_bd209f: ;
  if ((!(fz != 0u))) goto L_bd2101;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x140e87cu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4].u[0] = *(uint *)(esp + 0x40u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[5].u[0] = *(uint *)(esp + 0x44u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[6].u[0] = *(uint *)(esp + 0x48u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  ecx = (uint)((esp + 0x20u));
  xm[4].f[0] = (float)(xm[4].f[0] * xm[3].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[3].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[3].f[0]);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x5cu));
  xm[0].f[0] = (float)(xm[0].f[0] - xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] - xm[5].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] - xm[6].f[0]);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  *(uint *)(esp + 0x2cu) = xm[2].u[0];
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
L_bd20ef: ;
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  esp += 0x8u;
  goto L_bd215d;
L_bd2101: ;
  xm[6].u[0] = *(uint *)((uint)GIMG(0x140e87cu)); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[3].u[0] = *(uint *)(esp + 0x40u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4].u[0] = *(uint *)(esp + 0x44u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[5].u[0] = *(uint *)(esp + 0x48u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  eax = (uint)((esp + 0x20u));
  xm[3].f[0] = (float)(xm[3].f[0] * xm[6].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[6].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[6].f[0]);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x5cu));
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] + xm[1].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] + xm[2].f[0]);
  *(uint *)(esp + 0x24u) = xm[3].u[0];
  *(uint *)(esp + 0x28u) = xm[4].u[0];
  *(uint *)(esp + 0x2cu) = xm[5].u[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  goto L_bd20ef;
L_bd2151: ;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  edx = (uint)((*(uint *)(esp + 0x14u)));
L_bd215d: ;
  esi = (uint)((edi + 0x18u));
  *(uint *)(esi) = (uint)(edx);
  *(uint *)(esi + 0x4u) = (uint)(ecx);
L_bd2165: ;
  *(uint *)(esi + 0x8u) = (uint)(eax);
L_bd2168: ;
  edx = (uint)((esp + 0x30u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x90u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ecx = (uint)((esp + 0x94u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0xa4u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0069b600(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  esp += 0x14u;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esi + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x54u));
  xm[2].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(esp + 0x58u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x5cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x60u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x64u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x50u));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esi); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x4cu));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x3cu) = xm[1].u[0];
  *(uint *)(esp + 0x2cu) = xm[2].u[0];
  eax = (uint)((esp + 0x10u));
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_bd221f;
  eax = (uint)((esp + 0x3cu));
L_bd221f: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_bd222c;
  eax = (uint)((esp + 0x2cu));
L_bd222c: ;
  fp[0] = (double)(*(float *)(eax));
  fp[0] = ghidra_facos(fp[0]);
  *(float *)(esp + 0x2cu) = (float)fp[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_0059ab10(*(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd22f8;
  fa = (*(uint *)(edi + 0x10u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x156d70cu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  if ((fa != fb)) goto L_bd2269;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x156d708u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)((uint)GIMG(0x1467a94u)));
L_bd2269: ;
  xm[2].u[0] = *(uint *)(esp + 0x2cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fda = xm[2].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bd22b3;
  eax = (uint)((*(uint *)(esp + 0xbcu)));
  xm[0].u[0] = *(uint *)(eax + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] / xm[2].f[0]);
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  *(uint *)(esp + 0x3cu) = xm[1].u[0];
  eax = (uint)((esp + 0x2cu));
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_bd22ad;
  eax = (uint)((esp + 0x3cu));
L_bd22ad: ;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  goto L_bd22bb;
L_bd22b3: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_bd22bb: ;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x14u));
  *(float *)(esp) = (float)fp[0];
  ecx = (uint)((esp + 0x9cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x60u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0xb4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_005b26f0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), ghidra_u2f(*(uint *)(esp + 0xcu))));
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(edx + 0x3cu)));
  esp += 0x10u;
  eax = (uint)((esp + 0xa8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bd22f8: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_bd22f9: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_bd22fa: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bd22fb: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0xa8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2310 (189 insns) */
uint FUNCI_00bd2310(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  eax = (uint)((*(uint *)((uint)GIMG(0x168b66cu))));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi + 0x654u) = (uint)(eax);
  ecx = (uint)((*(uint *)((uint)GIMG(0x168b670u))));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(esi + 0x658u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x168b674u))));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x65cu) = (uint)(edx);
  *(uchar *)(esi + 0xdau) = (uchar)(0x0u);
  *(uchar *)(esi + 0xa5u) = (uchar)(0x1u);
  FUN_00b18550(ecx, *(uint *)esp);
  esp += 0x4u;
  ebx = (uint)((*(uint *)(esi + 0x688u)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd237b;
  fr = edi & edi;
  if ((fr == 0u)) goto L_bd2368;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd2368: ;
  *(uint *)(esi + 0x688u) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bd237b;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd237b: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x6cu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esi + 0x34u)));
  ebx = (uint)((esi + 0x34u));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bebe10(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebp + 0x94u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = FUNCI_00bd0000(ecx); edx = ghidra_edx;
  ebp = (uint)((*(uint *)(esi + 0x690u)));
  ebx = (uint)((*(uint *)(esi + 0x68cu)));
  fa = ebp & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd23d5;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_bd23c2;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd23c2: ;
  *(uint *)(esi + 0x68cu) = (uint)(ebp);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bd23d5;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x8u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd23d5: ;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd2409;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba9370(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd2409;
  ecx = (uint)(eax);
  eax = (uint)FUN_00c317a0(ecx); edx = ghidra_edx;
  goto L_bd240b;
L_bd2409: ;
  eax = (uint)(0u);
  fr = 0u;
L_bd240b: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00bd15a0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edi = (uint)((esi + 0x51cu));
  eax = (uint)(FUN_00b3d260());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x38u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd2451;
  eax = (uint)((*(uint *)(esi + 0x688u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd243d;
  fa = eax; fb = 0x1f4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_bd243f;
L_bd243d: ;
  eax = (uint)(0u);
  fr = 0u;
L_bd243f: ;
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ebbcu))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_bd2451: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1466edcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x24u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x224u) = (uint)(0x5u);
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd24c8;
  *(uint *)(eax + 0x8u) = (uint)(((uint)GIMG(0x13ec458u)));
  *(uint *)(eax + 0xcu) = (uint)(0x0u);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x1466c48u)));
  *(uint *)(eax + 0x8u) = (uint)(((uint)GIMG(0x147510cu)));
  *(uint *)(eax + 0x10u) = (uint)(0x1u);
  *(uint *)(eax + 0x14u) = (uint)(0x0u);
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168b66cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168b670u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168b674u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x20u) = xm[0].u[0];
  goto L_bd24ca;
L_bd24c8: ;
  eax = (uint)(0u);
  fr = 0u;
L_bd24ca: ;
  ebx = (uint)((esi + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  FUN_00c421b0(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)(FUN_00b3d300());
  tmp = (uint)(0x2e72caeu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b20c60(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd24fc;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2e71a5au); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  goto L_bd24fe;
L_bd24fc: ;
  edi = (uint)(0u);
  fr = 0u;
L_bd24fe: ;
  ebp = (uint)((*(uint *)(esi + 0x6a0u)));
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_bd2528;
  fr = edi & edi;
  if ((fr == 0u)) goto L_bd2514;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd2514: ;
  *(uint *)(esi + 0x6a0u) = (uint)(edi);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_bd2528;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd2528: ;
  ecx = (uint)((*(uint *)(esi + 0x6a0u)));
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd255a;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  FUN_00c3f2d0(ecx, *(uint *)esp);
  esp += 0x4u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147b9e8u)));
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  esi = (uint)((*(uint *)(esi + 0x6a0u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c3f160(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_bd255a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2560 (52 insns) [esp_unbalanced] */
uint FUN_00bd2560(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[207];
  esp = (uint)&stk[204]; stk[204] = 0u;
  stk[205] = a0;
  stk[206] = a1;
  esp -= 0x218u;
  eax = (uint)((esp + 0x18u));
  edx = (uint)(eax);
  *(uint *)(esp) = (uint)(eax);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x8u) = (uint)(edx);
  eax = (uint)((esp + 0x21cu));
  fa = ecx; fb = 0xffffffccu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x84u)));
  *(uint *)(esp + 0x20u) = (uint)(0x0u);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  /* fix_lift_stack E0: removed esp += 0x4u; */
  ecx = (uint)(eax);
  FUN_00bdf750(ecx, *(uint *)esp);
  esp += 0x4u;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fb = (0x3u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  esi = (uint)(0u);
  fr = 0u;
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bd25e1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x228u)));
L_bd25c0: ;
  ecx = (uint)((*(uint *)(eax + esi * 8u + 0x4u)));
  edx = (uint)((*(uint *)(eax + esi * 8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467a9cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_005f9450(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  esp += 0x10u;
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bd25c0;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bd25e1: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd25f6;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bd25f6;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd25f6: ;
  esp += 0x218u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd26c0 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_7d26c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1467cc0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156deb4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd26e0 (2 insns) */
uint FUN_00bd26e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bcd270(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd26f0 (2 insns) */
uint FUN_00bd26f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bcd270(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2700 (2 insns) */
uint FUN_00bd2700(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd29b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2710 (2 insns) */
uint FUN_00bd2710(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_7d26c0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2720 (2 insns) */
uint FUN_00bd2720(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd29b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2730 (2 insns) */
uint FUN_00bd2730(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bcd340(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2740 (2 insns) */
uint FUN_00bd2740(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd29b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2750 (2 insns) */
uint FUN_00bd2750(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bcd2a0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2760 (2 insns) */
uint FUN_00bd2760(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bcd270(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2770 (2 insns) */
uint FUN_00bd2770(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bcd2a0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2780 (2 insns) */
uint FUN_00bd2780(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd29b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2790 (2 insns) */
uint FUN_00bd2790(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd29b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd27a0 (2 insns) */
uint FUN_00bd27a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bcd270(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd27b0 (2 insns) */
uint FUN_00bd27b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00bce9b0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd27c0 (2 insns) */
uint FUN_00bd27c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00bce9b0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd2840 (126 insns) */
uint FUNCI_00bd2840(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[90];
  esp = (uint)&stk[86]; stk[86] = 0u;
  stk[87] = a0;
  stk[88] = a1;
  stk[89] = a2;
  esp -= 0x38u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x4cu)));
  ecx = (uint)((*(uint *)(edi + 0x8u)));
  esi = (uint)(0u);
  fr = 0u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  *(uint *)(esp + 0xcu) = (uint)(esi);
  *(uchar *)(esp + 0xbu) = (uchar)((eax & 0xffu));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(edi + 0x18u)) & 0xffffffffu;
  if ((fa == fb)) goto L_bd299f;
  eax = (uint)((*(uint *)(esp + 0x48u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_bd2880;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x40u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((esi + 0x1u));
  eax = (uint)(EA_ConvertToString16(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_bd289f;
L_bd2880: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  ebx = (uint)(0x2u);
  *(uint *)(esp + 0x1cu) = (uint)(esi);
  *(uint *)(esp + 0x20u) = (uint)(esi);
  *(uint *)(esp + 0x24u) = (uint)(esi);
  eax = (uint)FUN_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((esp + 0x18u));
L_bd289f: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  eax = (uint)(FUN_0056e2d0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_bd28d0;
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
  if (((int)fa <= (int)fb)) goto L_bd28d0;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_bd28d0;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd28d0: ;
  fr = (ebx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_bd28f4;
  edx = (uint)((*(uint *)(esp + 0x40u)));
  eax = (uint)((*(uint *)(esp + 0x38u)));
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bd28f4;
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_bd28f4;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd28f4: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(esp + 0x4cu)));
  edx = (uint)((*(uint *)(ecx)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x2cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_bd2907;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  goto L_bd290c;
L_bd2907: ;
  tmp = (uint)(((uint)GIMG(0x13f58acu))); esp -= 4u; *(uint *)esp = tmp;
L_bd290c: ;
  eax = (uint)((*(uint *)(edx)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)((*(uint *)(edi + 0x8u)));
  ebp = (uint)((*(uint *)(edi + 0x10u)));
  ebx = (uint)((*(uint *)(edi + 0x14u)));
  edi = (uint)((*(uint *)(edi + 0x18u)));
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bd2961;
L_bd2920: ;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bd2945;
  ecx = (uint)((*(uint *)(esp + 0x4cu)));
  tmp = (uint)(((uint)GIMG(0x1401158u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00675990(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd294a;
L_bd2945: ;
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
L_bd294a: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa != fb)) goto L_bd295d;
  esi = (uint)((*(uint *)(ebx + 0x4u)));
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  ebp = (uint)((esi + 0x100u));
L_bd295d: ;
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bd2920;
L_bd2961: ;
  ecx = (uint)((*(uint *)(esp + 0x4cu)));
  esi = (uint)((*(uint *)(esp + 0x28u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fa = esi & 0xffffffffu; fb = (*(uint *)(esp + 0x24u)) & 0xffffffffu;
  if ((fa == fb)) goto L_bd2979;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  goto L_bd297e;
L_bd2979: ;
  tmp = (uint)(((uint)GIMG(0x13f58acu))); esp -= 4u; *(uint *)esp = tmp;
L_bd297e: ;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  fa = ecx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bd299b;
  fr = esi & esi;
  if ((fr == 0u)) goto L_bd299b;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd299b: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0xbu))) & 0xffu);
L_bd299f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x38u;
  ghidra_edx = edx; return eax;
}

/* 0x00bd2920: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bd2920() { ghidra_unimplemented("FUN_00bd2920"); return 0u; }

/* 0x00bd2945: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bd2945() { ghidra_unimplemented("FUN_00bd2945"); return 0u; }

uint LAB_00bd2945() { ghidra_unimplemented("LAB_00bd2945"); return 0u; }

/* lifted from 0x00bd3230 (28 insns) */
uint FUN_00bd3230(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  FUN_00c886d0(ecx, *(uint *)esp);
  esp += 0x4u;
  fa = esi; fb = 0xffffffccu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)(esi);
  FUN_00bd2af0(ecx);
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x30u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_bd326f;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x18c43e8u & 0xffffffffu;
  if ((fa != fb)) goto L_bd326f;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00bd7f20(ecx);
  esp += 0x4u;
L_bd326f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd3500 (28 insns) */
uint FUN_00bd3500(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  FUN_00c88670(ecx, *(uint *)esp);
  esp += 0x4u;
  fa = esi; fb = 0xffffffccu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)(esi);
  FUN_00bd2af0(ecx);
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x30u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_bd353f;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x18c43e8u & 0xffffffffu;
  if ((fa != fb)) goto L_bd353f;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00bd7f20(ecx);
  esp += 0x4u;
L_bd353f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd3750 (355 insns) */
uint FUN_00bd3750(void *this, int *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[93];
  ghidra_xmm xm[8];
  esp = (uint)&stk[91]; stk[91] = 0u;
  stk[92] = a0;
  esp -= 0x3cu;
  eax = (uint)((*(uint *)(esp + 0x40u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x28u) = (uint)(edi);
  eax = (uint)FUN_00c8a550(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd3c10;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c10u & 0xffffffffu;
  if ((fa == fb)) goto L_bd37d3;
  ghidra_in_eax = eax;
  eax = FUNCI_00bcebc0(); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  ghidra_in_eax = eax;
  eax = FUNCI_00bcec50(); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x38u));
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x44u) = xm[0].u[0];
  eax = FUNCI_00c893f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_bd37d3: ;
  eax = (uint)((*(uint *)(edi + 0x9cu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(eax + 0x90u)) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_bd3c17;
  fa = (*(uchar *)(edi + 0x1fcu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_bd3c17;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0xacu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)(eax);
  fa = esi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_bd38c2;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c10u & 0xffffffffu;
  if ((fa != fb)) goto L_bd388d;
  fa = (*(uint *)(esi + 0x4u)); fb = 0xfffff7fbu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(esi + 0x4u) = (uint)(fr);
  ecx = (uint)((*(uint *)((uint)GIMG(0x156d6fcu))));
  *(uint *)(esi + 0x4cu) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x156d700u))));
  *(uint *)(esi + 0x50u) = (uint)(edx);
  eax = (uint)((*(uint *)((uint)GIMG(0x156d704u))));
  *(uint *)(esi + 0x54u) = (uint)(eax);
  fa = (*(uint *)(esi + 0x90u)) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_bd38bb;
  edx = (uint)((*(uint *)(edi + 0x9cu)));
  ecx = (uint)((esp + 0x50u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x58u) = (uchar)(0x0u);
  eax = (uint)((*(uint *)(edx + 0x90u)));
  tmp = (uint)(0x4e5f251cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_006a0ca0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(edi + 0x9cu)));
  ecx = (uint)((esp + 0x60u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x68u) = (uchar)(0x0u);
  eax = (uint)((*(uint *)(edx + 0x90u)));
  tmp = (uint)(0xd4b5ed03u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_006a0ca0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x20u;
  goto L_bd38bb;
L_bd388d: ;
  fa = (*(uint *)(esi + 0x4u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x4u) = (uint)(fr);
  edx = (uint)((*(uint *)(edi - 0x34u)));
  eax = (uint)((*(uint *)(edx + 0x84u)));
  ecx = (uint)((edi - 0x34u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bd99e0(ecx));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x4cu) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0x50u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esi + 0x54u) = (uint)(eax);
  fa = (*(uint *)(esi + 0x4u)); fb = 0x20u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x4u) = (uint)(fr);
L_bd38bb: ;
  fa = (*(uint *)(esi + 0x4u)); fb = 0x400u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x4u) = (uint)(fr);
L_bd38c2: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x98u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  ebx = (uint)((*(uint *)(eax)));
  edx = (uint)(esi);
  fa = edx; fb = 0xff00u;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x7e00u & 0xffffffffu;
  *(uint *)(esp + 0x44u) = (uint)(ecx);
  *(uchar *)(esp + 0x50u) = (uchar)(((fa == fb)) ? 1u : 0u);
  *(uint *)(esp + 0x18u) = (uint)(ebp);
  *(uint *)(esp + 0x20u) = (uint)(ebp);
  eax = (uint)(FUN_0067dcd0());
  ebp = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd3915;
  *(uint *)(esp + 0x18u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd3915: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x28u));
  *(uint *)(esp + 0x50u) = (uint)(ebx);
  *(uint *)(esp + 0x54u) = (uint)(0x30bdee3u);
  *(uint *)(esp + 0x58u) = (uint)(esi);
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x54u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  esi = (uint)(0u);
  fr = 0u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd3986;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_bd395d;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x30bdee3u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_bd395f;
L_bd395d: ;
  eax = (uint)(0u);
  fr = 0u;
L_bd395f: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  eax = (uint)(FUN_00b5f950(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = (*(uint *)(esp + 0x20u)) & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_bd3986;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)(FUN_00414e10(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x244u));
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  goto L_bd39b5;
L_bd3986: ;
  eax = (uint)((*(uint *)(edi + 0x9cu)));
  eax = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)((edi + 0x244u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x43afa7eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1400(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd39b5;
  fa = (*(uchar *)(esp + 0x50u)) & 0xffu; fb = (eax & 0xffu) & 0xffu;
  *(uchar *)(esp + 0x50u) = (uchar)((eax & 0xffu));
  if ((fa == fb)) goto L_bd39ba;
L_bd39b5: ;
  *(uchar *)(esp + 0x50u) = (uchar)(0x1u);
L_bd39ba: ;
  ebp = (uint)((edi + 0x2c0u));
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x24u) = (uint)(esi);
  *(uint *)(esp + 0x14u) = (uint)(esi);
  *(uint *)(esp + 0x28u) = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(esi);
  FUN_005f5930(ecx);
  edx = (uint)((*(uint *)(edi + 0x9cu)));
  eax = (uint)((*(uint *)(edx + 0x90u)));
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x28u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4c71061u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_006a0c30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ecx = (uint)((esp + 0x2cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((*(uint *)(edi + 0x9cu)));
  eax = (uint)((*(uint *)(eax + 0x90u)));
  edx = (uint)((esp + 0x28u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4c71062u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_006a0c30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x20u;
  *(uchar *)(esp + 0x13u) = (uchar)((eax & 0xffu));
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd3a63;
  ebx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esp + 0x24u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bd3a63;
  esi = (uint)(0u);
  fr = 0u;
L_bd3a30: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(ebp + 0x4u)));
  fa = eax; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = (*(uint *)(ebp + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_bd3a50;
  edx = (uint)((ecx + 0x38u));
  *(uint *)(ebp + 0x4u) = (uint)(edx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd3a59;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0040ce80(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_bd3a59;
L_bd3a50: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_00423960(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_bd3a59: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x38u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x24u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bd3a30;
L_bd3a63: ;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  ecx = (uint)((edi + 0x26cu));
  if ((fa == fb)) goto L_bd3bcc;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00473810(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  ebx = (uint)((edi + 0x280u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)FUN_00473810(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  esi = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esp + 0x14u)) & 0xffffffffu; fb = esi & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = (uint)(esi);
  if (((int)fa <= (int)fb)) goto L_bd3bd8;
  edi = (uint)(0u);
  fr = 0u;
L_bd3aa2: ;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((*(uint *)(esp + 0x30u)));
  fa = eax; fb = 0x26cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((*(uint *)(eax)));
  ecx = (uint)((esi + edx * 1u + 0x4u));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax + edi * 1u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + edi * 1u + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x8u)));
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)((uint)GIMG(0x168bc2cu))));
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(eax) = (uint)(edx);
  ecx = (uint)((*(uint *)((uint)GIMG(0x168bc30u))));
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x168bc34u))));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  eax = (uint)((*(uint *)(ebx)));
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (*(uchar *)(esi + ecx * 1u)) & 0x2u;
  if ((fr == 0u)) goto L_bd3b87;
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esi + ecx * 1u + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esi + ecx * 1u + 0x2cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x8u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[5].u[0] = *(uint *)(eax); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esi + ecx * 1u + 0x24u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  ecx = (uint)((esi + ecx * 1u + 0x14u));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[4].f[0]);
  xm[1] = xm[5];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(ecx));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(ecx + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[5].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(ecx + 0x1cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(ecx + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[5].f[0]);
  xm[5].u[0] = *(uint *)(ecx + 0x14u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[4].f[0]);
  xm[4].u[0] = *(uint *)(ecx + 0x20u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] + xm[5].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[4].f[0]);
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[1].u[0];
  *(uint *)(eax + 0x8u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
L_bd3b87: ;
  eax = (uint)((esi + ecx * 1u));
  ecx = (uint)((*(uint *)(ebp + 0x4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(ebp + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_bd3ba4;
  edx = (uint)((ecx + 0x38u));
  *(uint *)(ebp + 0x4u) = (uint)(edx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd3bad;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0040ce80(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_bd3bad;
L_bd3ba4: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_00423960(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_bd3bad: ;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi; fb = 0x38u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x14u)) & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_bd3aa2;
  edi = (uint)((*(uint *)(esp + 0x30u)));
  goto L_bd3bd8;
L_bd3bcc: ;
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0050f740(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_bd3bd8: ;
  ecx = (uint)((edi - 0x34u));
  FUN_00bd2af0(ecx);
  ecx = (uint)((edi + 0xecu));
  eax = (uint)FUN_00bfd610(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd3bfc;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd3bfc: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd3c0b;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd3c0b: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x48u))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_bd3c10: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return (uint)eax;
L_bd3c17: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return (uint)eax;
}

/* lifted from 0x00bd3986 (193 insns) [esp_unbalanced] */
uint FUN_00bd3986(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[93];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  stk[77] = a4;
  stk[78] = a5;
  stk[79] = a6;
  stk[80] = a7;
  stk[81] = a8;
  stk[82] = a9;
  stk[83] = a10;
  stk[84] = a11;
  stk[85] = a12;
  stk[86] = a13;
  stk[87] = a14;
  stk[88] = a15;
  stk[89] = a16;
  stk[90] = a17;
  stk[91] = a18;
  stk[92] = a19;
  eax = (uint)((*(uint *)(edi + 0x9cu)));
  eax = (uint)((*(uint *)(eax + 0x90u)));
  ecx = (uint)((edi + 0x244u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x43afa7eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1400(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd39b5;
  fa = (*(uchar *)(esp + 0x50u)) & 0xffu; fb = (eax & 0xffu) & 0xffu;
  *(uchar *)(esp + 0x50u) = (uchar)((eax & 0xffu));
  if ((fa == fb)) goto L_bd39ba;
L_bd39b5: ;
  *(uchar *)(esp + 0x50u) = (uchar)(0x1u);
L_bd39ba: ;
  ebp = (uint)((edi + 0x2c0u));
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x24u) = (uint)(esi);
  *(uint *)(esp + 0x14u) = (uint)(esi);
  *(uint *)(esp + 0x28u) = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(esi);
  FUN_005f5930(ecx);
  edx = (uint)((*(uint *)(edi + 0x9cu)));
  eax = (uint)((*(uint *)(edx + 0x90u)));
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x28u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4c71061u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_006a0c30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ecx = (uint)((esp + 0x2cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((*(uint *)(edi + 0x9cu)));
  eax = (uint)((*(uint *)(eax + 0x90u)));
  edx = (uint)((esp + 0x28u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4c71062u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_006a0c30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x20u;
  *(uchar *)(esp + 0x13u) = (uchar)((eax & 0xffu));
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd3a63;
  ebx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esp + 0x24u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bd3a63;
  esi = (uint)(0u);
  fr = 0u;
L_bd3a30: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(ebp + 0x4u)));
  fa = eax; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = (*(uint *)(ebp + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_bd3a50;
  edx = (uint)((ecx + 0x38u));
  *(uint *)(ebp + 0x4u) = (uint)(edx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd3a59;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0040ce80(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_bd3a59;
L_bd3a50: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_00423960(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_bd3a59: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x38u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x24u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bd3a30;
L_bd3a63: ;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  ecx = (uint)((edi + 0x26cu));
  if ((fa == fb)) goto L_bd3bcc;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00473810(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  ebx = (uint)((edi + 0x280u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)FUN_00473810(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  esi = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esp + 0x14u)) & 0xffffffffu; fb = esi & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = (uint)(esi);
  if (((int)fa <= (int)fb)) goto L_bd3bd8;
  edi = (uint)(0u);
  fr = 0u;
L_bd3aa2: ;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((*(uint *)(esp + 0x30u)));
  fa = eax; fb = 0x26cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((*(uint *)(eax)));
  ecx = (uint)((esi + edx * 1u + 0x4u));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax + edi * 1u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + edi * 1u + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x8u)));
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)((uint)GIMG(0x168bc2cu))));
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(eax) = (uint)(edx);
  ecx = (uint)((*(uint *)((uint)GIMG(0x168bc30u))));
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x168bc34u))));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  eax = (uint)((*(uint *)(ebx)));
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (*(uchar *)(esi + ecx * 1u)) & 0x2u;
  if ((fr == 0u)) goto L_bd3b87;
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esi + ecx * 1u + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esi + ecx * 1u + 0x2cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x8u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[5].u[0] = *(uint *)(eax); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esi + ecx * 1u + 0x24u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  ecx = (uint)((esi + ecx * 1u + 0x14u));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[4].f[0]);
  xm[1] = xm[5];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(ecx));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(ecx + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[5].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(ecx + 0x1cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(ecx + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[5].f[0]);
  xm[5].u[0] = *(uint *)(ecx + 0x14u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[4].f[0]);
  xm[4].u[0] = *(uint *)(ecx + 0x20u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] + xm[5].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[4].f[0]);
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[1].u[0];
  *(uint *)(eax + 0x8u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
L_bd3b87: ;
  eax = (uint)((esi + ecx * 1u));
  ecx = (uint)((*(uint *)(ebp + 0x4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(ebp + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_bd3ba4;
  edx = (uint)((ecx + 0x38u));
  *(uint *)(ebp + 0x4u) = (uint)(edx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd3bad;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0040ce80(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_bd3bad;
L_bd3ba4: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_00423960(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_bd3bad: ;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi; fb = 0x38u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x14u)) & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_bd3aa2;
  edi = (uint)((*(uint *)(esp + 0x30u)));
  goto L_bd3bd8;
L_bd3bcc: ;
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0050f740(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_bd3bd8: ;
  ecx = (uint)((edi - 0x34u));
  FUN_00bd2af0(ecx);
  ecx = (uint)((edi + 0xecu));
  eax = (uint)FUN_00bfd610(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd3bfc;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd3bfc: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd3c0b;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd3c0b: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x48u))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

uint LAB_00bd3986(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19) { return FUN_00bd3986(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19); }

/* lifted from 0x00bd39ba (179 insns) [esp_unbalanced] */
uint FUN_00bd39ba(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[93];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  stk[76] = a3;
  stk[77] = a4;
  stk[78] = a5;
  stk[79] = a6;
  stk[80] = a7;
  stk[81] = a8;
  stk[82] = a9;
  stk[83] = a10;
  stk[84] = a11;
  stk[85] = a12;
  stk[86] = a13;
  stk[87] = a14;
  stk[88] = a15;
  stk[89] = a16;
  stk[90] = a17;
  stk[91] = a18;
  stk[92] = a19;
  ebp = (uint)((edi + 0x2c0u));
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x24u) = (uint)(esi);
  *(uint *)(esp + 0x14u) = (uint)(esi);
  *(uint *)(esp + 0x28u) = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(esi);
  FUN_005f5930(ecx);
  edx = (uint)((*(uint *)(edi + 0x9cu)));
  eax = (uint)((*(uint *)(edx + 0x90u)));
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x28u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4c71061u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_006a0c30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ecx = (uint)((esp + 0x2cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)((*(uint *)(edi + 0x9cu)));
  eax = (uint)((*(uint *)(eax + 0x90u)));
  edx = (uint)((esp + 0x28u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4c71062u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_006a0c30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x20u;
  *(uchar *)(esp + 0x13u) = (uchar)((eax & 0xffu));
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd3a63;
  ebx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esp + 0x24u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bd3a63;
  esi = (uint)(0u);
  fr = 0u;
L_bd3a30: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  ecx = (uint)((*(uint *)(ebp + 0x4u)));
  fa = eax; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = (*(uint *)(ebp + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_bd3a50;
  edx = (uint)((ecx + 0x38u));
  *(uint *)(ebp + 0x4u) = (uint)(edx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd3a59;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0040ce80(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_bd3a59;
L_bd3a50: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_00423960(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_bd3a59: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = esi; fb = 0x38u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x24u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bd3a30;
L_bd3a63: ;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  ecx = (uint)((edi + 0x26cu));
  if ((fa == fb)) goto L_bd3bcc;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00473810(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  ebx = (uint)((edi + 0x280u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)FUN_00473810(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  esi = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(esp + 0x14u)) & 0xffffffffu; fb = esi & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = (uint)(esi);
  if (((int)fa <= (int)fb)) goto L_bd3bd8;
  edi = (uint)(0u);
  fr = 0u;
L_bd3aa2: ;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((*(uint *)(esp + 0x30u)));
  fa = eax; fb = 0x26cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((*(uint *)(eax)));
  ecx = (uint)((esi + edx * 1u + 0x4u));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax + edi * 1u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + edi * 1u + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x8u)));
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)((uint)GIMG(0x168bc2cu))));
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(eax) = (uint)(edx);
  ecx = (uint)((*(uint *)((uint)GIMG(0x168bc30u))));
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x168bc34u))));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  eax = (uint)((*(uint *)(ebx)));
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (*(uchar *)(esi + ecx * 1u)) & 0x2u;
  if ((fr == 0u)) goto L_bd3b87;
  xm[4].u[0] = *(uint *)(eax + 0x4u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esi + ecx * 1u + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esi + ecx * 1u + 0x2cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x8u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[5].u[0] = *(uint *)(eax); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esi + ecx * 1u + 0x24u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  ecx = (uint)((esi + ecx * 1u + 0x14u));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[4].f[0]);
  xm[1] = xm[5];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(ecx));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(ecx + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[5].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(ecx + 0x1cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(ecx + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[5].f[0]);
  xm[5].u[0] = *(uint *)(ecx + 0x14u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[4].f[0]);
  xm[4].u[0] = *(uint *)(ecx + 0x20u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] + xm[5].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[4].f[0]);
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[1].u[0];
  *(uint *)(eax + 0x8u) = xm[2].u[0];
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
L_bd3b87: ;
  eax = (uint)((esi + ecx * 1u));
  ecx = (uint)((*(uint *)(ebp + 0x4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(ebp + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_bd3ba4;
  edx = (uint)((ecx + 0x38u));
  *(uint *)(ebp + 0x4u) = (uint)(edx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd3bad;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0040ce80(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_bd3bad;
L_bd3ba4: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_00423960(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_bd3bad: ;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi; fb = 0x38u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x14u)) & 0xffffffffu;
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_bd3aa2;
  edi = (uint)((*(uint *)(esp + 0x30u)));
  goto L_bd3bd8;
L_bd3bcc: ;
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0050f740(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_bd3bd8: ;
  ecx = (uint)((edi - 0x34u));
  FUN_00bd2af0(ecx);
  ecx = (uint)((edi + 0xecu));
  eax = (uint)FUN_00bfd610(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd3bfc;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd3bfc: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd3c0b;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd3c0b: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x48u))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

uint LAB_00bd39ba(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19) { return FUN_00bd39ba(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19); }

/* lifted from 0x00bd3c30 (243 insns) [esp_unbalanced] */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_7d3c30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[732];
  esp = (uint)&stk[730]; stk[730] = 0u;
  stk[731] = a0;
  esp -= 0xa48u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x152d69cu)));
  *(uint *)(esp + 0x10u) = (uint)(edi);
  eax = (uint)sym_1_find_082850(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)((*(uint *)((uint)GIMG(0x152d6a4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x152d6a0u))));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + edx * 4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_bd3ea0;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f09b4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x74u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd3c92;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)FUN_00694e60(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  esi = (uint)(eax);
  goto L_bd3c94;
L_bd3c92: ;
  esi = (uint)(0u);
  fr = 0u;
L_bd3c94: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(((uint)GIMG(0x1667bacu)));
  edx = (uint)((esp + 0x30u));
  tmp = (uint)(((uint)GIMG(0x14039d4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x14u) = (uint)(esi);
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x3cu) = (uint)(eax);
  *(uint *)(esp + 0x40u) = (uint)(((uint)GIMG(0x1667baeu)));
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(((uint)GIMG(0x1467ce4u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  *(uint *)(esp + 0x10u) = (uint)(0x0u);
  *(uint *)(esp + 0x14u) = (uint)(0x0u);
  *(uint *)(esp + 0x18u) = (uint)(0x0u);
  eax = (uint)FUN_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((esp + 0x2cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x24u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00688f00(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ecx = (uint)((esi + 0x2cu));
  esp += 0xcu;
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_bd3d10;
  edx = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_bd3d10: ;
  ecx = (uint)((*(uint *)(esp + 0x24u)));
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bd3d2f;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd3d2f;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd3d2f: ;
  edx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bd3d4e;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd3d4e;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd3d4e: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xa58u)));
  eax = (uint)((*(uint *)(ebx + 0x8u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ebx + 0xcu)) & 0xffffffffu;
  ecx = (uint)((ebx + 0x4u));
  if ((fa >= fb)) goto L_bd3d6f;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd3d7e;
  *(uint *)(eax) = (uint)(esi);
  goto L_bd3d7e;
L_bd3d6f: ;
  edx = (uint)((esp + 0xcu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)DoInsertValue_0232a0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  esi = (uint)((*(uint *)(esp + 0xcu)));
L_bd3d7e: ;
  eax = (uint)((*(uint *)(esi + 0x1cu)));
  ecx = (uint)((esi + 0x18u));
  *(uint *)(esp + 0xcu) = (uint)(ebx);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_bd3d9b;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd3da6;
  *(uint *)(eax) = (uint)(ebx);
  goto L_bd3da6;
L_bd3d9b: ;
  edx = (uint)((esp + 0xcu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)DoInsertValue_0232a0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_bd3da6: ;
  *(uchar *)(esp + 0xcu) = (uchar)(0x0u);
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x152d69cu)));
  *(uint *)(esp + 0x2cu) = (uint)(edi);
  *(uint *)(esp + 0x30u) = (uint)(esi);
  FUN_007c3990(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0xcu;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156dc20u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x44u));
  eax = FUNCI_00695770(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1567e48u))); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4cu));
  ebx = (ebx & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x44u));
  eax = FUNCI_00695770(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd3e19;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd3e19;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bd3e1b;
L_bd3e19: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bd3e1b: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574258u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x44u));
  eax = FUNCI_00695770(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd3e45;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd3e45;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bd3e47;
L_bd3e45: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bd3e47: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1570858u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x44u));
  eax = FUNCI_00695770(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd3e71;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd3e71;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bd3e73;
L_bd3e71: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bd3e73: ;
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  eax = (uint)((*(uint *)(esp + 0x30u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bd3e92;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd3e92;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd3e92: ;
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa48u;
  ghidra_edx = edx; return eax;
L_bd3ea0: ;
  edi = (uint)((*(uint *)(esp + 0xa54u)));
  ecx = (uint)((edi + 0x4u));
  esi = (uint)((eax + 0x4u));
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_bd3ec5;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd3ecc;
  ecx = (uint)((*(uint *)(esi)));
  *(uint *)(eax) = (uint)(ecx);
  goto L_bd3ecc;
L_bd3ec5: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)DoInsertValue_0232a0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_bd3ecc: ;
  ecx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(ecx + 0x1cu)));
  fa = ecx; fb = 0x18u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x8u) = (uint)(edi);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_bd3ef6;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd3f01;
  *(uint *)(eax) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa48u;
  ghidra_edx = edx; return eax;
L_bd3ef6: ;
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)DoInsertValue_0232a0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_bd3f01: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa48u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd4090 (2 insns) */
uint FUN_00bd4090(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_7d3c30(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x00bd40a0: not lifted: x87 underflow @bd411b */
uint FUNCI_00bd40a0() { ghidra_unimplemented("FUNCI_00bd40a0"); return 0u; }

/* lifted from 0x00bd4660 (1 insns) */
uint FUN_00bd4660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = (uint)(0u);
  fr = 0u;
  eax = FUN_00bd4662(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x00bd4662: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bd4662() { ghidra_unimplemented("FUN_00bd4662"); return 0u; }

/* 0x00bd46dd: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bd46dd() { ghidra_unimplemented("FUN_00bd46dd"); return 0u; }

uint LAB_00bd46dd() { ghidra_unimplemented("LAB_00bd46dd"); return 0u; }

/* lifted from 0x00bd5ea0 (252 insns) */
uint FUNCI_00bd5ea0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  esp = (uint)&stk[96]; stk[96] = 0u;
  esp -= 0x5cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x34u)));
  edx = (uint)((*(uint *)(eax + 0x98u)));
  ecx = (uint)((esi + 0x34u));
  *(uchar *)(esp + 0xbu) = (uchar)(0x1u);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0xcu) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x10u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x14u) = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd6175;
  eax = (uint)(FUN_0067dcd0());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd6175;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25f40(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  *(uint *)(esp + 0x38u) = (uint)(ebx);
  *(uint *)(esp + 0x3cu) = (uint)(ebx);
  *(uint *)(esp + 0x20u) = (uint)(ebx);
  *(uint *)(esp + 0x24u) = (uint)(ebx);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  ebp = (uint)(0x4e3f7777u);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x1a56abau & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_bd5f5b;
  if ((fa == fb)) goto L_bd5f54;
  fa = eax & 0xffffffffu; fb = 0x18ea1ebu & 0xffffffffu;
  if ((fa == fb)) goto L_bd5f62;
  fa = eax & 0xffffffffu; fb = 0x18ea2ccu & 0xffffffffu;
  if ((fa != fb)) goto L_bd5f67;
  ebp = (uint)(0x47c10953u);
  goto L_bd5f67;
L_bd5f54: ;
  ebp = (uint)(0x72c49181u);
  goto L_bd5f67;
L_bd5f5b: ;
  fa = eax & 0xffffffffu; fb = 0x70703b3u & 0xffffffffu;
  if ((fa != fb)) goto L_bd5f67;
L_bd5f62: ;
  ebp = (uint)(0x99e92f05u);
L_bd5f67: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2dc9d1eu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x54u));
  eax = (uint)(FUN_00558960(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edx = (uint)((*(uint *)(esp + 0x24u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(esp + 0x28u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_bd5f96;
  ecx = (uint)(edx);
  fa = edx; fb = 0x24u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0x24u) = (uint)(edx);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd5fa1;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00606880(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_bd5fa1;
L_bd5f96: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  eax = (uint)FUN_004e39d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_bd5fa1: ;
  eax = (uint)((*(uint *)(esp + 0x5cu)));
  ecx = (uint)((*(uint *)(esp + 0x58u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x60u));
  eax = FUNCI_004e39a0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x58u)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd5fca;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd5fca;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd5fca: ;
  tmp = (uint)(0x913b23beu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3cc89b1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x54u));
  eax = (uint)(FUN_00558960(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edx = (uint)((*(uint *)(esp + 0x24u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(esp + 0x28u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_bd5ffd;
  ecx = (uint)(edx);
  fa = edx; fb = 0x24u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0x24u) = (uint)(edx);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd6008;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00606880(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_bd6008;
L_bd5ffd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  eax = (uint)FUN_004e39d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_bd6008: ;
  edx = (uint)((*(uint *)(esp + 0x5cu)));
  eax = (uint)((*(uint *)(esp + 0x58u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x60u));
  eax = FUNCI_004e39a0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x58u)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd6031;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd6031;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd6031: ;
  eax = (uint)(FUN_0067cb40());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd6130;
  eax = (uint)(FUN_0067cb40());
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x58u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x34u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00ba5df0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  esi = (uint)(((uint)GIMG(0x168caf0u)));
L_bd6080: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00bf2c80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd60bb;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00bf9700(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edx = (uint)((*(uint *)(eax)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(esp + 0x14u)) & 0xffffffffu;
  if ((fa != fb)) goto L_bd60bb;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esp + 0x18u)) & 0xffffffffu;
  if ((fa != fb)) goto L_bd60bb;
  edx = (uint)((*(uint *)(eax + 0x8u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(esp + 0x1cu)) & 0xffffffffu;
  if ((fa != fb)) goto L_bd60bb;
  eax = (uint)((*(uint *)(esp + 0x34u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00bf4a60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_bd60bb: ;
  fa = esi; fb = 0x1cu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ((uint)GIMG(0x168cb44u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bd6080;
  eax = (uint)(FUN_00b3d300());
  tmp = (uint)(0x18c816au); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00b1e500)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00b236c0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d3d420)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00b21080)); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUN_00b21340(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x14u; /* fix_lift_stack C */
  esi = (uint)((*(uint *)(eax + 0x4u)));
  edi = (uint)((*(uint *)(eax + 0x8u)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bd6134;
L_bd60f8: ;
  ecx = (uint)((*(uint *)(esi)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00bf9770(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(eax)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esp + 0x14u)) & 0xffffffffu;
  if ((fa != fb)) goto L_bd6127;
  edx = (uint)((*(uint *)(eax + 0x4u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(esp + 0x18u)) & 0xffffffffu;
  if ((fa != fb)) goto L_bd6127;
  eax = (uint)((*(uint *)(eax + 0x8u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x1cu)) & 0xffffffffu;
  if ((fa != fb)) goto L_bd6127;
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  FUN_00bf4b10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_bd6127: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bd60f8;
  goto L_bd6134;
L_bd6130: ;
  *(uchar *)(esp + 0x13u) = (uchar)((ebx & 0xffu));
L_bd6134: ;
  edx = (uint)((*(uint *)(esp + 0x24u)));
  eax = (uint)((*(uint *)(esp + 0x20u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  eax = FUNCI_004e39a0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd615f;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd615f;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd615f: ;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd6175;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd6175;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd6175: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0xbu))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x5cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd61a0 (7 insns) */
uint FUN_00bd61a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x38cfb68u & 0xffffffffu;
  if ((fa != fb)) goto L_bd61b0;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
L_bd61b0: ;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00b18460(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6230 (33 insns) [esp_unbalanced] */
uint FUN_00bd6230(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[718];
  esp = (uint)&stk[716]; stk[716] = 0u;
  stk[717] = a0;
  esp -= 0xa18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa20u)));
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
  *(uint *)(esp + 0x8u) = (uint)(0x38cfb68u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156df10u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd62a0 (32 insns) */
uint FUN_00bd62a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[718];
  esp = (uint)&stk[716]; stk[716] = 0u;
  stk[717] = a0;
  esp -= 0xa18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa20u)));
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
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156df10u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd64e0 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_7d64e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1467eccu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156df10u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6500 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_7d6500(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x38cfb68u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6510 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_7d6510(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x38cfb6bu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6520 (2 insns) */
uint FUN_00bd6520(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd6730(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6530 (30 insns) */
uint FUNCI_00bd6530(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1467e78u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1467e64u)));
  ecx = (uint)((*(uint *)(esi + 0xc4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd6551;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd6551: ;
  ecx = (uint)((*(uint *)(esi + 0xc0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd6562;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd6562: ;
  eax = (uint)((*(uint *)(esi + 0xb0u)));
  ecx = (uint)((*(uint *)(esi + 0xb8u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bd6585;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd6585;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd6585: ;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6590 (111 insns) */
uint FUNCI_00bd6590(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[101];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[99]; stk[99] = 0u;
  stk[100] = a0;
  fp[0] = (double)(*(float *)(esp + 0x4u));
  esp -= 0x68u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  *(float *)(esp) = (float)fp[0];
  eax = (uint)((ebp + 0x38u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x168bc90u))); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((ebp + 0xa0u));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00fe8780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(eax)));
  *(uint *)(ebx) = (uint)(edx);
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(ebx + 0x4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(ebp + 0xc0u)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  esp += 0x14u;
  *(uint *)(ebx + 0x8u) = (uint)(edx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd6719;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd6719;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168bce8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168bcecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168bcf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(ushort *)(esp + 0x3au) = (ushort)((ecx & 0xffffu));
  *(uint *)(esp + 0x44u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)GIMG(0x168bcc4u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x50u));
  *(ushort *)(esp + 0x3cu) = (ushort)((eax & 0xffffu));
  *(uint *)(esp + 0x4cu) = xm[0].u[0];
  eax = (uint)(FUN_0041cb40(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(ebp + 0xc0u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x20u)));
  eax = (uint)((esp + 0x38u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = (*(uint *)(ebp + 0x34u)) & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_bd6693;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(((uint)GIMG(0x156defcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_0069b1c0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x14u;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x1cu));
  edi = (uint)((esp + 0x54u));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  fa = (*(ushort *)(esp + 0x40u)); fb = 0x2u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x40u) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x42u));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x42u) = (ushort)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  goto L_bd66e5;
L_bd6693: ;
  xm[0].u[0] = *(uint *)(ebp + 0xacu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_bd66e5;
  ecx = (uint)((*(uint *)((uint)GIMG(0x168bc98u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168bc90u))));
  eax = (uint)((*(uint *)((uint)GIMG(0x168bc94u))));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x74u));
  fa = (*(ushort *)(esp + 0x38u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x38u) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x3au));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x3au) = (ushort)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x48u) = (uint)(ecx);
  ecx = (uint)((esp + 0x3cu));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x44u) = (uint)(eax);
  *(uint *)(esp) = xm[0].u[0];
  FUN_007d1ac0(ecx, ghidra_u2f(*(uint *)esp));
  esp += 0x4u;
L_bd66e5: ;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(ebx + 0x4u)));
  ecx = (uint)((*(uint *)(ebx + 0x8u)));
  ebp = (uint)((*(uint *)(ebp + 0xc0u)));
  fa = (*(ushort *)(esp + 0x38u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x38u) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x3au));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x3au) = (ushort)(fr);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  *(uint *)(esp + 0x40u) = (uint)(eax);
  *(uint *)(esp + 0x44u) = (uint)(ecx);
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(edx + 0x18u)));
  eax = (uint)((esp + 0x38u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bd6719: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x68u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6770 (26 insns) */
uint FUN_00bd6770(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  fa = edi & 0xffffffffu; fb = 0x2a37e34u & 0xffffffffu;
  if ((fa != fb)) goto L_bd6787;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd6787: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x108u));
  eax = (uint)(FUN_00ac0320(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bd67ac;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b18460(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bd67ac;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x34u));
  eax = (uint)(FUN_00c884f0(ecx, *(uint *)esp));
  esp += 0x4u;
L_bd67ac: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd67c0 (23 insns) [esp_unbalanced] */
uint FUN_00bd67c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[716];
  esp = (uint)&stk[714]; stk[714] = 0u;
  stk[715] = a0;
  esp -= 0xa14u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa20u)));
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x34u));
  eax = (uint)FUN_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156e0c8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xcu));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6810 (23 insns) */
uint FUN_00bd6810(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[716];
  esp = (uint)&stk[714]; stk[714] = 0u;
  stk[715] = a0;
  esp -= 0xa14u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa20u)));
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x34u));
  eax = (uint)FUN_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156e0c8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xcu));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6860 (2 insns) */
uint FUN_00bd6860(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2a37e35u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6870 (7 insns) */
uint FUN_00bd6870(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  fa = (*(uchar *)(ecx + 0x20u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_bd6881;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  *(uchar *)(ecx + 0x20u) = (uchar)(0x1u);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_bd6881: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6890 (4 insns) */
uint FUN_00bd6890(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x24u)));
  *(uchar *)(ecx + 0x20u) = (uchar)(0x0u);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd68a0 (5 insns) */
uint FUN_00bd68a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0x2a37e35u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  FUN_00b22650(ecx, *(uint *)esp);
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd68c0 (32 insns) */
uint FUNCI_00bd68c0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d390(ecx);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f41u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467f48u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d2e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f43u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467f40u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d2e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f42u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467f38u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d2e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd6925;
  fa = eax; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  eax = FUNCI_00b7cc60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_bd6925: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  eax = FUNCI_00b7cc60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6940 (37 insns) */
uint FUNCI_00bd6940(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d390(ecx);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f47u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467f88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d2e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f49u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467f6cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d2e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f4au); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467f58u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d2e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f4bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467f50u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d2e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd69bb;
  fa = eax; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  eax = FUNCI_00b7cc60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_bd69bb: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  eax = FUNCI_00b7cc60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd69d0 (37 insns) */
uint FUNCI_00bd69d0(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d390(ecx);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f46u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467fa8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d2e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f47u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467f88u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d2e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f48u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467f98u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d2e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f4bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1467f50u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  FUN_00b7d2e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd6a4b;
  fa = eax; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  eax = FUNCI_00b7cc60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_bd6a4b: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168bd4cu)));
  eax = FUNCI_00b7cc60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6af0 (6 insns) */
uint FUN_00bd6af0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1468104u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156e0c8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6b10 (24 insns) */
uint FUN_00bd6b10(uint p_ecx, uint a0)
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
  eax = (uint)FUN_00b18420(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x157a1f8u))); esp -= 4u; *(uint *)esp = tmp;
  fa = esi; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (uint)(eax);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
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

/* lifted from 0x00bd6b60 (2 insns) */
uint FUN_00bd6b60(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2a37e34u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6b70 (2 insns) */
uint FUN_00bd6b70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd6ff0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6b80 (2 insns) */
uint FUN_00bd6b80(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd6ff0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6b90 (2 insns) */
uint FUN_00bd6b90(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00bd6750(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6ba0 (2 insns) */
uint FUN_00bd6ba0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd6810(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6bb0 (2 insns) */
uint FUN_00bd6bb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00bd6750(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6bc0 (2 insns) */
uint FUN_00bd6bc0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd67c0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6bd0 (2 insns) */
uint FUN_00bd6bd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd6ff0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6be0 (2 insns) */
uint FUN_00bd6be0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd6770(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6bf0 (2 insns) */
uint FUN_00bd6bf0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd6770(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6c00 (2 insns) */
uint FUN_00bd6c00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd6af0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6c10 (25 insns) */
uint FUNCI_00bd6c10(uint p_ecx)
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
  *(uint *)(esi) = (uint)(((uint)GIMG(0x14680b0u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x146809cu)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1467fd8u)));
  *(uint *)(ebx) = (uint)(((uint)GIMG(0x1467fb8u)));
  ecx = (uint)((*(uint *)(esi + 0x120u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd6c48;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd6c48: ;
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

/* lifted from 0x00bd6c60 (117 insns) */
uint FUN_00bd6c60(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)(FUN_00b3d250());
  esi = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x146828cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f40u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x146826cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f44u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x1468250u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f41u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x1468234u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f43u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x1468218u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f42u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x1468200u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f46u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x14681e8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f47u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x14681d0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f48u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x14681b0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f49u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x1468194u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f4au); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x146817cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f4bu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x1468160u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f45u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  tmp = (uint)(((uint)GIMG(0x1468148u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f4cu); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x40u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(((uint)GIMG(0x146812cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f4du); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ebx = (uint)((edi - 0x4u));
  eax = (uint)(SP_MessageServer());
  esi = (uint)(eax);
  *(uint *)(edi + 0x20u) = (uint)(esi);
  *(uint *)(edi + 0x24u) = (uint)(ebx);
  *(uint *)(edi + 0x28u) = (uint)(((uint)GIMG(0x1468120u)));
  *(uint *)(edi + 0x2cu) = (uint)(0x3u);
  *(uint *)(edi + 0x30u) = (uint)(0x0u);
  fr = esi & esi;
  if ((fr == 0u)) goto L_bd6dbe;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bd6dbe;
  edi = (uint)(0u);
  fr = 0u;
L_bd6da5: ;
  ecx = (uint)((*(uint *)(edi + ((uint)GIMG(0x1468120u)))));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x24u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = 0xcu & 0xffffffffu;
  if ((fa < fb)) goto L_bd6da5;
L_bd6dbe: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd6dd0 (16 insns) */
uint FUN_00bd6dd0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x20u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd6df7;
  edx = (uint)((*(uint *)(ecx + 0x30u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(ecx + 0x2cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(ecx + 0x28u)));
  *(uint *)(ecx + 0x20u) = (uint)(0x0u);
  ecx = (uint)((*(uint *)(ecx + 0x24u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00571db0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
L_bd6df7: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7050 (2 insns) */
uint FUN_00bd7050(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2a651cau);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7060 (2 insns) */
uint FUN_00bd7060(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2a651cbu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7070 (2 insns) */
uint FUN_00bd7070(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(((uint)GIMG(0x14683fcu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7080 (7 insns) */
uint FUN_00bd7080(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x14683fcu))); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(((uint)GIMG(0x156e104u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd70a0 (2 insns) */
uint FUN_00bd70a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bd73e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7110 (24 insns) */
uint FUNCI_00bd7110(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd7151;
  ecx = (uint)((*(uint *)(eax + 0x120u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd7151;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x4f396a66u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd7151;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x90u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_00bd6eb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
L_bd7151: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7160 (95 insns) [esp_unbalanced] */
uint FUNCI_00bd7160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  esp = (uint)&stk[78]; stk[78] = 0u;
  esp -= 0x10u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25ca0(ecx));
  edi = (uint)((*(uint *)(eax)));
  ebx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x18u) = (uint)(edi);
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd725e;
L_bd7188: ;
  ebp = (uint)((*(uint *)(edi)));
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x10u) = (uint)(ebp);
  eax = (uint)(FUN_00bef6c0(ecx));
  esi = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_bd724f;
  ecx = (uint)((*(uint *)(eax)));
  eax = (uint)(FUN_00bd81d0(ecx));
  fa = eax & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_bd71bb;
  eax = (uint)((*(uint *)(esi)));
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00be73d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_bd71bb: ;
  ebx = (uint)(0u);
  fr = 0u;
L_bd71c0: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00bf0c60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  eax = (uint)FUN_00bf1fd0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x14u)));
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bd723d;
L_bd71e6: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fa = eax; fb = (*(uint *)(esi));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi)));
  ebp = (uint)((*(uint *)(ecx + eax * 4u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(GetVehicleResourceTag(*(uint *)esp, *(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  esp += 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00bf9770(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0xcu;
  ecx = (uint)(esp);
  *(uint *)(ecx) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(ecx + 0x8u) = (uint)(eax);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = FUNCI_00bddda0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0x18u; /* fix_lift_stack C */
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fr = edi & edi;
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_bd71e6;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
L_bd723d: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bd71c0;
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
  edi = (uint)((*(uint *)(esp + 0x18u)));
L_bd724f: ;
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(edi);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_bd7188;
L_bd725e: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7270 (80 insns) */
undefined4 FUN_00bd7270(float *param_1, float *param_2)
{
  uint a0 = (uint)param_1, a1 = (uint)param_2;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  ghidra_xmm xm[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  esp -= 0xcu;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[6].u[0] = *(uint *)(eax + 0x4u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[7].u[0] = *(uint *)(eax + 0x8u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[5].u[0] = *(uint *)(eax + 0xcu); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  xm[3] = xm[6];
  xm[4] = xm[7];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  *(uint *)(esp + 0x4u) = xm[5].u[0];
  xm[5].f[0] = (float)(xm[5].f[0] * xm[0].f[0]);
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2] = xm[7];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[7].f[0]);
  *(uint *)(esp + 0x14u) = xm[4].u[0];
  xm[4] = xm[7];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[6].f[0]);
  *(uint *)(esp) = xm[1].u[0];
  xm[1] = xm[6];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[6].f[0]);
  *(uint *)(esp + 0x8u) = xm[5].u[0];
  xm[5] = xm[0];
  xm[5].f[0] = (float)(xm[5].f[0] * xm[6].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[7].f[0]);
  xm[7].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[6] = xm[2];
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(esp));
  xm[6].f[0] = (float)(xm[6].f[0] + xm[1].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp));
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  xm[7].f[0] = (float)(xm[7].f[0] - xm[6].f[0]);
  *(uint *)(eax) = xm[7].u[0];
  xm[7].u[0] = *(uint *)(esp + 0x4u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[6] = xm[7];
  xm[6].f[0] = (float)(xm[6].f[0] + xm[3].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  *(uint *)(eax + 0x4u) = xm[6].u[0];
  xm[6].u[0] = *(uint *)(esp + 0x14u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] - xm[5].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] + *(float *)(esp + 0x14u));
  xm[3].f[0] = (float)(xm[3].f[0] - xm[7].f[0]);
  xm[6].f[0] = (float)(xm[6].f[0] * xm[0].f[0]);
  *(uint *)(eax + 0x8u) = xm[6].u[0];
  xm[6].q[0] = xm[6].q[1] = 0;
  *(uint *)(eax + 0xcu) = xm[6].u[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  *(uint *)(eax + 0x10u) = xm[3].u[0];
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[7] = xm[3];
  xm[7].f[0] = (float)(xm[7].f[0] - xm[2].f[0]);
  xm[2].u[0] = *(uint *)(esp + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  *(uint *)(eax + 0x14u) = xm[7].u[0];
  *(uint *)(eax + 0x1cu) = xm[6].u[0];
  xm[7] = xm[2];
  xm[7].f[0] = (float)(xm[7].f[0] + xm[4].f[0]);
  xm[7].f[0] = (float)(xm[7].f[0] * xm[0].f[0]);
  *(uint *)(eax + 0x18u) = xm[7].u[0];
  xm[5].f[0] = (float)(xm[5].f[0] * xm[0].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] - xm[2].f[0]);
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  *(uint *)(eax + 0x20u) = xm[5].u[0];
  *(uint *)(eax + 0x24u) = xm[4].u[0];
  *(uint *)(eax + 0x2cu) = xm[6].u[0];
  xm[0] = xm[3];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  *(uint *)(eax + 0x28u) = xm[0].u[0];
  *(uint *)(eax + 0x30u) = xm[6].u[0];
  *(uint *)(eax + 0x34u) = xm[6].u[0];
  *(uint *)(eax + 0x38u) = xm[6].u[0];
  *(uint *)(eax + 0x3cu) = xm[3].u[0];
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bd7400 (130 insns) */
uint FUNCI_00bd7400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[109];
  ghidra_xmm xm[8];
  esp = (uint)&stk[108]; stk[108] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  esp -= 0x9cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(eax);
  eax = (uint)(FUN_00b3d300());
  tmp = (uint)(0x2a37e35u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b20c60(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd7432;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2a37e34u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  goto L_bd7434;
L_bd7432: ;
  ebx = (uint)(0u);
  fr = 0u;
L_bd7434: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(edx + 0x30u)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x6cu));
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  eax = (uint)FUN_00bd7270(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  eax = (uint)(FUN_0045dca0(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f6b68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x168bd40u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4].u[0] = *(uint *)((uint)GIMG(0x168bd44u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[5].u[0] = *(uint *)((uint)GIMG(0x168bd48u)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x38u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esp + 0x3cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  eax = (uint)((*(uint *)(ebx + 0x34u)));
  xm[4].f[0] = (float)(xm[4].f[0] * xm[0].f[0]);
  edx = (uint)((*(uint *)(eax + 0x38u)));
  xm[5].f[0] = (float)(xm[5].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp + 0x48u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[5].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x28u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x4cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x58u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0xcu));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[5].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(esp + 0x2cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[2].f[0]);
  xm[2].u[0] = *(uint *)(esp + 0x50u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x5cu));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x10u));
  xm[2].f[0] = (float)(xm[2].f[0] * xm[5].f[0]);
  xm[5].u[0] = *(uint *)(esp + 0x40u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * xm[4].f[0]);
  xm[4].u[0] = *(uint *)(esp + 0x30u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] + xm[5].f[0]);
  edi = (uint)((ebx + 0x34u));
  xm[4].f[0] = (float)(xm[4].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[4].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(esp + 0x60u));
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(esp + 0x14u));
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[1].u[0];
  *(uint *)(esp + 0x18u) = xm[2].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x3cu)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xb8u)));
  tmp = (uint)(0x17f243bu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)((*(uint *)(ebx + 0x120u)));
  esi = (uint)(eax);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bd75dd;
  fr = esi & esi;
  if ((fr == 0u)) goto L_bd75ca;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd75ca: ;
  *(uint *)(ebx + 0x120u) = (uint)(esi);
  fr = edi & edi;
  if ((fr == 0u)) goto L_bd75dd;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd75dd: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x9cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd75f0 (30 insns) */
uint FUN_00bd75f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  fa = (*(uchar *)(ecx + 0x20u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bd763c;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_bd763b;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xb8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x17f243bu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x4f396a66u & 0xffffffffu;
  if ((fa == fb)) goto L_bd7633;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0xee9b2232u & 0xffffffffu;
  if ((fa != fb)) goto L_bd763a;
L_bd7633: ;
  eax = (uint)(edi);
  ghidra_in_eax = eax;
  eax = FUNCI_00bd7400(); edx = ghidra_edx;
L_bd763a: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_bd763b: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_bd763c: ;
  ghidra_edx = edx; return eax;
}

static const unsigned char ghidra_tdata_bd7640_bd7744[28] = {0,1,1,1,2,6,3,3,3,3,3,3,4,5,204,204,204,204,204,204,204,204,204,204,204,204,204,204};   /* retail .text 0xbd7744 */
/* lifted from 0x00bd7640 (95 insns) */
uint FUNCI_00bd7640(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x14u)));
  ebx = (uint)(0u);
  fr = 0u;
  esi = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168bcf8u)) = (uint)(ebp);
  fr = edi & edi;
  if ((fr == 0u)) goto L_bd7692;
  ecx = (uint)((*(uint *)(edi + 0x120u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd7674;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x4f396a66u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  goto L_bd7676;
L_bd7674: ;
  ebx = (uint)(0u);
  fr = 0u;
L_bd7676: ;
  ecx = (uint)((*(uint *)(edi + 0x120u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd7690;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0xee9b2232u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  goto L_bd7692;
L_bd7690: ;
  esi = (uint)(0u);
  fr = 0u;
L_bd7692: ;
  eax = (uint)((ebp - 0x1f40u));
  fa = eax & 0xffffffffu; fb = 0xdu & 0xffffffffu;
  if ((fa > fb)) goto L_bd76c5;
  eax = (uint)((*(uchar *)(eax + ((uint)ghidra_tdata_bd7640_bd7744))));
  switch (eax) {
    case 0: goto L_bd76ab;
    case 1: goto L_bd76de;
    case 2: goto L_bd76f4;
    case 3: goto L_bd76ca;
    case 4: goto L_bd7708;
    case 5: goto L_bd771d;
    case 6: goto L_bd76c5;
    default: ghidra_trap();
  }
L_bd76ab: ;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bd76b8;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00bd69d0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd76b8: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_bd76c5;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00bd6940(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bd76c5: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd76ca: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x168bcfcu)) = (uint)(ebp);
  eax = FUNCI_00bd68c0(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd76de: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x168bcfcu))));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00bd7110(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd76f4: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_bd76c5;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c2e4e0(); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd7708: ;
  fa = (*(uchar *)((uint)GIMG(0x168bcf4u))) & 0xffu; fb = 0x0u & 0xffu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  edx = (edx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uchar *)((uint)GIMG(0x168bcf4u)) = (uchar)((edx & 0xffu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd771d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = FUNCI_00bd7160(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x00bd7728: not lifted: flow into undecoded 0xbd7745 */
uint FUN_00bd7728() { ghidra_unimplemented("FUN_00bd7728"); return 0u; }

/* lifted from 0x00bd7744 (8 insns) */
uint FUN_00bd7744(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  fa = (*(uchar *)(ecx)); fb = (eax & 0xffu);
  fr = (fa + fb) & 0xffu;
  *(uchar *)(ecx) = (uchar)(fr);
  fa = (*(uint *)(ecx)); fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ecx) = (uint)(fr);
  fa = (eax & 0xffu); fb = (*(uchar *)(esi));
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = eax; fb = (*(uint *)(ebx));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = (*(uint *)(ebx));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = (*(uint *)(ebx));
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (eax & 0xffu); fb = 0x5u;
  fr = (fa + fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  ghidra_trap();
}

/* lifted from 0x00bd7760 (150 insns) */
uint FUN_00bd7760(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  fa = ebp & 0xffffffffu; fb = 0x1a0219eu & 0xffffffffu;
  if ((fa != fb)) goto L_bd77da;
  edi = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((*(uint *)(edi + 0x8u)));
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_bd778c;
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_bd778c;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd778c: ;
  ecx = (uint)((*(uint *)(edi + 0x10u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd78c9;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x1186577u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_bd78c9;
  fa = (*(uint *)(edi + 0x8u)) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_bd77bd;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bd77bd: ;
  fa = (*(uint *)(edi + 0x8u)) & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa != fb)) goto L_bd78c9;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd77da: ;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  esi = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (*(uchar *)(eax + 0x10u)) & 0x30u;
  if ((fr == 0u)) goto L_bd77fc;
  ebx = (uint)((*(uint *)(eax)));
  goto L_bd7809;
L_bd77fc: ;
  fa = (*(ushort *)(eax + 0x12u)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa == fb)) goto L_bd7896;
  ebx = (uint)(eax);
L_bd7809: ;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bd7896;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x17f243bu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x1186577u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bd782f: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)((*(uint *)(eax)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = edi & edi;
  if ((fr == 0u)) goto L_bd7870;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x2a37e34u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd7870;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x2a37e34u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)((uint)GIMG(0x168bd68u)) = (uint)(eax);
L_bd7870: ;
  eax = (uint)(ebp);
  fa = eax; fb = 0x2a650a0u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_bd789a;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_bd78c9;
  eax = (uint)((*(uint *)((uint)GIMG(0x168bd68u))));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00bd7640(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd7896: ;
  edi = (uint)(0u);
  fr = 0u;
  goto L_bd782f;
L_bd789a: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_bd78be;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2a37e34u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_00bd6e00(*(uint *)esp);
  esp += 0x4u; /* args of the inner indirect call */
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd78be: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_00bd6e00(*(uint *)esp);
  esp += 0x4u;
L_bd78c9: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd78e0 (5 insns) */
uint FUN_00bd78e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)GIMG(0x1468430u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1468424u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00454cb0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7900 (87 insns) [esp_unbalanced] */
uint FUN_00bd7900(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[72]; stk[72] = 0u;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x24u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)(FUN_00b3d300());
  tmp = (uint)(0x18c43e8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00b1e500)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00acdff0)); esp -= 4u; *(uint *)esp = tmp;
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
  ebx = (uint)(0u);
  fr = 0u;
  fr = esi & esi;
  if ((0 || (fr == 0u))) goto L_bd7982;
L_bd7943: ;
  eax = (uint)(FUN_00b3d300());
  tmp = (uint)(0x2a37e35u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b20c60(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd7966;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2a37e34u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bd7966: ;
  ecx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(ecx + ebx * 4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd7976;
  fa = eax; fb = 0x120u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_bd7978;
L_bd7976: ;
  eax = (uint)(0u);
  fr = 0u;
L_bd7978: ;
  ghidra_in_eax = eax;
  eax = FUNCI_00bd7400(); edx = ghidra_edx;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa < fb)) goto L_bd7943;
L_bd7982: ;
  eax = (uint)(FUN_00b3d300());
  tmp = (uint)(0x18c6d19u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00b1e500)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00accbb0)); esp -= 4u; *(uint *)esp = tmp;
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
  ebx = (uint)(0u);
  fr = 0u;
  fr = esi & esi;
  if ((0 || (fr == 0u))) goto L_bd79ff;
  goto L_bd79c0;
L_bd79c0: ;
  eax = (uint)(FUN_00b3d300());
  tmp = (uint)(0x2a37e35u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b20c60(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd79e3;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x2a37e34u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bd79e3: ;
  ecx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(ecx + ebx * 4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd79f3;
  fa = eax; fb = 0x120u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_bd79f5;
L_bd79f3: ;
  eax = (uint)(0u);
  fr = 0u;
L_bd79f5: ;
  ghidra_in_eax = eax;
  eax = FUNCI_00bd7400(); edx = ghidra_edx;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa < fb)) goto L_bd79c0;
L_bd79ff: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7a10 (27 insns) */
uint FUN_00bd7a10(uint p_ecx, uint a0)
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
  if ((fa == fb)) goto L_bd7a50;
  fa = edi & 0xffffffffu; fb = 0x3d5c477u & 0xffffffffu;
  if ((fa == fb)) goto L_bd7a50;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b18460(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bd7a52;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x38u));
  eax = (uint)(FUN_00bfc380(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bd7a52;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x100u));
  eax = (uint)(FUN_00c884f0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd7a50: ;
  eax = (uint)(esi);
L_bd7a52: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7a60 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_7d7a60(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x3d5c477u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7a70 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_7d7a70(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x3d5c325u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7a80 (7 insns) */
uint FUN_00bd7a80(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx - 0x38u));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd7a8e;
  eax = (uint)((ecx + 0xc8u));
  ghidra_edx = edx; return eax;
L_bd7a8e: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7aa0 (2 insns) */
uint FUN_00bd7aa0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx - 0x38u));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7ab0 (8 insns) */
uint FUN_00bd7ab0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(ecx - 0x38u)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  fa = ecx; fb = 0xffffffc8u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7ad0 (71 insns) [esp_unbalanced] */
uint FUN_00bd7ad0(uint p_ecx, uint a0)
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
  *(uint *)(esp + 0xcu) = (uint)(0x3d5c477u);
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
  eax = (uint)FUN_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x38u));
  ebx = (ebx & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  eax = (uint)FUN_00bfc4a0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd7b30;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd7b30;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bd7b32;
L_bd7b30: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bd7b32: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x100u));
  eax = (uint)FUN_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd7b4a;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd7b4a;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bd7b4c;
L_bd7b4a: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bd7b4c: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156e2a0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd7b80;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd7b80;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_bd7b80: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7b90 (77 insns) */
uint FUN_00bd7b90(uint p_ecx, uint a0)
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
  fa = (*(uint *)(esp + 0xcu)) & 0xffffffffu; fb = 0x3d5c477u & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  ebx = (ebx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  eax = (uint)FUN_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd7be5;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd7be5;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bd7be7;
L_bd7be5: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bd7be7: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x38u));
  eax = (uint)FUN_00bfc540(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd7bfc;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd7bfc;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bd7bfe;
L_bd7bfc: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bd7bfe: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x100u));
  eax = (uint)FUN_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd7c16;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd7c16;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_bd7c18;
L_bd7c16: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_bd7c18: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156e2a0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd7c4c;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bd7c4c;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_bd7c4c: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7ca0 (28 insns) */
uint FUN_00bd7ca0(uint p_ecx, uint a0)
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
  if ((fa == fb)) goto L_bd7ce5;
  fa = edi & 0xffffffffu; fb = 0xee9b2232u & 0xffffffffu;
  if ((fa == fb)) goto L_bd7ce5;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x1f4u));
  eax = (uint)(FUN_00ac0320(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bd7ce7;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b18460(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bd7ce7;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x120u));
  eax = (uint)(FUN_00c884f0(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd7ce5: ;
  eax = (uint)(esi);
L_bd7ce7: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7cf0 (2 insns) */
uint FUN_00bd7cf0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xee9b2232u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd7d90 (31 insns) */
uint FUNCI_00bd7d90(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[73]; stk[73] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x120u)));
  edx = (uint)((*(uint *)(eax + 0x58u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x120u));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd7ddb;
  fa = (*(uchar *)(esi + 0x698u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_bd7ddb;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xaa9a8ed7u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x864de15cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00cf74c0());
  ecx = (uint)(eax);
  eax = FUNCI_00cf9040(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0x1cu;
L_bd7ddb: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uchar *)(esi + 0x698u) = (uchar)(0x1u);
  ecx = (uint)((esi + 0x6a0u));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd80c0 (2 insns) */
uint FUN_00bd80c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x18c43e8u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd8110 (5 insns) */
uint FUNCI_00bd8110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = FUNCI_00bbe5f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd8170 (6 insns) */
undefined4 FUN_00bd8170(void *this, int param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(ecx + 0x2f8u) = (uint)(eax);
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_bd8188;
  *(uint *)(ecx + 0x2f8u) = (uint)(0x0u);
L_bd8188: ;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bd81b0 (2 insns) */
// upstream: Simulator::cCommunity::GetPopulationCount (vtable_names.txt)
uint Simulator_cCommunity_GetPopulationCount(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x21cu))) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd81c0 (3 insns) */
uint FUN_00bd81c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x4u))) & 0xffu);
  *(uchar *)(ecx + 0x33cu) = (uchar)((eax & 0xffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd8200 (4 insns) */
uint FUN_00bd8200(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = (*(uint *)((uint)GIMG(0x168d248u))) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_bd820e;
  eax = FUN_00c004a0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
L_bd820e: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd8210 (12 insns) [esp_unbalanced] */
undefined4 FUN_00bd8210(int *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x58u)));
  esp -= 0xcu;
  edx = (uint)((esp));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b88590(ecx, *(uint *)esp));
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bd83e0 (20 insns) */
uint FUNCI_00bd83e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x167a690u))));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bd8414;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145f914u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x40u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd840d;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ae6a70(ecx));
  *(uint *)((uint)GIMG(0x167a690u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
L_bd840d: ;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x167a690u)) = (uint)(eax);
L_bd8414: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd8500 (46 insns) */
uint FUNCI_00bd8500(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  double fp[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  FUN_00b18550(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x10u))) & 0xffu);
  tmp = (uint)(0x2e72caeu); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esi + 0x1d4u) = (uchar)((ecx & 0xffu));
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b20c60(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)((*(uint *)(esi + 0x208u)));
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd8555;
  fr = edi & edi;
  if ((fr == 0u)) goto L_bd8542;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd8542: ;
  *(uint *)(esi + 0x208u) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bd8555;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bd8555: ;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1486108u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0x208u)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(((uint)GIMG(0x168bd70u))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c3f160(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x208u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  FUN_00c3f2d0(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x38u));
  FUN_00bfc470(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd8590 (15 insns) */
uint FUN_00bd8590(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  FUN_00c88670(ecx, *(uint *)esp);
  esp += 0x4u;
  esi = (uint)((*(uint *)(esi + 0x108u)));
  eax = (uint)((*(uint *)(esi + 0x70u)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)((esi + 0x70u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd8750 (56 insns) */
undefined4 FUN_00bd8750(float *param_1, float *param_2)
{
  uint a0 = (uint)param_1, a1 = (uint)param_2;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  stk[78] = a1;
  esp -= 0x1cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  fp[0] = (double)(*(float *)((uint)GIMG(0x146844cu)));
  esi = (uint)((*(uint *)(esp + 0x2cu)));
  edi = (uint)(eax);
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00b88f60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd87b5;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00b81720(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esi));
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esi + 0x4u));
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esi + 0x8u));
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[1].u[0];
  *(uint *)(esp + 0x14u) = xm[2].u[0];
L_bd87b5: ;
  fp[0] = (double)(*(float *)(esp + 0x10u));
  eax = (uint)((*(uint *)(esp + 0x28u)));
  fp[0] = fp[0] * fp[0];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fp[1] = (double)(*(float *)(esp + 0x10u));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x4u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x4u));
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esp + 0x8u));
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0xcu));
  *(uint *)(eax) = xm[1].u[0];
  *(uint *)(eax + 0x4u) = xm[2].u[0];
  *(uint *)(eax + 0x8u) = xm[0].u[0];
  esp += 0x1cu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bd8810 (65 insns) */
uint FUN_00bd8810(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  ulonglong tq;
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00b183f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd8825;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bd8825: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ebx = (uint)(eax);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bd88b1;
  ecx = (uint)((*(uint *)(esi + 0x560u)));
  fa = ecx; fb = (*(uint *)(esi + 0x55cu));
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
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bd88b1;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(eax);
  goto L_bd8860;
L_bd8860: ;
  eax = (uint)((*(uint *)(esi + 0x55cu)));
  ecx = (uint)((*(uint *)(eax + edi * 1u + 0x8u)));
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = ecx & ecx;
  if ((!(fr == 0u))) goto L_bd8885;
  edx = (uint)((*(uint *)(eax + 0x4u)));
  fa = esi & 0xffffffffu; fb = (*(uint *)(edx + 0x11cu)) & 0xffffffffu;
  if ((fa != fb)) goto L_bd8885;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  FUN_00b8d420(ecx, *(uint *)esp);
  esp += 0x4u;
  goto L_bd88a7;
L_bd8885: ;
  fa = ecx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_bd8897;
  ecx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  FUN_00b86650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  goto L_bd88a7;
L_bd8897: ;
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_bd88a7;
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  FUN_00b866f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_bd88a7: ;
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebp; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  if ((!(fr == 0u))) goto L_bd8860;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_bd88b1: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd88c0 (50 insns) [esp_unbalanced] */
uint FUNCI_00bd88c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ulonglong tq;
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x560u)));
  fa = ecx; fb = (*(uint *)(esi + 0x55cu));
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
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bd8956;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  ebx = (uint)(eax);
L_bd88f0: ;
  eax = (uint)((*(uint *)(esi + 0x55cu)));
  fa = (*(uint *)(edi + eax * 1u + 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bd894c;
  eax = (uint)(FUN_00b3d350());
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd894c;
  ecx = (uint)((*(uint *)(esi + 0x55cu)));
  eax = (uint)((*(uint *)(edi + ecx * 1u + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = FUNCI_00b7e360(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  edx = (uint)((*(uint *)(esi + 0x55cu)));
  ecx = (uint)((*(uint *)(edi + edx * 1u)));
  eax = (uint)((edi + edx * 1u));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  FUN_00c41c60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  edx = (uint)((*(uint *)(esi + 0x55cu)));
  eax = (uint)((*(uint *)(edi + edx * 1u + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  FUN_00b8d420(ecx, *(uint *)esp);
  esp += 0x4u;
L_bd894c: ;
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebx; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  if ((!(fr == 0u))) goto L_bd88f0;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bd8956: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd8a00 (47 insns) */
int FUN_00bd8a00(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x324u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0xcu);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bd8a2e;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x6cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa > fb)) goto L_bd8a2e;
  switch (eax) {
    case 0: goto L_bd8a29;
    case 1: goto L_bd8a2e;
    case 2: goto L_bd8a29;
    case 3: goto L_bd8a2e;
    default: ghidra_trap();
  }
L_bd8a29: ;
  edi = (uint)(0x6u);
L_bd8a2e: ;
  *(uint *)(esp + 0x8u) = (uint)(edi);
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bd8a86;
  eax = (uint)(FUN_010212a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa != fb)) goto L_bd8a86;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = FUNCI_00bbe5f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x358u)));
  fa = ecx; fb = (*(uint *)(esi + 0x354u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x2u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0xcu) = (uint)(eax);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  eax = (uint)((esp + 0x8u));
  if (((int)fa < (int)fb)) goto L_bd8a7e;
  eax = (uint)((esp + 0xcu));
L_bd8a7e: ;
  eax = (uint)((*(uint *)(eax)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return (int)eax;
L_bd8a86: ;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return (int)eax;
}

/* 0x00bd8a90: not lifted: bad insn */
uint FUN_00bd8a90() { ghidra_unimplemented("FUN_00bd8a90"); return 0u; }

/* lifted from 0x00bd8b10 (38 insns) */
int FUN_00bd8b10(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00bd8aa0(ecx));
  edi = (uint)(eax);
  *(uint *)(esp + 0x8u) = (uint)(edi);
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bd8b76;
  eax = (uint)(FUN_010212a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa != fb)) goto L_bd8b76;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = FUNCI_00bbe5f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x344u)));
  fa = ecx; fb = (*(uint *)(esi + 0x340u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x2u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0xcu) = (uint)(eax);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  eax = (uint)((esp + 0x8u));
  if (((int)fa < (int)fb)) goto L_bd8b6e;
  eax = (uint)((esp + 0xcu));
L_bd8b6e: ;
  eax = (uint)((*(uint *)(eax)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return (int)eax;
L_bd8b76: ;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return (int)eax;
}

/* lifted from 0x00bd8f30 (14 insns) */
undefined4 FUN_00bd8f30(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  edx = (uint)((*(uint *)(ecx + 0x62cu)));
  ecx = (uint)((*(uint *)(ecx + 0x630u)));
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fa = edx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_bd8f59;
L_bd8f42: ;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd8f59;
  eax = (uint)((*(uint *)(edx)));
  fa = (*(uint *)(eax + 0x1d8u)) & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  fa = edx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_bd8f42;
L_bd8f59: ;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bd8f60 (44 insns) */
undefined4 FUN_00bd8f60(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  esi = (uint)((*(uint *)(edi + 0x340u)));
  ebx = (uint)((*(uint *)(edi + 0x344u)));
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bd8f9e;
L_bd8f77: ;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd8f9e;
  eax = (uint)((*(uint *)(esi)));
  fa = (*(uint *)(eax + 0x290u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_bd8f95;
  ecx = (uint)((eax + 0x120u));
  eax = (uint)(FUN_00bfc600(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd8f97;
L_bd8f95: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_bd8f97: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_bd8f77;
L_bd8f9e: ;
  esi = (uint)((*(uint *)(edi + 0x354u)));
  edi = (uint)((*(uint *)(edi + 0x358u)));
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bd8fd7;
  edi = (uint)(edi);
L_bd8fb0: ;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd8fd7;
  eax = (uint)((*(uint *)(esi)));
  fa = (*(uint *)(eax + 0x684u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_bd8fce;
  ecx = (uint)((eax + 0x588u));
  eax = (uint)(FUN_00bfc600(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd8fd0;
L_bd8fce: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_bd8fd0: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bd8fb0;
L_bd8fd7: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bd9060 (83 insns) */
uint FUNCI_00bd9060(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  double fp[8];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  stk[77] = a2;
  stk[78] = a3;
  stk[79] = a4;
  esp -= 0xcu;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x324u)));
  eax = (uint)((ebp + 0xc4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esi + 0x2e3u) = (uchar)(0x0u);
  FUN_00bebdd0(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)(FUN_00b3d4d0());
  eax = (uint)((*(uint *)(eax + 0x2cu)));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa == fb)) goto L_bd90ab;
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_bd90ab;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d480());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ac8d60(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bd9135;
L_bd90ab: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x6cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x6cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd90e0;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x6cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x6cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(esp + 0x18u) = (uint)(0x5f4e0a8u);
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_bd90e8;
L_bd90e0: ;
  *(uint *)(esp + 0x18u) = (uint)(0x5f4e0b2u);
L_bd90e8: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d240());
  fp[0] = (double)(1.0);
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(eax);
  *(float *)(esp) = (float)fp[0];
  edi = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  fa = edi; fb = 0x5cu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi; fb = 0x120u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x34u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bd9135: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd9140 (57 insns) */
uint FUNCI_00bd9140(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  double fp[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  esp -= 0x14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0u);
  fr = 0u;
  *(uchar *)(ecx + 0x2e5u) = (uchar)((ebx & 0xffu));
  eax = (uint)((*(uint *)(ecx + 0x344u)));
  fa = eax; fb = (*(uint *)(ecx + 0x340u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x4u) = (uint)(ecx);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  *(uint *)(esp + 0x8u) = (uint)(eax);
  if (((int)fa <= (int)fb)) goto L_bd91cf;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  goto L_bd9174;
L_bd9170: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
L_bd9174: ;
  eax = (uint)((*(uint *)(ecx + 0x340u)));
  esi = (uint)((*(uint *)(eax + ebx * 4u)));
  eax = (uint)(FUN_00b3d240());
  fp[0] = (double)(1.0);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  edx = (uint)((*(uint *)(ecx)));
  ebp = (uint)(eax);
  edi = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = 0x5cu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(0x5f4d3ceu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x14u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bd9170;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_bd91cf: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd91e0 (32 insns) */
undefined4 FUN_00bd91e0(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x540u)));
  fa = eax; fb = 0x0u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_bd9222;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_bd920b;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_bd9244;
  fa = (*(uint *)(ecx + 0x29cu)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bd9204;
  tmp = (uint)(((uint)GIMG(0x156e254u))); esp -= 4u; *(uint *)esp = tmp;
  goto L_bd9237;
L_bd9204: ;
  tmp = (uint)(((uint)GIMG(0x156e260u))); esp -= 4u; *(uint *)esp = tmp;
  goto L_bd9237;
L_bd920b: ;
  fa = (*(uint *)(ecx + 0x29cu)) & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_bd921b;
  tmp = (uint)(((uint)GIMG(0x156e284u))); esp -= 4u; *(uint *)esp = tmp;
  goto L_bd9237;
L_bd921b: ;
  tmp = (uint)(((uint)GIMG(0x156e290u))); esp -= 4u; *(uint *)esp = tmp;
  goto L_bd9237;
L_bd9222: ;
  fa = (*(uint *)(ecx + 0x29cu)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_bd9232;
  tmp = (uint)(((uint)GIMG(0x156e278u))); esp -= 4u; *(uint *)esp = tmp;
  goto L_bd9237;
L_bd9232: ;
  tmp = (uint)(((uint)GIMG(0x156e26cu))); esp -= 4u; *(uint *)esp = tmp;
L_bd9237: ;
  tmp = (uint)(((uint)GIMG(0x156e29cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00809db0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_bd9244: ;
  eax = (uint)(FUN_00b3d380());
  tmp = (uint)(0x4bf38a7u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUNCI_00b32220(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bd9244 (5 insns) */
uint FUN_00bd9244(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)(FUN_00b3d380());
  tmp = (uint)(0x4bf38a7u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUNCI_00b32220(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

uint LAB_00bd9244(void) { return FUN_00bd9244(); }

/* lifted from 0x00bd9440 (12 insns) */
uint FUNCI_00bd9440(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  eax = (uint)((*(uint *)(ecx + 0x344u)));
  fp[0] = (double)(*(float *)(esp + 0x4u));
  fa = eax; fb = (*(uint *)(ecx + 0x340u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((*(uint *)(ecx + 0x64cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169c254u)));
  fp[0] = (double)(FUN_00ceeb20(*(uint *)esp, *(uint *)(esp + 0x4u), ghidra_u2f(*(uint *)(esp + 0x8u))));
  esp += 0xcu;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bd9470 (3 insns) */
// upstream: Simulator::cCity::SetIsPlayerCity (vtable_names.txt)
uint Simulator_cCity_SetIsPlayerCity(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x204u)));
  fp[0] = (double)(*(float *)(eax + 0x25cu));
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bd94a0 (115 insns) [esp_unbalanced] */
uint FUNCI_00bd94a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[87];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[84]; stk[84] = 0u;
  stk[85] = a0;
  stk[86] = a1;
  esp -= 0x38u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  eax = (uint)((*(uint *)(ebx + 0x324u)));
  fp[0] = (double)(*(float *)(eax + 0x25cu));
  edx = (uint)((*(uint *)(ebx + 0x120u)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  *(float *)(esp + 0x4u) = (float)fp[0];
  fp[0] = (double)(0.0);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ebx + 0x120u));
  *(float *)(esp) = (float)fp[0];
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  edi = (uint)((ebx + 0x4b4u));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x4u; /* fix_lift_stack E */
  fp[0] = (double)(*(float *)(esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUN_00af9cf0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1468460u)));
  eax = (uint)((*(uint *)(esp + 0x48u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00afec00(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  eax = (uint)((*(uint *)(ebx + 0x358u)));
  fa = eax; fb = (*(uint *)(ebx + 0x354u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x48u) = (uint)(0x0u);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0xcu) = (uint)(eax);
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bd9612;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
L_bd9530: ;
  ecx = (uint)((*(uint *)(ebx + 0x354u)));
  edx = (uint)((*(uint *)(esp + 0x4cu)));
  ebp = (uint)((*(uint *)(ecx + edx * 4u)));
  eax = (uint)((*(uint *)(ebp + 0x34u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  esi = (uint)((ebp + 0x34u));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebx + 0x4b4u));
  eax = (uint)(FUN_00afad70(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_bd95fe;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00afa030(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  xm[0].u[0] = *(uint *)(edi + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(edi + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((esp + 0x14u));
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(edi + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x58u)));
  ecx = (uint)((esp + 0x2cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax + 0x4u));
  xm[2].u[0] = *(uint *)(esp + 0x1cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax + 0x8u));
  edi = (uint)((*(uint *)(esi)));
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x40u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  *(uint *)(esp + 0x30u) = xm[1].u[0];
  *(uint *)(esp + 0x34u) = xm[2].u[0];
  fa = edi; fb = 0x3cu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b7f250(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edi)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bd95fe: ;
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x10u)) & 0xffffffffu;
  *(uint *)(esp + 0x4cu) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_bd9530;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_bd9612: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x38u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd9660 (72 insns) */
undefined4 FUN_00bd9660(void *this, int *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  esp -= 0x10u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((*(uint *)(ebp + 0x70u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ebp + 0x70u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x450u));
  eax = (uint)(FUN_00afad70(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bd96c9;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)FUN_00afa030(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x38u)));
  edi = (uint)((ebx + 0xcu));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)((*(uint *)(esi)));
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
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
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return (undefined4)eax;
L_bd96c9: ;
  eax = (uint)((*(uint *)(edi + 0x320u)));
  ebx = (uint)((*(uint *)(esi)));
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebx + 0x38u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)((*(uint *)(edi + 0x320u)));
  edx = (uint)((*(uint *)(edi + 0x34u)));
  eax = (uint)((*(uint *)(edx + 0x30u)));
  ecx = (uint)((edi + 0x34u));
  edi = (uint)((*(uint *)(esi)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(edi + 0x3cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bd9710 (117 insns) */
undefined4 FUN_00bd9710(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x1cu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)((*(uint *)(edi + 0x324u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x6cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_bd9762;
  ecx = (uint)((*(uint *)(edi + 0x324u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x6cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_bd9762;
  eax = (uint)((*(uint *)((uint)GIMG(0x168bd70u))));
  *(uint *)(edi + 0x32cu) = (uint)(eax);
  ecx = (uint)((*(uint *)((uint)GIMG(0x168bd74u))));
  *(uint *)(edi + 0x330u) = (uint)(ecx);
  edx = (uint)((*(uint *)((uint)GIMG(0x168bd78u))));
  *(uint *)(edi + 0x334u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return (undefined4)eax;
L_bd9762: ;
  ecx = (uint)((*(uint *)(edi + 0x324u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00bec2d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(edi + 0x32cu) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  esi = (uint)((edi + 0x32cu));
  *(uint *)(esi + 0x4u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(edi + 0x324u)));
  *(uint *)(esi + 0x8u) = (uint)(eax);
  eax = (uint)(FUN_00bec190(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[1].u[0] = *(uint *)(esi + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x20u));
  xm[0].u[0] = *(uint *)(esi + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x1cu));
  xm[3].u[0] = *(uint *)(esi); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(esp + 0x18u));
  *(uint *)(esp + 0x14u) = xm[1].u[0];
  fp[0] = (double)(*(float *)(esp + 0x14u));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fp[0] = fp[0] * fp[0];
  *(uint *)(esp + 0xcu) = xm[3].u[0];
  fp[1] = (double)(*(float *)(esp + 0x10u));
  edi = (uint)(0u);
  fr = 0u;
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0xcu));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x8u) = (float)fp[0];
  xm[4].u[0] = *(uint *)(esp + 0x8u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2] = xm[4];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[3].u[0] = *(uint *)((uint)GIMG(0x13eeda0u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[3].u[0] = *(uint *)(esi); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esi + 0x4u));
  *(uint *)(esp + 0x14u) = xm[1].u[0];
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esi + 0x8u));
  xm[3].f[0] = (float)(xm[3].f[0] + xm[2].f[0]);
  *(uint *)(esp + 0xcu) = xm[2].u[0];
  *(uint *)(esi) = xm[3].u[0];
  *(uint *)(esi + 0x4u) = xm[0].u[0];
  *(uint *)(esi + 0x8u) = xm[1].u[0];
L_bd9854: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c9e8e0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bd9897;
  xm[0].u[0] = *(uint *)(esi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0xcu));
  *(uint *)(esi) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x10u));
  *(uint *)(esi + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x14u));
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = 0x8u & 0xffffffffu;
  *(uint *)(esi + 0x8u) = xm[0].u[0];
  if (((int)fa < (int)fb)) goto L_bd9854;
L_bd9897: ;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)FUN_00b81630(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esi) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0x4u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esi + 0x8u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bd9a00 (33 insns) */
uint FUNCI_00bd9a00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  ghidra_xmm xm[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  esp -= 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x18u)));
  xm[0].u[0] = *(uint *)(esi + 0xc4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0xc8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edi = (uint)(ecx);
  edx = (uint)((*(uint *)(edi + 0x120u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0xccu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((edi + 0x120u));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x10u));
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xaa9a8ed7u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x459570ddu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00cf74c0());
  ecx = (uint)(eax);
  eax = FUNCI_00cf9110(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd9ca0 (24 insns) */
uint FUN_00bd9ca0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(ecx + 0x320u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bd9ccf;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x8cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  *(float *)(ecx) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x4u));
  *(float *)(ecx + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x8u));
  eax = (uint)(ecx);
  *(float *)(ecx + 0x8u) = (float)fp[0];
  ghidra_edx = edx; return eax;
L_bd9ccf: ;
  ecx = (uint)((*(uint *)(ecx + 0x324u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00bec190(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd9cf0 (13 insns) */
uint FUN_00bd9cf0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(ecx + 0x590u)));
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25fb0(ecx));
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  if ((fa != fb)) goto L_bd9d14;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00f67d90(ecx));
  ghidra_edx = edx; return eax;
L_bd9d14: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bd9e40 (2 insns) */
undefined4 FUN_00bd9e40(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ecx = (uint)((*(uint *)(ecx + 0x590u)));
  eax = (uint)FUN_00bef950(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bda3b0 (71 insns) */
uint FUNCI_00bda3b0(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  uint fc = 0u;
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bda3da;
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bda3da: ;
  edx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esi)));
  ecx = (uint)((esp + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bda455;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bda455;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(ushort *)(ecx + 0x12u)));
  fa = (eax & 0xffffu) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa == fb)) goto L_bda42a;
  fa = (eax & 0xffffu) & 0xffffu; fb = 0x10u & 0xffffu;
  if ((fa == fb)) goto L_bda42a;
  eax = (uint)(((uint)GIMG(0x15d9c68u)));
  goto L_bda43d;
L_bda42a: ;
  fr = (*(uchar *)(ecx + 0x10u)) & 0x30u;
  if ((fr == 0u)) goto L_bda434;
  eax = (uint)((*(uint *)(ecx)));
  goto L_bda43d;
L_bda434: ;
  eax = (uint)((eax & 0xffffu));
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = ecx;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
L_bda43d: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  esi = (uint)((*(uint *)(eax)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bda44e;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bda44e: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_bda455: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bda464;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bda464: ;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bda500 (48 insns) */
uint FUN_00bda500(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[723];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  stk[719] = a1;
  stk[720] = a2;
  stk[721] = a3;
  stk[722] = a4;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xa20u)));
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa2cu)));
  esi = (uint)((*(uint *)(edi + 0x4u)));
  fa = esi; fb = (*(uint *)(edi));
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)(ebx);
  fb = (0x7u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0xcu) = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esi = (uint)((*(uint *)(edi)));
  edi = (uint)((*(uint *)(edi + 0x4u)));
  esp += 0x10u;
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bda575;
L_bda550: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156e448u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fa = esi; fb = 0xffffff80u;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bda550;
L_bda575: ;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ecx = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bda590 (24 insns) */
uint FUN_00bda590(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(eax + 0x4u)));
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bda5c2;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x10u)));
L_bda5a4: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_bda5ba;
  tmp = (uint)(((uint)GIMG(0x146849cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156e448u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_bda5ba: ;
  fa = esi; fb = 0xffffff80u;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bda5a4;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bda5c2: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bda5d0 (48 insns) */
uint FUN_00bda5d0(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[723];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  stk[719] = a1;
  stk[720] = a2;
  stk[721] = a3;
  stk[722] = a4;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xa20u)));
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa2cu)));
  esi = (uint)((*(uint *)(edi + 0x4u)));
  fa = esi; fb = (*(uint *)(edi));
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)(ebx);
  fb = (0x5u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0xcu) = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esi = (uint)((*(uint *)(edi)));
  edi = (uint)((*(uint *)(edi + 0x4u)));
  esp += 0x10u;
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bda645;
L_bda620: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156e880u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fa = esi; fb = 0x20u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bda620;
L_bda645: ;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ecx = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bda660 (24 insns) */
uint FUN_00bda660(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(eax + 0x4u)));
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bda692;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x10u)));
L_bda674: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_bda68a;
  tmp = (uint)(((uint)GIMG(0x146847cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156e880u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_bda68a: ;
  fa = esi; fb = 0x20u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bda674;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bda692: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bda6d0 (25 insns) */
uint FUNCI_00bda6d0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa >= fb)) goto L_bda702;
  edi = (uint)(edi);
L_bda6e0: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bda6ee;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bda6ee: ;
  ecx = (uint)((*(uint *)(esi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bda6fb;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bda6fb: ;
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa < fb)) goto L_bda6e0;
L_bda702: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bda850 (24 insns) */
undefined4 FUN_00bda850(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  uint a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  double fp[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_bda88c;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
L_bda861: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bda881;
  fp[0] = (double)(*(float *)(ecx));
  *(float *)(eax) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x4u));
  *(float *)(eax + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x8u));
  *(float *)(eax + 0x8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0xcu));
  *(float *)(eax + 0xcu) = (float)fp[0];
  esi = (uint)((*(uint *)(ecx + 0x10u)));
  *(uint *)(eax + 0x10u) = (uint)(esi);
L_bda881: ;
  fa = ecx; fb = 0x14u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = 0x14u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_bda861;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_bda88c: ;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bda930 (33 insns) */
int FUN_00bda930(int *param_1, int *param_2, int param_3)
{
  uint a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bda96e;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x18u)));
L_bda943: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bda951;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bda951: ;
  ecx = (uint)((*(uint *)(esi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bda95e;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bda95e: ;
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_bda943;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return (int)eax;
L_bda96e: ;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return (int)eax;
}

/* lifted from 0x00bdaa90 (28 insns) */
undefined4 FUN_00bdaa90(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  uint a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  double fp[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  fa = ecx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_bdaad7;
L_bdaaa1: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdaacd;
  fp[0] = (double)(*(float *)(ecx));
  *(float *)(eax) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x4u));
  *(float *)(eax + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(ecx + 0x8u));
  *(float *)(eax + 0x8u) = (float)fp[0];
  edx = (uint)((*(uint *)(ecx + 0xcu)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x10u)));
  *(uint *)(eax + 0x10u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x14u)));
  *(uint *)(eax + 0x14u) = (uint)(edx);
  edx = (edx & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x18u))) & 0xffu);
  *(uchar *)(eax + 0x18u) = (uchar)((edx & 0xffu));
L_bdaacd: ;
  fa = ecx; fb = 0x1cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax; fb = 0x1cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_bdaaa1;
L_bdaad7: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bdac00 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_7dac00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1468664u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156e2a0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdac20 (2 insns) */
uint FUN_00bdac20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x100u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd7ad0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdac30 (2 insns) */
uint FUN_00bdac30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x38u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bdc880(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdac40 (2 insns) */
uint FUN_00bdac40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x100u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd7a10(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdac50 (2 insns) */
uint FUN_00bdac50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bdc880(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdac60 (2 insns) */
uint FUN_00bdac60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x100u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_7dac00(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdac70 (2 insns) */
uint FUN_00bdac70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x100u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bdc880(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdac80 (2 insns) */
uint FUN_00bdac80(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x38u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd7ad0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdac90 (2 insns) */
uint FUN_00bdac90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x100u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd7b90(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdaca0 (2 insns) */
uint FUN_00bdaca0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x38u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd7a10(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdacb0 (2 insns) */
uint FUN_00bdacb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x38u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdacc0 (2 insns) */
uint FUN_00bdacc0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x100u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdacd0 (2 insns) */
uint FUN_00bdacd0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x100u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdace0 (35 insns) */
uint FUNCI_00bdace0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x38u));
  ebx = (uint)((esi + 0x100u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x1468610u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x1468600u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x1468598u)));
  *(uint *)(ebx) = (uint)(((uint)GIMG(0x14684d0u)));
  ecx = (uint)((*(uint *)(esi + 0x208u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdad18;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdad18: ;
  ecx = (uint)((esi + 0x1f4u));
  eax = (uint)FUN_00ae6970(ecx); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esi + 0x1e0u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdad3c;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdad3c;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdad3c: ;
  ecx = (uint)(ebx);
  eax = FUNCI_00c8a420(ecx); edx = ghidra_edx;
  ecx = (uint)(edi);
  eax = FUNCI_00bfcd00(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdad60 (101 insns) */
uint FUNCI_00bdad60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdad7d;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x137e8e0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  goto L_bdad7f;
L_bdad7d: ;
  eax = (uint)(0u);
  fr = 0u;
L_bdad7f: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0x1f8u)));
  fa = edi; fb = (*(uint *)(esi + 0x1f4u));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  ecx = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  edx = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bdae30;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
L_bdada0: ;
  fr = edx & edx;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_bdadba;
  ebp = (uint)((*(uint *)(esi + 0x1f4u)));
  fa = (*(uint *)(ebp + ecx * 4u + 0x0u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) edx = (uint)(ecx);
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bdada0;
  fr = edx & edx;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_bdae2f;
L_bdadba: ;
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edx & 0xffffffffu; fb = edi & 0xffffffffu;
  eax = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(edx);
  if (((int)fa >= (int)fb)) goto L_bdae13;
  goto L_bdadd0;
L_bdadd0: ;
  ecx = (uint)((*(uint *)(esi + 0x1f4u)));
  ebx = (uint)((*(uint *)(ecx + eax * 4u + 0x4u)));
  ebp = (uint)((ecx + eax * 4u));
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  fa = ebx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_bdae06;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bdadf8;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
L_bdadf8: ;
  *(uint *)(ebp + 0x0u) = (uint)(ebx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdae06;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdae06: ;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_bdadd0;
L_bdae13: ;
  fa = (*(uint *)(esi + 0x1f8u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x1f8u) = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0x1f8u)));
  ecx = (uint)((*(uint *)(eax)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdae2d;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdae2d: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_bdae2f: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_bdae30: ;
  fa = (*(uint *)(esi + 0x1d8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  if ((fa == fb)) goto L_bdae89;
  ecx = (uint)((*(uint *)(esi + 0x1f4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x1f8u)) & 0xffffffffu;
  if ((fa != fb)) goto L_bdae64;
  *(uint *)(esi + 0x1d8u) = (uint)(0x1u);
  *(uint *)(esi + 0x1dcu) = (uint)(0xffffffffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bdae64: ;
  edx = (uint)((*(uint *)(esi + 0x1f4u)));
  *(uint *)(esi + 0x1d8u) = (uint)(0x2u);
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)((eax + 0x508u));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(esi + 0x1dcu) = (uint)(eax);
L_bdae89: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdadba (67 insns) [esp_unbalanced] */
uint FUN_00bdadba(uint p_ecx, uint p_edx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[64]; stk[64] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  fa = edi;
  fr = (fa - 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edx & 0xffffffffu; fb = edi & 0xffffffffu;
  eax = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(edx);
  if (((int)fa >= (int)fb)) goto L_bdae13;
  goto L_bdadd0;
L_bdadd0: ;
  ecx = (uint)((*(uint *)(esi + 0x1f4u)));
  ebx = (uint)((*(uint *)(ecx + eax * 4u + 0x4u)));
  ebp = (uint)((ecx + eax * 4u));
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  fa = ebx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_bdae06;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bdadf8;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
L_bdadf8: ;
  *(uint *)(ebp + 0x0u) = (uint)(ebx);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdae06;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdae06: ;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_bdadd0;
L_bdae13: ;
  fa = (*(uint *)(esi + 0x1f8u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x1f8u) = (uint)(fr);
  eax = (uint)((*(uint *)(esi + 0x1f8u)));
  ecx = (uint)((*(uint *)(eax)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdae2d;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdae2d: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fa = (*(uint *)(esi + 0x1d8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  if ((fa == fb)) goto L_bdae89;
  ecx = (uint)((*(uint *)(esi + 0x1f4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x1f8u)) & 0xffffffffu;
  if ((fa != fb)) goto L_bdae64;
  *(uint *)(esi + 0x1d8u) = (uint)(0x1u);
  *(uint *)(esi + 0x1dcu) = (uint)(0xffffffffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bdae64: ;
  edx = (uint)((*(uint *)(esi + 0x1f4u)));
  *(uint *)(esi + 0x1d8u) = (uint)(0x2u);
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)((eax + 0x508u));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x10u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  *(uint *)(esi + 0x1dcu) = (uint)(eax);
L_bdae89: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00bdadba(uint p_ecx, uint p_edx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5) { return FUN_00bdadba(p_ecx, p_edx, a0, a1, a2, a3, a4, a5); }

/* lifted from 0x00bdaf50 (103 insns) */
uint FUNCI_00bdaf50(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[92];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[91]; stk[91] = 0u;
  esp -= 0x50u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)((*(uint *)(edi + 0x324u)));
  ebx = (uint)(0u);
  fr = 0u;
  eax = (uint)((esp + 0x4cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x50u) = (uint)(ebx);
  *(uint *)(esp + 0x54u) = (uint)(ebx);
  *(uint *)(esp + 0x58u) = (uint)(ebx);
  FUN_00bed3c0(ecx, *(uint *)esp);
  esp += 0x4u;
  ebp = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x10u) = (uint)(ebp);
L_bdaf80: ;
  ecx = (uint)((*(uint *)(edi + 0x62cu)));
  eax = (uint)((*(uint *)(ebx + ecx * 1u)));
  edx = (uint)((*(uint *)(eax + 0x100u)));
  edx = (uint)((*(uint *)(edx + 0x38u)));
  ecx = (uint)((eax + 0x100u));
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  fa = eax; fb = ebp;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0x58u)));
  esi = (uint)((eax + ebp * 1u));
  eax = (uint)((esp + 0x30u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].u[0] = *(uint *)(esi + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax + 0x8u));
  xm[2].u[0] = *(uint *)(esi + 0x4u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax + 0x4u));
  xm[1].u[0] = *(uint *)(esi); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax));
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x20u));
  *(uint *)(esp + 0x1cu) = xm[2].u[0];
  fp[0] = fp[0] * fp[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  fp[1] = (double)(*(float *)(esp + 0x1cu));
  eax = (uint)((*(uint *)(edi + 0x62cu)));
  fp[1] = fp[1] * fp[1];
  esi = (uint)((*(uint *)(ebx + eax * 1u)));
  ecx = (uint)((*(uint *)(esp + 0x4cu)));
  eax = (uint)((ecx + ebp * 1u));
  fp[0] = fp[0] + fp[1];
  edx = (uint)((esp + 0x24u));
  fp[1] = (double)(*(float *)(esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fp[1] = fp[1] * fp[1];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x44u));
  fa = esi; fb = 0x100u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fp[0] = fp[0] + fp[1];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x20u) = (float)fp[0];
  xm[4].u[0] = *(uint *)(esp + 0x20u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[3] = xm[4];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[1] = xm[4];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  *(uint *)(esp + 0x30u) = xm[3].u[0];
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  ebp = (uint)((*(uint *)(esi)));
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b7f250(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edx = (uint)((*(uint *)(ebp + 0x3cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebp; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(ebp);
  fa = ebx & 0xffffffffu; fb = 0x10u & 0xffffffffu;
  if ((fa < fb)) goto L_bdaf80;
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdb09d;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdb09d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdb09d: ;
  esp += 0x50u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdb0b0 (103 insns) */
uint FUNCI_00bdb0b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  edx = (uint)((*(uint *)(ecx + 0x320u)));
  esp -= 0x1cu;
  *(uchar *)(ecx + 0x2e6u) = (uchar)(0x0u);
  fr = edx & edx;
  if ((fr == 0u)) goto L_bdb1f5;
  eax = (uint)((*(uint *)(ecx + 0x29cu)));
  fa = eax; fb = 0x0u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_bdb0ef;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_bdb0e8;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_bdb0f6;
  ebp = (uint)(0x5f22835u);
  goto L_bdb0fa;
L_bdb0e8: ;
  ebp = (uint)(0x5f2281eu);
  goto L_bdb0fa;
L_bdb0ef: ;
  ebp = (uint)(0x4aef54cu);
  goto L_bdb0fa;
L_bdb0f6: ;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
L_bdb0fa: ;
  eax = (uint)((*(uint *)(edx + 0x34u)));
  esi = (uint)((edx + 0x34u));
  edx = (uint)((*(uint *)(eax + 0x68u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax + 0x8u));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fp[1] = (double)(*(float *)(eax + 0x4u));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fp[2] = (double)(*(float *)(esp + 0x10u));
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fp[2] = fp[2] * fp[2];
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fp[3] = (double)(fp[1]);
  eax = (uint)((*(uint *)(esi)));
  fp[1] = fp[1] * fp[3];
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  fp[1] = fp[1] + fp[2];
  fp[2] = (double)(fp[0]);
  fp[0] = fp[0] * fp[2];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x10u) = (float)fp[0];
  xm[3].u[0] = *(uint *)(esp + 0x10u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[4] = xm[0];
  xm[0].u[0] = *(uint *)(edi + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[4].f[0]);
  *(uint *)(esp + 0x14u) = xm[3].u[0];
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  *(uint *)(esp + 0x18u) = xm[3].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(eax));
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x1cu));
  xm[2] = xm[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x18u));
  *(uint *)(esp + 0x20u) = xm[2].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  eax = (uint)(FUN_00b3d240());
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edi = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fa = edi; fb = 0x60u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bdb1f5: ;
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdb280 (91 insns) */
undefined4 FUN_00bdb280(void *this, int param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  ulonglong tq;
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  esp -= 0xcu;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1468474u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x560u)));
  fa = ecx; fb = (*(uint *)(esi + 0x55cu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  ebp = (uint)(0u);
  fr = 0u;
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(edi);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  if ((fr == 0u)) goto L_bdb398;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0u);
  fr = 0u;
  goto L_bdb2d0;
L_bdb2d0: ;
  ecx = (uint)((*(uint *)(esi + 0x55cu)));
  edx = (uint)((*(uint *)(ebx + ecx * 1u)));
  ecx = (uint)((*(uint *)(edx + 0x590u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x20u)) & 0xffffffffu;
  if ((fa != fb)) goto L_bdb362;
  eax = (uint)((*(uint *)(esi + 0x55cu)));
  eax = (uint)((*(uint *)(ebx + eax * 1u)));
  edx = (uint)((*(uint *)(eax + 0x120u)));
  ecx = (uint)((eax + 0x120u));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esi + 0x120u)));
  ecx = (uint)((esi + 0x120u));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(eax));
  fp[0] = fp[0] - (double)*(float *)(edi);
  fp[1] = (double)(*(float *)(eax + 0x4u));
  fp[1] = fp[1] - (double)*(float *)(edi + 0x4u);
  fp[2] = (double)(*(float *)(eax + 0x8u));
  fp[2] = fp[2] - (double)*(float *)(edi + 0x8u);
  fp[3] = (double)(fp[1]);
  fp[1] = fp[1] * fp[3];
  fp[3] = (double)(fp[0]);
  fp[0] = fp[0] * fp[3];
  ftmp = fp[2]; fp[2] = fp[1]; fp[1] = ftmp;
  fp[0] = fp[0] + fp[2];
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)(esp + 0x18u) = (float)fp[0];
  fp[1] = (double)(*(float *)(esp + 0x10u));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bdb362;
  ecx = (uint)((*(uint *)(esi + 0x55cu)));
  edx = (uint)((*(uint *)(ebx + ecx * 1u)));
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = (uint)(edx);
L_bdb362: ;
  ecx = (uint)((*(uint *)(esi + 0x560u)));
  fa = ecx; fb = (*(uint *)(esi + 0x55cu));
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
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = ebx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_bdb2d0;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
L_bdb398: ;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bdb5b0 (29 insns) */
uint FUN_00bdb5b0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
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
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((ebx + 0x3ecu));
  eax = (uint)(FUN_00af9ff0(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esp + 0x28u) = (uint)(eax);
  fr = eax & eax;
  if ((fr == 0u)) {
  ghidra_in_ebx = ebx;
  eax = FUN_00bdb7aa(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  ecx = (uint)(eax);
  eax = (uint)(EA_XML_XmlReader_GetResultCode(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdb5f9;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xe9cb8bau); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdb5f9;
  ecx = (uint)((eax + 0x120u));
  eax = (uint)(FUN_008e7f80(ecx));
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) {
  ghidra_in_ebx = ebx;
  eax = FUN_00bdb7aa(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
L_bdb5f9: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(cCity_HasLayoutFlag(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) {
  ghidra_in_ebx = ebx;
  eax = FUN_00bdb7aa(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  edi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(0u);
  fr = 0u;
  eax = FUN_00bdb610(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x00bdb610: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bdb610() { ghidra_unimplemented("FUN_00bdb610"); return 0u; }

/* 0x00bdb731: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bdb731() { ghidra_unimplemented("FUN_00bdb731"); return 0u; }

uint LAB_00bdb731() { ghidra_unimplemented("LAB_00bdb731"); return 0u; }

/* lifted from 0x00bdb7aa (20 insns) [esp_unbalanced] */
uint FUN_00bdb7aa(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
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
  eax = (uint)((*(uint *)(esp + 0x14u)));
  esi = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax; fb = 0xeu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(esi);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = 0xc4u & 0xffffffffu;
  if ((fa < fb)) {
  ghidra_in_ebx = ebx;
  eax = FUN_00bdb5b0(*(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  eax = (uint)((*(uint *)(esp + 0x34u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdb7db;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax) = (uint)(ecx);
L_bdb7db: ;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

uint LAB_00bdb7aa(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12) { return FUN_00bdb7aa(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12); }

/* lifted from 0x00bdb7f0 (47 insns) */
uint FUNCI_00bdb7f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fa = eax & 0xffffffffu; fb = 0xff10521u & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if (((int)fa > (int)fb)) goto L_bdb81b;
  if ((fa == fb)) goto L_bdb822;
  fa = eax & 0xffffffffu; fb = 0x1a55e4du & 0xffffffffu;
  if ((fa == fb)) goto L_bdb814;
  fa = eax & 0xffffffffu; fb = 0xecade42u & 0xffffffffu;
  if ((fa != fb)) goto L_bdb822;
  edi = (uint)(0x47c10953u);
  goto L_bdb82e;
L_bdb814: ;
  edi = (uint)(0x72c49181u);
  goto L_bdb82e;
L_bdb81b: ;
  fa = eax & 0xffffffffu; fb = 0x1007ae63u & 0xffffffffu;
  if ((fa == fb)) goto L_bdb829;
L_bdb822: ;
  edi = (uint)(0x4e3f7777u);
  goto L_bdb82e;
L_bdb829: ;
  edi = (uint)(0x99e92f05u);
L_bdb82e: ;
  esi = (uint)((*(uint *)(ecx + 0x590u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_bdb86e;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00bf9770(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_bdb84d;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00bf9780(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdb84d: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(ebx + 0x34u)));
  fa = ebx; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00bf9770(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebp + 0x94u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bdb86e: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdb880 (43 insns) */
uint FUN_00bdb880(void *this, int param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax; fb = 0x0u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_bdb90e;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_bdb8b3;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_bdb89c;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return (uint)eax;
L_bdb89c: ;
  eax = (uint)((*(uint *)(ecx + 0x590u)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(eax + 0x298u)) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  ecx = (ecx & 0xffffff00u) | ((uint)((((int)fa >= (int)fb)) ? 1u : 0u) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ecx & 0xffu)) & 0xffu);
  ghidra_edx = edx; return (uint)eax;
L_bdb8b3: ;
  xm[0].u[0] = *(uint *)(ecx + 0x32cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x168bd70u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_bdb8f2;
  xm[0].u[0] = *(uint *)(ecx + 0x330u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x168bd74u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_bdb8f2;
  xm[0].u[0] = *(uint *)(ecx + 0x334u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x168bd78u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_bdb909;
L_bdb8f2: ;
  edx = (uint)((*(uint *)(ecx + 0x590u)));
  fa = (*(uint *)(edx + 0x298u)) & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bdb909;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return (uint)eax;
L_bdb909: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return (uint)eax;
L_bdb90e: ;
  eax = (uint)((*(uint *)(ecx + 0x590u)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(eax + 0x298u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  ecx = (ecx & 0xffffff00u) | ((uint)((((int)fa >= (int)fb)) ? 1u : 0u) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ecx & 0xffu)) & 0xffu);
  ghidra_edx = edx; return (uint)eax;
}

/* lifted from 0x00bdb960 (85 insns) */
uint FUNCI_00bdb960(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  esp -= 0x10u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14853b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1473c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x8u) = (uint)(0x0u);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdb9a9;
  *(uint *)(esp + 0x8u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdb9a9: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x6b3f727bu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bdba31;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdba35;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x39d48e7u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  esi = (uint)(0xdu);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bdb9fb;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (esi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_bdb9fb;
  eax = (uint)(FUN_0041ea70(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
L_bdb9fb: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdba35;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x78aeaf4bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bdba31;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (esi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_bdba31;
  eax = (uint)(FUN_0041ea70(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
L_bdba31: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
L_bdba35: ;
  eax = (uint)((*(uint *)(edi + 0x344u)));
  fa = eax; fb = (*(uint *)(edi + 0x340u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  fp[0] = (double)((double)*(int *)(esp + 0x14u));
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_bdba56;
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13f4fd0u));
L_bdba56: ;
  fp[0] = fp[0] * (double)*(float *)(esp + 0xcu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fp[0] = fp[0] + (double)*(float *)(esp + 0x8u);
  *(float *)(esp + 0xcu) = (float)fp[0];
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdba75;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(esp + 0xcu));
L_bdba75: ;
  esp += 0x10u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bdba80 (9 insns) */
uint FUN_00bdba80(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  double fp[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(*(float *)(ecx + 0x53cu));
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x1485718u));
  fp[0] = ghidra_sqrt(fp[0]);
  *(float *)(esp) = (float)fp[0];
  eax = FUNCI_00bdb960(ecx); edx = ghidra_edx; fp[0] = ghidra_st0;
  fp[0] = fp[0] * (double)*(float *)(esp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00bdbbb0 (32 insns) [esp_unbalanced] */
uint FUNCI_00bdbbb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  esp -= 0x10u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  edi = (uint)(0xau);
L_bdbbc5: ;
  ecx = (uint)(esi);
  eax = FUNCI_00bdb960(ecx); edx = ghidra_edx; fp[0] = ghidra_st0;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00b83620(ecx, *(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u))));
  esp += 0x8u;
  fp[0] = fp[0] + (double)*(float *)(esp + 0x8u);
  fa = edi; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  *(float *)(esp + 0x8u) = (float)fp[0];
  if ((!(fr == 0u))) goto L_bdbbc5;
  xm[0].u[0] = *(uint *)(esp + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x148886cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x53cu) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdbc20 (151 insns) */
uint FUNCI_00bdbc20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  esp -= 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x764u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdbc3b;
  FUN_00bd9dd0(ecx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
L_bdbc3b: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x790u));
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  eax = (uint)(FUN_00b3d240());
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x74u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_bdbc70;
  ecx = (uint)((*(uint *)(esi + 0x590u)));
  eax = (uint)FUN_00bef950(ecx); edx = ghidra_edx;
  fa = eax; fb = 0x504u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_bdbc70: ;
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156e16cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x168bd70u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x30u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  ebx = (uint)((*(uint *)(esi + 0x764u)));
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bdbcb1;
  fr = edi & edi;
  if ((fr == 0u)) goto L_bdbca0;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00a02c30(ecx));
L_bdbca0: ;
  *(uint *)(esi + 0x764u) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_bdbcb1;
  ecx = (uint)(ebx);
  eax = (uint)FUN_00a05270(ecx); edx = ghidra_edx;
L_bdbcb1: ;
  ecx = (uint)((*(uint *)(esi + 0x764u)));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdbe3f;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  FUN_00a04c80(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x320u)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  edi = (uint)((*(uint *)(esi + 0x764u)));
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(edi + 0x4u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(edi + 0x8u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(edi + 0xcu) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0x320u)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(edx + 0x30u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[2].u[0] = *(uint *)(eax + 0x4u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0xcu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  eax = (uint)((*(uint *)(esi + 0x764u)));
  fa = eax; fb = 0x10u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x8u) = xm[2].u[0];
  xm[2].u[0] = *(uint *)((uint)GIMG(0x13eb8b0u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax) = (uint)(ecx);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ xm[2].u[k_]; }
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  edx = (uint)((*(uint *)(esp + 0xcu)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ebc4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = (uint)(edx);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[1].u[k_] = (xm[1].u[k_]) ^ xm[2].u[k_]; }
  *(uint *)(esp + 0x10u) = xm[3].u[0];
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0x14u) = xm[1].u[0];
  edx = (uint)((*(uint *)(esp + 0x14u)));
  *(uint *)(eax + 0xcu) = (uint)(edx);
  eax = (uint)((*(uint *)(esi + 0x764u)));
  *(uint *)(eax + 0x3cu) = xm[0].u[0];
  ecx = (uint)((*(uint *)(esi + 0x764u)));
  eax = (uint)((*(uint *)(esi + 0x590u)));
  xm[0].u[0] = *(uint *)(eax + 0xc4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0xc8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0xccu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  edx = (uint)((*(uint *)(ecx)));
  fa = eax; fb = 0xc4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((*(uint *)(edx + 0x8u)));
  *(uint *)(ecx + 0x74u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx + 0x78u) = xm[1].u[0];
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(ecx + 0x7cu) = xm[2].u[0];
  tmp = (uint)(0x8bff672au); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(ecx + 0x80u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x764u)));
  edi = (uint)(eax);
  *(uint *)(esi + 0x7b0u) = (uint)(edi);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x764u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x764u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x8ff6177cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x764u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1468460u)));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x24u)));
  tmp = eax;
  eax = (uint)(ghidra_icall_std2(tmp, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x764u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x64be2beu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x764u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x7b4u) = (uint)(eax);
  FUN_00a047d0(ecx, *(uint *)esp);
  esp += 0x4u;
L_bdbe3f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdbf10 (93 insns) */
uint FUNCI_00bdbf10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[88];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[87]; stk[87] = 0u;
  esp -= 0x48u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x168bda0u))); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  eax = (uint)(FUN_01021260());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00fedea0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bdc046;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bdc034;
  tmp = (uint)(0x13u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_01005180(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].q[0] = xm[0].q[1] = 0;
  fda = xm[0].f[0]; fdb = *(float *)(ebx + 0x220u);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_bdc034;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x8u) = (uint)(0x0u);
  eax = (uint)(FUN_0067ddd0());
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdbf8a;
  *(uint *)(esp + 0x8u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdbf8a: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4dbd616u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bdbffd;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)(FUN_00434040(ecx));
  ecx = (uint)((*(uint *)(ebx + 0x324u)));
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00bec190(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(ushort *)(esp + 0x14u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x14u) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x16u));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x16u) = (ushort)(fr);
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x18u)));
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bdbffd: ;
  eax = (uint)(FUN_01021260());
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdc025;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c71e30(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdc025;
  eax = (uint)((*(uint *)(eax + 0x84u)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc798u))));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_01014a80(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_bdc025: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdc034;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdc034: ;
  eax = (uint)(FUN_01029940());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_01029b90(ecx));
  *(float *)(ebx + 0x220u) = (float)fp[0];
L_bdc046: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x48u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdc050 (96 insns) */
uint FUNCI_00bdc050(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[94];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[93]; stk[93] = 0u;
  esp -= 0x60u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  *(uint *)(esp + 0x8u) = (uint)(0x0u);
  eax = (uint)(FUN_0067ddd0());
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdc07d;
  *(uint *)(esp + 0x8u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdc07d: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3d6fa45u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bdc189;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168c354u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168c358u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168c35cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  *(ushort *)(esp + 0x36u) = (ushort)((ecx & 0xffffu));
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)GIMG(0x168c330u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4cu));
  *(ushort *)(esp + 0x38u) = (ushort)((eax & 0xffffu));
  *(uint *)(esp + 0x48u) = xm[0].u[0];
  eax = (uint)(FUN_0041cb40(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(ebx + 0x120u)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  esi = (uint)((ebx + 0x120u));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x38u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  edx = (uint)((*(uint *)(esi)));
  fa = (*(ushort *)(esp + 0x34u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x34u) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x36u));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x36u) = (ushort)(fr);
  *(uint *)(esp + 0x40u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x30u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0059c190(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esi = (uint)(eax);
  ecx = (uint)(0x9u);
  edi = (uint)((esp + 0x50u));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  fa = (*(ushort *)(esp + 0x3cu)); fb = 0x2u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x3cu) = (ushort)(fr);
  esi = (uint)(0x1u);
  fa = (*(ushort *)(esp + 0x3eu)); fb = (esi & 0xffffu);
  fr = (fa + fb) & 0xffffu;
  *(ushort *)(esp + 0x3eu) = (ushort)(fr);
  esp += 0x8u;
  ecx = (uint)(ebx);
  eax = FUNCI_00bdb960(ecx); edx = ghidra_edx; fp[0] = ghidra_st0;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13ef580u));
  fa = (*(ushort *)(esp + 0x36u)); fb = (esi & 0xffffu);
  fr = (fa + fb) & 0xffffu;
  *(ushort *)(esp + 0x36u) = (ushort)(fr);
  eax = (uint)((esp + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp + 0x48u) = (float)fp[0];
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x18u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_bdc189: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdc19a;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u), *(uint *)(esp + 0x48u), *(uint *)(esp + 0x4cu), *(uint *)(esp + 0x50u), *(uint *)(esp + 0x54u), *(uint *)(esp + 0x58u), *(uint *)(esp + 0x5cu)));
L_bdc19a: ;
  esp += 0x60u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdc1a0 (129 insns) [esp_unbalanced] */
undefined4 SP_cCity_LaunchMissileSuperweapon(void *this, int param_1, float *param_2)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1, a1 = (uint)param_2;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[86];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[83]; stk[83] = 0u;
  stk[84] = a0;
  stk[85] = a1;
  esp -= 0x24u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x30u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  ecx = (uint)((*(uint *)(ebp + 0x590u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00bf1780(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  ecx = (uint)((edi + 0x88u));
  eax = (uint)FUN_00bc3110(ecx); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0x38u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00bda200(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fp[0] = (double)(*(float *)(esp + 0x20u));
  fp[0] = fp[0] * fp[0];
  xm[2].u[0] = *(uint *)(esp + 0x1cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  fp[1] = (double)(*(float *)(esp + 0x1cu));
  xm[3].u[0] = *(uint *)(esp + 0x20u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  fp[1] = fp[1] * fp[1];
  esp += 0xcu;
  edx = (uint)((esp + 0xcu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = fp[0] + fp[1];
  eax = (uint)((esp + 0x28u));
  fp[1] = (double)(*(float *)(esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x3cu) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x3cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x14u));
  xm[2].f[0] = (float)(xm[2].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esi * 4u + ((uint)GIMG(0x1468694u))); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[1].f[0]);
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  *(uint *)(esp + 0x20u) = xm[4].u[0];
  *(uint *)(esp + 0x24u) = xm[1].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)FUN_00b81630(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  eax = (uint)((*(uint *)(ebp + 0x320u)));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x18u));
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x1cu));
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(esp + 0x20u));
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[1].u[0];
  *(uint *)(esp + 0x14u) = xm[2].u[0];
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdc2a5;
  fa = eax; fb = 0x34u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_bdc2a7;
L_bdc2a5: ;
  eax = (uint)(0u);
  fr = 0u;
L_bdc2a7: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d390());
  ecx = (uint)(eax);
  eax = FUN_01050070(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0x1cu;
  fa = esi & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_bdc338;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25ca0(ecx));
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(ebx + 0x4u)));
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  edi = (uint)(0u);
  fr = 0u;
  fr = edx & 0xfffffffcu;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bdc337;
  goto L_bdc2f0;
L_bdc2f0: ;
  esi = (uint)((*(uint *)(eax + edi * 4u)));
  ecx = (uint)((*(uint *)(ebp + 0x590u)));
  fa = esi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_bdc328;
  fp[0] = (double)(1.0);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x5776d99u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u))); /* fix_lift_ecx */
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2c0());
  ecx = (uint)(eax);
  eax = FUNCI_00d06240(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x10u;
L_bdc328: ;
  eax = (uint)((*(uint *)(ebx)));
  ecx = (uint)((*(uint *)(ebx + 0x4u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fb = (0x2u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bdc2f0;
L_bdc337: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bdc338: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bdc350 (101 insns) */
undefined4 FUN_00bdc350(void *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[94];
  esp = (uint)&stk[93]; stk[93] = 0u;
  esp -= 0x5cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  fa = (*(uint *)(ebx + 0x764u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdc39c;
  ecx = (uint)((*(uint *)(ebx + 0x768u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdc38d;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(ebx + 0x768u)));
  *(uint *)(ebx + 0x768u) = (uint)(0x0u);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdc38d;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdc38d: ;
  ecx = (uint)((ebx + 0x770u));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x5cu;
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return (undefined4)eax;
L_bdc39c: ;
  ecx = (uint)((*(uint *)(ebx + 0x590u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00bef950(ecx); edx = ghidra_edx;
  fa = eax; fb = 0x504u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = FUNCI_00bdbc20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = (*(uint *)(ebx + 0x768u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  ebp = (uint)((ebx + 0x768u));
  if ((fa != fb)) goto L_bdc48e;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0067ddd0());
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  esi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdc3e5;
  *(uint *)(ebp + 0x0u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdc3e5: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xb332de96u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bdc48d;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x34u));
  eax = (uint)(FUN_00434040(ecx));
  eax = (uint)((*(uint *)(ebx + 0x120u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)((ebx + 0x120u));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x38u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  fa = (*(ushort *)(esp + 0x34u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x34u) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x36u));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x36u) = (ushort)(fr);
  *(uint *)(esp + 0x40u) = (uint)(eax);
  eax = (uint)((*(uint *)(ebx + 0x320u)));
  edx = (uint)((*(uint *)(eax + 0x34u)));
  ecx = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(edx + 0x30u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0059c190(*(uint *)esp, *(uint *)(esp + 0x4u)));
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x18u));
  edi = (uint)((esp + 0x50u));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  fa = (*(ushort *)(esp + 0x3cu)); fb = 0x2u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x3cu) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x3eu));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x3eu) = (ushort)(fr);
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x18u)));
  esp += 0x8u;
  eax = (uint)((esp + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_bdc48d: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_bdc48e: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ecx = (uint)((ebx + 0x770u));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x5cu;
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00bdc4a0 (131 insns) */
uint FUNCI_00bdc4a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[103];
  ghidra_xmm xm[8];
  esp = (uint)&stk[101]; stk[101] = 0u;
  stk[102] = a0;
  esp -= 0x78u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x7d4u)));
  ebp = (uint)((esi + 0x7d4u));
  fr = ecx & ecx;
  ebx = (ebx & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  fa = (*(uchar *)(esp + 0x88u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bdc623;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_bdc645;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0067ddd0());
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  edi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdc4ec;
  *(uint *)(ebp + 0x0u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdc4ec: ;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xc66a87f2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bdc617;
  eax = (uint)((*(uint *)(esi + 0x320u)));
  esi = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x68u)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  xm[3].u[0] = *(uint *)(esp + 0x18u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x1cu));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x20u));
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(esp + 0x24u));
  esp += 0x8u;
  ecx = (uint)((esp + 0x50u));
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  *(uint *)(esp + 0x1cu) = xm[2].u[0];
  eax = (uint)(FUN_00434040(ecx));
  edx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = (*(ushort *)(esp + 0x50u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x50u) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x52u));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x52u) = (ushort)(fr);
  *(uint *)(esp + 0x58u) = (uint)(eax);
  *(uint *)(esp + 0x5cu) = (uint)(ecx);
  *(uint *)(esp + 0x54u) = (uint)(edx);
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x30u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_004a9b40(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esi = (uint)(eax);
  ecx = (uint)(0x9u);
  edi = (uint)((esp + 0x6cu));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  fa = (*(ushort *)(esp + 0x58u)); fb = 0x2u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x58u) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x5au));
  fr = (fa + 1u) & 0xffffu;
  *(ushort *)(esp + 0x5au) = (ushort)(fr);
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x18u)));
  esp += 0x8u;
  eax = (uint)((esp + 0x50u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bdc617: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x78u;
  ghidra_edx = edx; return eax;
L_bdc623: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdc645;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdc645;
  *(uint *)(ebp + 0x0u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdc645: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x78u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdc6f0 (33 insns) */
uint FUN_00bdc6f0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(eax)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(eax + 0x4u)));
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bdc72d;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x10u)));
L_bdc704: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_bdc725;
  ecx = (uint)((*(uint *)(esi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdc716;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bdc716: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdc725;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bdc725: ;
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bdc704;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bdc72d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdc800 (43 insns) */
uint FUN_00bdc800(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ebc58u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x40u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdc878;
  *(uint *)(eax + 0x30u) = (uint)(0x0u);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x13eb90cu)));
  ecx = (uint)(0u);
  fr = 0u;
  edx = (uint)((eax + 0x4u));
  tmp = ghidra_xchg((uint *)(edx), ecx);
  ecx = (uint)(tmp);
  *(uint *)(eax) = (uint)(((uint)GIMG(0x13eb844u)));
  *(uint *)(eax + 0x38u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(eax)));
  esi = (uint)(eax);
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdc848: ;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(esi + 0x30u) = (uint)(0x40fafdfu);
  *(uint *)(esi + 0x8u) = (uint)(ecx);
  eax = (uint)(SP_MessageServer());
  ecx = (uint)((*(uint *)(esi + 0x30u)));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bdc878: ;
  esi = (uint)(0u);
  fr = 0u;
  goto L_bdc848;
}

/* lifted from 0x00bdc8a0 (111 insns) */
uint FUNCI_00bdc8a0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  esp -= 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x2ccu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_bdc99b;
  ecx = (uint)((*(uint *)(esi + 0x2d0u)));
  fr = ecx & ecx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bdc99b;
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x64cu)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bdc970;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  *(uint *)(esi + 0x2ccu) = (uint)(0x2u);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(eax);
  eax = (uint)(FUN_01021090());
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bdc943;
  fp[0] = (double)(1.0);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x526e52du); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01021090());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2c0());
  ecx = (uint)(eax);
  eax = FUNCI_00d06240(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x10u;
  *(float *)(esp + 0x8u) = (float)fp[0];
  eax = (uint)((*(uint *)(esi + 0x120u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)((esi + 0x120u));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(*(float *)(esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00ff5270(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  ecx = (uint)(esi);
  eax = FUNCI_00bdbf10(ecx); edx = ghidra_edx;
L_bdc943: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d240());
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edi = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x5cu)));
  tmp = (uint)(((uint)GIMG(0x168bd70u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fa = edi; fb = 0x60u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(0x2df3697u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bdc970: ;
  edi = (uint)(0x1u);
  fa = (*(uint *)(esi + 0x2ccu)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bdc9b2;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  fp[0] = (double)(FUN_009360d0(ecx));
  fp[1] = (double)(*(float *)((uint)GIMG(0x147105cu)));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bdc9b2;
  fa = (*(uint *)(esi + 0x2d0u)); fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x2d0u) = (uint)(fr);
  goto L_bdc9b2;
L_bdc99b: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdc9b2;
  fa = (*(uint *)(esi + 0x2d0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_bdc9b2;
  *(uint *)(esi + 0x2ccu) = (uint)(0x0u);
L_bdc9b2: ;
  xm[0].u[0] = *(uint *)(esi + 0x220u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].q[0] = xm[1].q[1] = 0;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bdca0d;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  eax = (uint)((*(uint *)(esp + 0x20u)));
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  ecx = (uint)(eax);
  fa = eax; fb = 0x7fffffffu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  fp[0] = (double)((double)*(longlong *)(esp + 0x1cu));
  fa = ecx; fb = 0x80000000u;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  *(uint *)(esp + 0x1cu) = (uint)(0x0u);
  fp[1] = (double)((double)*(longlong *)(esp + 0x1cu));
  fp[1] = -fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f9428u));
  fp[0] = (double)*(float *)(esp + 0x8u) - fp[0];
  *(float *)(esi + 0x220u) = (float)fp[0];
L_bdca0d: ;
  fda = xm[1].f[0]; fdb = *(float *)(esi + 0x220u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bdca1e;
  *(uint *)(esi + 0x220u) = xm[1].u[0];
L_bdca1e: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdca30 (448 insns) */
float * FUN_00bdca30(void *this, float *param_1, int param_2)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1, a1 = (uint)param_2;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[132];
  ulonglong tq;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[129]; stk[129] = 0u;
  stk[130] = a0;
  stk[131] = a1;
  esp -= 0xdcu;
  eax = (uint)((*(uint *)(esp + 0xe4u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168bd70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x168bd74u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)((uint)GIMG(0x168bd78u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  ebx = (uint)(ecx);
  *(uint *)(esp + 0x70u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[1].u[0];
  *(uint *)(esp + 0x20u) = xm[2].u[0];
  if ((fr == 0u)) goto L_bdca87;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_bdcdcd;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_bdcb54;
L_bdca87: ;
  ecx = (uint)((*(uint *)(ebx + 0x324u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x38u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00bec2d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(ebx + 0x324u)));
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00bec190(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[7].u[0] = *(uint *)(esp + 0x3cu); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[6].u[0] = *(uint *)(esp + 0x38u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[5].u[0] = *(uint *)(esp + 0x34u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[1] = xm[7];
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x2cu));
  *(uint *)(esp + 0x10u) = xm[1].u[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
  fp[0] = fp[0] * fp[0];
  xm[0] = xm[6];
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x28u));
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  fp[1] = (double)(*(float *)(esp + 0xcu));
  fp[1] = fp[1] * fp[1];
  xm[3] = xm[5];
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(esp + 0x24u));
  *(uint *)(esp + 0x8u) = xm[3].u[0];
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x8u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x14u) = (float)fp[0];
  xm[4].u[0] = *(uint *)(esp + 0x14u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[2] = xm[4];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[5].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[6].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[7].f[0]);
  *(uint *)(esp + 0x18u) = xm[2].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[1].u[0];
L_bdcb54: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ebx + 0x324u)));
  eax = (uint)(FUN_00bec190(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[1].u[0] = *(uint *)(esp + 0x28u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x34u));
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x30u));
  xm[2].u[0] = *(uint *)(esp + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x2cu));
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  fp[0] = (double)(*(float *)(esp + 0x18u));
  fp[0] = fp[0] * fp[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  fp[1] = (double)(*(float *)(esp + 0x14u));
  *(uint *)(esp + 0x10u) = xm[2].u[0];
  fp[1] = fp[1] * fp[1];
  ecx = (uint)((esp + 0x88u));
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x10u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x1cu) = (float)fp[0];
  xm[4].u[0] = *(uint *)(esp + 0x1cu); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[3] = xm[4];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  *(uint *)(esp + 0x5cu) = xm[3].u[0];
  *(uint *)(esp + 0x60u) = xm[0].u[0];
  *(uint *)(esp + 0x64u) = xm[1].u[0];
  eax = (uint)FUN_00afba10(ecx); edx = ghidra_edx;
  fp[0] = (double)(0.0);
  xm[3].u[0] = *(uint *)((uint)GIMG(0x1468460u)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esp + 0x5cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x60u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esp + 0x64u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  edx = (uint)((esp + 0x60u));
  fp[0] = (double)(*(float *)((uint)GIMG(0x14686c8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x38u));
  *(float *)(esp) = (float)fp[0];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x2cu));
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x30u));
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(esp + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x98u));
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  *(uint *)(esp + 0x40u) = xm[1].u[0];
  *(uint *)(esp + 0x44u) = xm[2].u[0];
  eax = FUN_00af9cf0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x1468460u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x90u));
  FUN_00afef10(ecx, *(uint *)esp, ghidra_u2f(*(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uint *)(esp + 0x48u) = (uint)(esi);
  *(uint *)(esp + 0x4cu) = (uint)(esi);
  *(uint *)(esp + 0x50u) = (uint)(esi);
  eax = (uint)(FUN_00b3d240());
  fp[0] = (double)(*(float *)(esp + 0x94u));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x54u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(edx + 0x48u)));
  *(float *)(esp) = (float)fp[0];
  ecx = (uint)((esp + 0xb0u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  ecx = (uint)((*(uint *)(esp + 0xdcu)));
  fa = ecx; fb = (*(uint *)(esp + 0xd8u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edi = (uint)((*(uint *)(esp + 0x4cu)));
  fa = edi; fb = (*(uint *)(esp + 0x48u));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ebp = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ebp;
  fr = fa >> fb;
  ebp = (uint)(fr);
  fa = ebp; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)FUN_00b88420(ecx); edx = ghidra_edx;
  fa = ebp & 0xffffffffu; fb = esi & 0xffffffffu;
  *(uint *)(esp + 0x38u) = (uint)(esi);
  if (((int)fa <= (int)fb)) goto L_bdd04b;
  *(uint *)(esp + 0x1cu) = (uint)(esi);
  goto L_bdcd00;
L_bdcd00: ;
  eax = (uint)((*(uint *)(esp + 0xd8u)));
  xm[0].u[0] = *(uint *)(esi + eax * 1u + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + eax * 1u + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + eax * 1u + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x80u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)FUN_00b81630(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x10u) = (uint)(edx);
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  eax = (uint)((*(uint *)(esp + 0xf4u)));
  *(uint *)(esp + 0x18u) = (uint)(edx);
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_bdce9d;
  ecx = (uint)((*(uint *)(ebx + 0x324u)));
  eax = (uint)((esp + 0x2cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00bec190(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x2cu));
  xm[2].u[0] = *(uint *)(esp + 0x18u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x34u));
  xm[1].u[0] = *(uint *)(esp + 0x14u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x30u));
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[0] = xm[2];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  xm[0] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp + 0x74u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_bdd033;
  goto L_bdcf32;
L_bdcdcd: ;
  xm[3].u[0] = *(uint *)(ebx + 0x32cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[0].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_bdce20;
  xm[3].u[0] = *(uint *)(ebx + 0x330u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[1].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_bdce20;
  xm[3].u[0] = *(uint *)(ebx + 0x334u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  fda = xm[3].f[0]; fdb = xm[2].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_bdce20;
  eax = (uint)((*(uint *)(esp + 0xe8u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[1].u[0];
  *(uint *)(eax + 0x8u) = xm[2].u[0];
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xdcu;
  ghidra_edx = edx; return (float *)eax;
L_bdce20: ;
  ecx = (uint)((*(uint *)(ebx + 0x324u)));
  eax = (uint)((esp + 0x74u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00bec760(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ebx + 0x324u)));
  *(uint *)(esp + 0x20u) = (uint)(edx);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  eax = (uint)(FUN_00bec190(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[2].u[0] = *(uint *)(esp + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x10u));
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x8u));
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0xcu));
  xm[3] = xm[2];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[0].f[0]);
  xm[2] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[2].f[0]);
  *(uint *)(esp + 0x6cu) = xm[0].u[0];
  goto L_bdcb54;
L_bdce9d: ;
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_bdcf32;
  fp[0] = (double)(FUN_00c9eb60());
  *(float *)(esp + 0x68u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
  xm[5].u[0] = *(uint *)(esp + 0x14u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  fp[0] = fp[0] * fp[0];
  xm[6].u[0] = *(uint *)(esp + 0x18u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  fp[1] = (double)(*(float *)(esp + 0x18u));
  xm[4].u[0] = *(uint *)(esp + 0x10u); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  fp[1] = fp[1] * fp[1];
  xm[1] = xm[5];
  xm[2] = xm[6];
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x14u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x6cu) = (float)fp[0];
  xm[3].u[0] = *(uint *)(esp + 0x6cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[0] = xm[3];
  xm[3].u[0] = *(uint *)(esp + 0x68u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[4].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[5].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[6].f[0]);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[1].u[0];
  *(uint *)(esp + 0x18u) = xm[2].u[0];
L_bdcf32: ;
  ecx = (uint)((*(uint *)(ebx + 0x324u)));
  xm[0].u[0] = *(uint *)(esp + 0x98u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x70u) = xm[0].u[0];
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdcf95;
  edx = (uint)((esp + 0x3cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00bec190(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(*(float *)(esp + 0x10u));
  fp[0] = fp[0] - (double)*(float *)(esp + 0x3cu);
  eax = (uint)((*(uint *)(ebx + 0x324u)));
  fp[1] = (double)(*(float *)(esp + 0x14u));
  fp[1] = fp[1] - (double)*(float *)(esp + 0x40u);
  fp[2] = (double)(*(float *)(esp + 0x18u));
  fp[2] = fp[2] - (double)*(float *)(esp + 0x44u);
  fp[3] = (double)(fp[0]);
  fp[0] = fp[0] * fp[3];
  fp[2] = fp[2] * fp[2];
  fp[0] = fp[0] + fp[2];
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(*(float *)(eax + 0x25cu));
  fp[1] = fp[1] + (double)*(float *)(esp + 0x70u);
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_bdd033;
L_bdcf95: ;
  edx = (uint)((*(uint *)(esp + 0xf4u)));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c9e8e0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bdd033;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  esi = (uint)(0u);
  fr = 0u;
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bdd0c9;
  edi = (uint)(edi);
L_bdcfc0: ;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_bdd02b;
  eax = (uint)((*(uint *)(esp + 0x48u)));
  ecx = (uint)((*(uint *)(eax + esi * 4u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x10u));
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x18u));
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x14u));
  xm[3] = xm[0];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[0].f[0]);
  xm[0] = xm[2];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  xm[0] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  xm[0].u[0] = *(uint *)((uint)GIMG(0x14686c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[3].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bdd01e;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_bdd01e: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bdcfc0;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_bdd0c9;
L_bdd02b: ;
  ebx = (uint)((*(uint *)(esp + 0x78u)));
  esi = (uint)((*(uint *)(esp + 0x1cu)));
L_bdd033: ;
  eax = (uint)((*(uint *)(esp + 0x38u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = esi; fb = 0x18u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  *(uint *)(esp + 0x38u) = (uint)(eax);
  *(uint *)(esp + 0x1cu) = (uint)(esi);
  if (((int)fa < (int)fb)) goto L_bdcd00;
L_bdd04b: ;
  ebx = (uint)((*(uint *)(esp + 0xf0u)));
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  esi = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(ebx) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ebx + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ebx + 0x8u) = xm[0].u[0];
  edi = (uint)(eax);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_bdd09b;
L_bdd080: ;
  ecx = (uint)((*(uint *)(esi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdd090;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xc0u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdd090: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa < fb)) goto L_bdd080;
L_bdd097: ;
  esi = (uint)((*(uint *)(esp + 0x48u)));
L_bdd09b: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_bdd0ae;
  fa = (*(uint *)(esi - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdd0ae;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdd0ae: ;
  ecx = (uint)((esp + 0x88u));
  eax = (uint)FUN_00afbad0(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xdcu;
  ghidra_edx = edx; return (float *)eax;
L_bdd0c9: ;
  ebx = (uint)((*(uint *)(esp + 0xf0u)));
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  esi = (uint)((*(uint *)(esp + 0x48u)));
  *(uint *)(ebx) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ebx + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ebx + 0x8u) = xm[0].u[0];
  edi = (uint)(eax);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_bdd09b;
  edi = (uint)(edi);
L_bdd100: ;
  ecx = (uint)((*(uint *)(esi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdd110;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xc0u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdd110: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa < fb)) goto L_bdd100;
  goto L_bdd097;
}

/* 0x00bdcd00: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bdcd00() { ghidra_unimplemented("FUN_00bdcd00"); return 0u; }

/* 0x00bdcf32: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bdcf32() { ghidra_unimplemented("FUN_00bdcf32"); return 0u; }

uint LAB_00bdcf32() { ghidra_unimplemented("LAB_00bdcf32"); return 0u; }

/* 0x00bdd033: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bdd033() { ghidra_unimplemented("FUN_00bdd033"); return 0u; }

uint LAB_00bdd033() { ghidra_unimplemented("LAB_00bdd033"); return 0u; }

/* lifted from 0x00bdd120 (110 insns) */
uint FUNCI_00bdd120(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[96];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[93]; stk[93] = 0u;
  stk[94] = a0;
  stk[95] = a1;
  esp -= 0x50u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x4cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)((*(uint *)(esp + 0x60u)));
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bdd2e8;
  fa = (*(uint *)(esi + 0x75cu)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_bdd149;
  *(uint *)(esi + 0x75cu) = (uint)(edi);
L_bdd149: ;
  xm[0].u[0] = *(uint *)(esp + 0x5cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13eeda0u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x64u) = xm[0].u[0];
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25f40(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bf01e0(ecx));
  xm[0].u[0] = *(uint *)(esp + 0x60u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].f[0] = (float)(int)eax;
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)((uint)GIMG(0x147b9e8u)));
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esi + 0x758u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fa = (*(uint *)(esi + 0x75cu)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bdd19d;
  xm[1].f[0] = (float)(xm[1].f[0] + xm[0].f[0]);
  goto L_bdd1a1;
L_bdd19d: ;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[0].f[0]);
L_bdd1a1: ;
  xm[0] = xm[1];
  *(uint *)(esi + 0x758u) = xm[1].u[0];
  xm[1].q[0] = xm[1].q[1] = 0;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bdd1d1;
  *(uint *)(esi + 0x75cu) = (uint)(edi);
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[0].u[k_] = (xm[0].u[k_]) ^ (*(ghidra_xmm *)((uint)GIMG(0x13eb8b0u))).u[k_]; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x758u) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x50u;
  ghidra_edx = edx; return eax;
L_bdd1d1: ;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x13ec4d0u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bdd2e8;
  *(uint *)(esi + 0x758u) = xm[1].u[0];
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1f9d0());
  fa = (*(uint *)(esi + 0x75cu)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bdd2e8;
  *(uint *)(esp + 0x48u) = (uint)(0x0u);
  *(uint *)(esp + 0x18u) = (uint)(((uint)GIMG(0x13eb90cu)));
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)((esp + 0x1cu));
  tmp = ghidra_xchg((uint *)(ecx), eax);
  eax = (uint)(tmp);
  *(uint *)(esp + 0x18u) = (uint)(((uint)GIMG(0x13eb844u)));
  *(uint *)(esp + 0x50u) = (uint)(0x0u);
  *(uint *)(esp + 0x48u) = (uint)(0x53039b6u);
  *(uint *)(esp + 0x20u) = (uint)(esi);
  *(uint *)(esp + 0x28u) = (uint)(0xffffff00u);
  eax = (uint)(GetServer());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x50u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c04u & 0xffffffffu;
  if ((fa != fb)) goto L_bdd2df;
  fa = (*(uchar *)(esi + 0x58cu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_bdd2df;
  eax = (uint)((*(uint *)(esi + 0x590u)));
  edx = (uint)((*(uint *)(esi + 0x120u)));
  fa = eax; fb = 0xc4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uchar *)(esi + 0x58cu) = (uchar)(0x1u);
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x120u));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x10u));
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xaa9a8ed7u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x927dca97u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00cf74c0());
  ecx = (uint)(eax);
  eax = FUNCI_00cf9040(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0x1cu;
L_bdd2df: ;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)FUN_00421cf0(ecx); edx = ghidra_edx;
L_bdd2e8: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x50u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdd350 (16 insns) */
uint FUN_00bdd350(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(ecx)));
  eax = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdd36b;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xb8u)));
  tmp = (uint)(0x179c807u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_bdd36b: ;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(ecx)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint LAB_00bdd350(uint a0, uint a1) { return FUN_00bdd350(a0, a1); }

/* lifted from 0x00bdd680 (80 insns) */
uint FUNCI_00bdd680(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x11cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdd694;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdd694: ;
  eax = (uint)((*(uint *)(esi + 0x108u)));
  ecx = (uint)((*(uint *)(esi + 0x110u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bdd6b7;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdd6b7;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdd6b7: ;
  eax = (uint)((*(uint *)(esi + 0xf8u)));
  edx = (uint)((*(uint *)(esi + 0x100u)));
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bdd6da;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdd6da;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdd6da: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xe4u));
  eax = (uint)FUN_00ae6970(ecx); edx = ghidra_edx;
  ecx = (uint)((esi + 0xd0u));
  eax = (uint)FUN_00ad92d0(ecx); edx = ghidra_edx;
  ecx = (uint)((esi + 0xb0u));
  FUN_00b638b0(ecx);
  eax = (uint)((*(uint *)(esi + 0x88u)));
  ecx = (uint)((*(uint *)(esi + 0x84u)));
  edi = (uint)((esi + 0x84u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00bdc770(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  edi = (uint)((*(uint *)(edi)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_bdd72c;
  fa = (*(uint *)(edi - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdd72c;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdd72c: ;
  eax = (uint)((*(uint *)(esi + 0x70u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdd743;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdd743;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdd743: ;
  eax = (uint)((*(uint *)(esi + 0x58u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdd759;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdd759;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdd759: ;
  eax = (uint)((*(uint *)(esi + 0x3cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdd76f;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdd76f;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdd76f: ;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdd780 (381 insns) */
uint FUNCI_00bdd780(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x14687d0u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x14687bcu)));
  *(uint *)(esi + 0x34u) = (uint)(((uint)GIMG(0x1469cb8u)));
  *(uint *)(esi + 0x120u) = (uint)(((uint)GIMG(0x14686f8u)));
  *(uint *)(esi + 0x1f4u) = (uint)(((uint)GIMG(0x14686dcu)));
  *(uint *)(esi + 0x20cu) = (uint)(((uint)GIMG(0x14686ccu)));
  ecx = (uint)((*(uint *)(esi + 0x810u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdd7c6;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdd7c6: ;
  eax = (uint)((*(uint *)(esi + 0x7f8u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdd7df;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdd7df;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdd7df: ;
  ecx = (uint)((*(uint *)(esi + 0x7d4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdd7f0;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdd7f0: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((esi + 0x7b8u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(ebp + 0xcu)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_bdd81c;
L_bdd800: ;
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = FUNCI_009a9600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (uint)((*(uint *)(edi + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edi = (uint)(ebx);
  fr = ebx & ebx;
  if ((!(fr == 0u))) goto L_bdd800;
L_bdd81c: ;
  ecx = (uint)((esi + 0x790u));
  FUN_00b638b0(ecx);
  ecx = (uint)((esi + 0x770u));
  FUN_00b638b0(ecx);
  ecx = (uint)((*(uint *)(esi + 0x768u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdd843;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdd843: ;
  ecx = (uint)((*(uint *)(esi + 0x764u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdd852;
  eax = (uint)FUN_00a05270(ecx); edx = ghidra_edx;
L_bdd852: ;
  ecx = (uint)((esi + 0x728u));
  FUN_00b638b0(ecx);
  ecx = (uint)((esi + 0x708u));
  FUN_00b638b0(ecx);
  ecx = (uint)((esi + 0x6e8u));
  FUN_00b638b0(ecx);
  ecx = (uint)((esi + 0x6c8u));
  FUN_00b638b0(ecx);
  ecx = (uint)((esi + 0x6a0u));
  FUN_00b638b0(ecx);
  eax = (uint)((*(uint *)(esi + 0x684u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdd8a2;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdd8a2;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdd8a2: ;
  ebx = (uint)((*(uint *)(esi + 0x630u)));
  edi = (uint)((*(uint *)(esi + 0x62cu)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa >= fb)) goto L_bdd8c6;
L_bdd8b2: ;
  ecx = (uint)((*(uint *)(edi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdd8bf;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdd8bf: ;
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa < fb)) goto L_bdd8b2;
L_bdd8c6: ;
  eax = (uint)((*(uint *)(esi + 0x62cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdd8df;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdd8df;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdd8df: ;
  ecx = (uint)((*(uint *)(esi + 0x61cu)));
  edx = (uint)((*(uint *)(esi + 0x618u)));
  edi = (uint)((esi + 0x618u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00bda710(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  edi = (uint)((*(uint *)(edi)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_bdd90f;
  fa = (*(uint *)(edi - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdd90f;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdd90f: ;
  ecx = (uint)((esi + 0x5f8u));
  FUN_00b638b0(ecx);
  edi = (uint)((*(uint *)(esi + 0x5e4u)));
  ebp = (uint)((esi + 0x5d8u));
  fr = edi & edi;
  if ((fr == 0u)) goto L_bdd94c;
L_bdd930: ;
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = FUNCI_009a9600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (uint)((*(uint *)(edi + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edi = (uint)(ebx);
  fr = ebx & ebx;
  if ((!(fr == 0u))) goto L_bdd930;
L_bdd94c: ;
  edi = (uint)((*(uint *)(esi + 0x5c8u)));
  ebp = (uint)((esi + 0x5bcu));
  fr = edi & edi;
  if ((fr == 0u)) goto L_bdd97c;
L_bdd960: ;
  ecx = (uint)((*(uint *)(edi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = FUNCI_009a9600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (uint)((*(uint *)(edi + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edi = (uint)(ebx);
  fr = ebx & ebx;
  if ((!(fr == 0u))) goto L_bdd960;
L_bdd97c: ;
  edi = (uint)((*(uint *)(esi + 0x5acu)));
  ebp = (uint)((esi + 0x5a0u));
  fr = edi & edi;
  if ((fr == 0u)) goto L_bdd9ac;
L_bdd990: ;
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = FUNCI_009a9600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (uint)((*(uint *)(edi + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edi = (uint)(ebx);
  fr = ebx & ebx;
  if ((!(fr == 0u))) goto L_bdd990;
L_bdd9ac: ;
  ecx = (uint)((*(uint *)(esi + 0x590u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdd9bd;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdd9bd: ;
  edi = (uint)((*(uint *)(esi + 0x57cu)));
  ebp = (uint)((esi + 0x570u));
  fr = edi & edi;
  if ((fr == 0u)) goto L_bdd9ec;
L_bdd9d0: ;
  eax = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = FUNCI_009a9600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (uint)((*(uint *)(edi + 0x4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edi = (uint)(ebx);
  fr = ebx & ebx;
  if ((!(fr == 0u))) goto L_bdd9d0;
L_bdd9ec: ;
  ebx = (uint)((*(uint *)(esi + 0x560u)));
  edi = (uint)((*(uint *)(esi + 0x55cu)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa >= fb)) goto L_bdda22;
L_bdda00: ;
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdda0e;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdda0e: ;
  ecx = (uint)((*(uint *)(edi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdda1b;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdda1b: ;
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa < fb)) goto L_bdda00;
L_bdda22: ;
  eax = (uint)((*(uint *)(esi + 0x55cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdda3b;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdda3b;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdda3b: ;
  ebx = (uint)((*(uint *)(esi + 0x54cu)));
  edi = (uint)((*(uint *)(esi + 0x548u)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa >= fb)) goto L_bdda64;
  goto L_bdda50;
L_bdda50: ;
  ecx = (uint)((*(uint *)(edi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdda5d;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x64u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdda5d: ;
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa < fb)) goto L_bdda50;
L_bdda64: ;
  eax = (uint)((*(uint *)(esi + 0x548u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdda7d;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdda7d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdda7d: ;
  eax = (uint)((*(uint *)(esi + 0x528u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdda96;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bdda96;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdda96: ;
  ecx = (uint)((esi + 0x4b4u));
  eax = (uint)FUN_00afbad0(ecx); edx = ghidra_edx;
  ecx = (uint)((esi + 0x450u));
  eax = (uint)FUN_00afbad0(ecx); edx = ghidra_edx;
  ecx = (uint)((esi + 0x3ecu));
  eax = (uint)FUN_00afbad0(ecx); edx = ghidra_edx;
  ebx = (uint)((*(uint *)(esi + 0x358u)));
  edi = (uint)((*(uint *)(esi + 0x354u)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa >= fb)) goto L_bddadb;
L_bddac7: ;
  ecx = (uint)((*(uint *)(edi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bddad4;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bddad4: ;
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa < fb)) goto L_bddac7;
L_bddadb: ;
  eax = (uint)((*(uint *)(esi + 0x354u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bddaf6;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x364u)) & 0xffffffffu;
  if ((fa == fb)) goto L_bddaf6;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bddaf6: ;
  ebx = (uint)((*(uint *)(esi + 0x344u)));
  edi = (uint)((*(uint *)(esi + 0x340u)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa >= fb)) goto L_bddb1a;
L_bddb06: ;
  ecx = (uint)((*(uint *)(edi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bddb13;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bddb13: ;
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa < fb)) goto L_bddb06;
L_bddb1a: ;
  eax = (uint)((*(uint *)(esi + 0x340u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bddb33;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bddb33;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bddb33: ;
  ecx = (uint)((*(uint *)(esi + 0x328u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bddb44;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bddb44: ;
  ecx = (uint)((*(uint *)(esi + 0x324u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bddb55;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bddb55: ;
  ecx = (uint)((*(uint *)(esi + 0x320u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bddb66;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bddb66: ;
  ebx = (uint)((*(uint *)(esi + 0x30cu)));
  edi = (uint)((*(uint *)(esi + 0x308u)));
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa >= fb)) goto L_bddb8a;
L_bddb76: ;
  ecx = (uint)((*(uint *)(edi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bddb83;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bddb83: ;
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa < fb)) goto L_bddb76;
L_bddb8a: ;
  eax = (uint)((*(uint *)(esi + 0x308u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_bddba6;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bddba6;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bddba6: ;
  eax = (uint)((*(uint *)(esi + 0x2b8u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bddbbf;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bddbbf;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bddbbf: ;
  eax = (uint)((*(uint *)(esi + 0x2a4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bddbd8;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bddbd8;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bddbd8: ;
  ecx = (uint)((*(uint *)(esi + 0x298u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bddbec;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xc0u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bddbec: ;
  ecx = (uint)((esi + 0x270u));
  FUN_00b638b0(ecx);
  ecx = (uint)((esi + 0x250u));
  FUN_00b638b0(ecx);
  ecx = (uint)((esi + 0x230u));
  FUN_00b638b0(ecx);
  eax = (uint)((*(uint *)(esi + 0x210u)));
  ecx = (uint)((*(uint *)(esi + 0x218u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bddc30;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bddc30;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bddc30: ;
  ecx = (uint)((esi + 0x1f4u));
  *(uint *)(esi + 0x20cu) = (uint)(((uint)GIMG(0x13eb394u)));
  FUN_00ac0520(ecx);
  ecx = (uint)((esi + 0x120u));
  eax = FUNCI_00c8a420(ecx); edx = ghidra_edx;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00bdd680(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddc60 (2 insns) */
uint FUN_00bddc60(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx + 0xf8u));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddc70 (6 insns) */
uint FUN_00bddc70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x1468860u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156ea28u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddc90 (2 insns) */
uint FUN_00bddc90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x20cu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bdf1d0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddca0 (2 insns) */
// upstream: Object::Release (vtable_names.txt)
uint Object_Release_7ddca0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1f4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd7ca0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddcb0 (2 insns) */
uint FUN_00bddcb0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bd7ca0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddcc0 (2 insns) */
// upstream: Object::AddRef (vtable_names.txt)
uint Object_AddRef_7ddcc0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x1f4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bdf1d0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddcd0 (2 insns) */
uint FUN_00bddcd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bdf1d0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddce0 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_7ddce0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00bddc70(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddcf0 (2 insns) */
// upstream: Simulator::cGameData::SetGameDataOwner (vtable_names.txt)
uint Simulator_cGameData_SetGameDataOwner_7ddcf0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00bdf1d0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddd20 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::Read (vtable_names.txt)
uint Simulator_ISimulatorSerializable_Read_7ddd20(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x1f4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddd30 (2 insns) */
uint FUN_00bddd30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x20cu;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddd40 (16 insns) */
uint FUN_00bddd40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(edx)) & 0xffffu; fb = 0x0u & 0xffffu;
  eax = (uint)(edx);
  if ((fa == fb)) goto L_bddd59;
L_bddd50: ;
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(eax)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_bddd50;
L_bddd59: ;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((edx + eax * 2u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0xc4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddd70 (16 insns) */
uint FUN_00bddd70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(edx)) & 0xffffu; fb = 0x0u & 0xffffu;
  eax = (uint)(edx);
  if ((fa == fb)) goto L_bddd89;
L_bddd80: ;
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(eax)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_bddd80;
L_bddd89: ;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((edx + eax * 2u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0xd4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bddda0 (76 insns) [esp_unbalanced] */
uint FUNCI_00bddda0(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[92];
  double fp[8];
  esp = (uint)&stk[84]; stk[84] = 0u;
  stk[85] = a0;
  stk[86] = a1;
  stk[87] = a2;
  stk[88] = a3;
  stk[89] = a4;
  stk[90] = a5;
  stk[91] = a6;
  esp -= 0x28u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x590u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fa == fb)) goto L_bdde60;
  edi = (uint)((*(uint *)(esp + 0x3cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00bdca30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edx = (uint)((*(uint *)(esp + 0x4cu)));
  ecx = (uint)((*(uint *)(esi + 0x590u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esp + 0x44u)));
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0xcu;
  eax = (uint)(esp);
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x58u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  edx = (uint)((*(uint *)(esp + 0x5cu)));
  *(uint *)(eax + 0x8u) = (uint)(edx);
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_00bf57b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0x1cu; /* fix_lift_stack C */
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_bdde60;
  ecx = (uint)((*(uint *)(esi + 0x324u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x70u)));
  ebx = (uint)((*(uint *)(edi + 0x34u)));
  eax = (uint)((esp + 0x18u));
  esi = (uint)((edi + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b7f250(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  edx = (uint)((*(uint *)(ebx + 0x3cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x148886cu)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(1.0);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  ecx = (uint)(esi);
  FUN_00c88530(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x28u;
  ghidra_edx = edx; return eax;
L_bdde60: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x28u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdde70 (481 insns) */
uint FUNCI_00bdde70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  uint fc = 0u;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[95]; stk[95] = 0u;
  stk[96] = a0;
  esp -= 0x54u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x64u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  *(uint *)(esp + 0x10u) = (uint)(edi);
  eax = (uint)FUN_00828100(ecx); edx = ghidra_edx;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  ebx = (uint)(0u);
  fr = 0u;
  FUN_00e2adb0(ecx);
  esi = (uint)((*(uint *)(edi + 0x5a8u)));
  eax = (uint)((edi + 0x5a4u));
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bddf08;
L_bddea5: ;
  ebp = (uint)((*(uint *)(esi + 0x14u)));
  eax = (uint)((*(uint *)(esi + 0x10u)));
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bddef1;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25f40(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_bddeed;
  ecx = (uint)((edi + 0x3cu));
  eax = (uint)(FUN_00b6f310(ecx));
  ecx = (uint)((*(uint *)(esp + 0x68u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e2c840(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = edi & 0xffffffffu; fb = (*(uint *)(eax + 0x590u)) & 0xffffffffu;
  if ((fa != fb)) goto L_bddeec;
  ecx = (uint)((*(uint *)(esp + 0x68u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00e2ab10(ecx, *(uint *)esp));
  esp += 0x4u;
L_bddeec: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
L_bddeed: ;
  edi = (uint)((*(uint *)(esp + 0x10u)));
L_bddef1: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(eastl_RBTreeIncrement(*(uint *)esp));
  esi = (uint)(eax);
  eax = (uint)((edi + 0x5a4u));
  esp += 0x4u;
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bddea5;
  ebx = (uint)(0u);
  fr = 0u;
L_bddf08: ;
  eax = (uint)(FUN_00b5b800());
  ecx = (uint)((*(uint *)((uint)GIMG(0x169d3c8u))));
  esi = (uint)(eax);
  fa = esi; fb = 0x1654c05u;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi;
  fr = (0u - fa) & 0xffffffffu;
  esi = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = 0xffc77897u;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fa = esi; fb = 0x68c71fbu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)(FUN_00cfe780(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((esp + 0x50u));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xdc351566u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x5cu));
  eax = (uint)(FUN_006b54b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0xcu;
  ecx = (uint)((esp + 0x50u));
  eax = (uint)(SP_cString_c_str(ecx));
  esi = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(ebx);
  *(uint *)(esp + 0x30u) = (uint)(ebx);
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  fa = (*(ushort *)(esi)) & 0xffffu; fb = (ebx & 0xffffu) & 0xffffu;
  if ((fa == fb)) goto L_bddf6e;
L_bddf66: ;
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(eax)) & 0xffffu; fb = (ebx & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_bddf66;
L_bddf6e: ;
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((esi + eax * 2u));
  fa = eax; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  edi = (uint)(eax);
  fb = (0x1u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  eax = (uint)((edi + 0x1u));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa <= fb)) goto L_bddfae;
  tmp = (uint)(0xd1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ebb38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((eax + eax * 1u));
  tmp = (uint)(((uint)GIMG(0x13f09b4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fa = ebp; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  *(uint *)(esp + 0x30u) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(ebp);
  goto L_bddfbf;
L_bddfae: ;
  eax = (uint)(((uint)GIMG(0x1667bacu)));
  *(uint *)(esp + 0x30u) = (uint)(eax);
  *(uint *)(esp + 0x34u) = (uint)(((uint)GIMG(0x1667baeu)));
L_bddfbf: ;
  fa = edi; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x38u) = (uint)(eax);
  ebp = (uint)(eax);
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((edi + ebp * 1u));
  ecx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(ushort *)(eax) = (ushort)((ecx & 0xffffu));
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x34u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x9u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(0u);
  fr = 0u;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(0x13u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  *(ushort *)(esp + 0x3cu) = (ushort)((edx & 0xffffu));
  *(ushort *)(esp + 0x3eu) = (ushort)((eax & 0xffffu));
  eax = (uint)(FUN_0093dd80(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  ecx = (uint)((*(uint *)(esp + 0x68u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x20u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2cf2f74u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00828c30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (*(uchar *)(esp + 0x28u)) & 0x4u;
  if ((fr == 0u)) goto L_bde02b;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_0093db80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bde02b: ;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xf0u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2cf2f74u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bde056;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(0xf15f4bdu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  goto L_bde058;
L_bde056: ;
  edi = (uint)(0u);
  fr = 0u;
L_bde058: ;
  eax = (uint)(FUN_00b5b800());
  esi = (uint)((*(uint *)(esp + 0x10u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f1cacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  eax = (uint)((*(uint *)(esi + 0x678u)));
  if ((fa == fb)) goto L_bde0a5;
  fa = (*(uchar *)(esi + 0x698u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bde08e;
  xm[1].u[0] = *(uint *)(esi + 0x304u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bde08e;
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
L_bde08e: ;
  fa = (*(uchar *)(esi + 0x6c0u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bde0a5;
  fda = xm[0].f[0]; fdb = *(float *)(esi + 0x304u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bde0a5;
  edx = (uint)((int)eax >> 31);
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
L_bde0a5: ;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bde0e6;
  fa = (*(uchar *)(esi + 0x698u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bde0c6;
  xm[1].u[0] = *(uint *)(esi + 0x304u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bde0c6;
  tmp = (uint)(0xff00ff00u); esp -= 4u; *(uint *)esp = tmp;
  goto L_bde0e8;
L_bde0c6: ;
  fa = (*(uchar *)(esi + 0x6c0u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bde0df;
  fda = xm[0].f[0]; fdb = *(float *)(esi + 0x304u);
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bde0df;
  tmp = (uint)(0xffff0000u); esp -= 4u; *(uint *)esp = tmp;
  goto L_bde0e8;
L_bde0df: ;
  tmp = (uint)(0xff00ffffu); esp -= 4u; *(uint *)esp = tmp;
  goto L_bde0e8;
L_bde0e6: ;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
L_bde0e8: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x28u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)((*(uint *)(esi + 0x668u)));
  fa = edi; fb = (*(uint *)(esi + 0x66cu));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  ebx = (uint)((*(uint *)(esp + 0x68u)));
  esi = (uint)(0u);
  fr = 0u;
L_bde103: ;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x68u) = xm[0].u[0];
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bde11e;
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_bde136;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ec4d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  goto L_bde130;
L_bde11e: ;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_bde136;
  ecx = (uint)(edi);
  fa = ecx;
  fr = (0u - fa) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_bde136;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f1cacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_bde130: ;
  *(uint *)(esp + 0x68u) = xm[0].u[0];
L_bde136: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(0xdu);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  *(ushort *)(esp + 0x32u) = (ushort)((edx & 0xffffu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esi + 0x4fe1aa0u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  *(ushort *)(esp + 0x38u) = (ushort)((eax & 0xffffu));
  eax = (uint)(FUN_00828c30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (*(uchar *)(esp + 0x28u)) & 0x4u;
  if ((fr == 0u)) goto L_bde175;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_0093db80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bde175: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bde103;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
  esi = (uint)((*(uint *)(ebp + 0x354u)));
  edi = (uint)((*(uint *)(ebp + 0x358u)));
  *(uint *)(esp + 0x68u) = (uint)(0x0u);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_bde1bc;
  goto L_bde1a0;
L_bde1a0: ;
  eax = (uint)((*(uint *)(esi)));
  ecx = (uint)((eax + 0x588u));
  eax = (uint)(FUN_008e7f80(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bde1b5;
  fa = (*(uint *)(esp + 0x68u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(esp + 0x68u) = (uint)(fr);
L_bde1b5: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_bde1a0;
L_bde1bc: ;
  esi = (uint)(0u);
  fr = 0u;
  edi = (uint)(edi);
L_bde1c0: ;
  fa = esi & 0xffffffffu; fb = (*(uint *)(esp + 0x68u)) & 0xffffffffu;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  if (((int)fa >= (int)fb)) goto L_bde1dd;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ec4d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
L_bde1dd: ;
  ecx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0xdu);
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x20u));
  *(ushort *)(esp + 0x32u) = (ushort)((eax & 0xffffu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x4fe38f0u));
  *(ushort *)(esp + 0x34u) = (ushort)((ecx & 0xffffu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  eax = (uint)(FUN_00828c30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (*(uchar *)(esp + 0x28u)) & 0x4u;
  if ((fr == 0u)) goto L_bde21c;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_0093db80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bde21c: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bde1c0;
  esi = (uint)((*(uint *)(ebp + 0x590u)));
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25fb0(ecx));
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bde242;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13f1cacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  goto L_bde26b;
L_bde242: ;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1f9d0());
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x4cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00d00d00(*(uint *)esp, *(uint *)(esp + 0x4u)));
  *(float *)(esp + 0x70u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x70u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp += 0x8u;
L_bde26b: ;
  edx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  ecx = (uint)(0xdu);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(ushort *)(esp + 0x36u) = (ushort)((ecx & 0xffffu));
  tmp = (uint)(0x46adf86u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  *(ushort *)(esp + 0x38u) = (ushort)((edx & 0xffffu));
  eax = (uint)(FUN_00828c30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (*(uchar *)(esp + 0x28u)) & 0x4u;
  if ((fr == 0u)) goto L_bde2ae;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_0093db80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bde2ae: ;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00bd8960(ecx));
  edx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x6cu) = (uint)(eax);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  ecx = (uint)(0x9u);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(ushort *)(esp + 0x36u) = (ushort)((ecx & 0xffffu));
  tmp = (uint)(0x199a7d2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  *(ushort *)(esp + 0x38u) = (ushort)((edx & 0xffffu));
  eax = (uint)(FUN_00828c30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (*(uchar *)(esp + 0x28u)) & 0x4u;
  if ((fr == 0u)) goto L_bde2f4;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_0093db80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bde2f4: ;
  edx = (uint)((*(uint *)(ebp + 0x34u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)((ebp + 0x34u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(0u);
  fr = 0u;
  edi = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  fa = (*(ushort *)(edi)) & 0xffffu; fb = (ecx & 0xffffu) & 0xffffu;
  if ((fa == fb)) goto L_bde31c;
L_bde314: ;
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(eax)) & 0xffffu; fb = (ecx & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_bde314;
L_bde31c: ;
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  esi = (uint)((edi + eax * 2u));
  fa = esi; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fb = (0x1u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  eax = (uint)((esi + 0x1u));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa <= fb)) goto L_bde357;
  tmp = (uint)(0xd1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13ebb38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((eax + eax * 1u));
  tmp = (uint)(((uint)GIMG(0x13f09b4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  ecx = (uint)((eax + ebp * 1u));
  esp += 0x18u;
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  goto L_bde364;
L_bde357: ;
  eax = (uint)(((uint)GIMG(0x1667bacu)));
  *(uint *)(esp + 0x20u) = (uint)(((uint)GIMG(0x1667baeu)));
L_bde364: ;
  fa = esi; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  ebp = (uint)(eax);
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((esi + ebp * 1u));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(ushort *)(eax) = (ushort)((edx & 0xffffu));
  tmp = (uint)(0x10u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x20u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(0x9u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  *(ushort *)(esp + 0x5eu) = (ushort)((ecx & 0xffffu));
  tmp = (uint)(0x13u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x50u));
  *(ushort *)(esp + 0x60u) = (ushort)((eax & 0xffffu));
  eax = (uint)(FUN_0093dd80(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x44u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2cf2f44u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_00828c30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  fr = (*(uchar *)(esp + 0x4cu)) & 0x4u;
  if ((fr == 0u)) goto L_bde3d2;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x40u));
  eax = (uint)FUN_0093db80(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bde3d2: ;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_bde3f1;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bde3f1;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bde3f1: ;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c04u & 0xffffffffu;
  if ((fa != fb)) goto L_bde42d;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(edx + 0x540u)));
  fa = eax; fb = 0x0u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)(ebx);
  if ((fr == 0u)) goto L_bde426;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_bde41f;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_bde43b;
  tmp = (uint)(0x2cf2f30u); esp -= 4u; *(uint *)esp = tmp;
  goto L_bde43d;
L_bde41f: ;
  tmp = (uint)(0x2cf2f34u); esp -= 4u; *(uint *)esp = tmp;
  goto L_bde43d;
L_bde426: ;
  tmp = (uint)(0x2cf2f38u); esp -= 4u; *(uint *)esp = tmp;
  goto L_bde43d;
L_bde42d: ;
  eax = (uint)(FUN_00b5b800());
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  if ((fa != fb)) goto L_bde442;
  ecx = (uint)(ebx);
L_bde43b: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
L_bde43d: ;
  eax = FUNCI_00e2a7b0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bde442: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(uchar *)(eax + 0x33cu)) & 0xffu; fb = 0x0u & 0xffu;
  ecx = (uint)(ebx);
  if ((fa == fb)) goto L_bde455;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  goto L_bde457;
L_bde455: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
L_bde457: ;
  FUN_00e2a600(ecx, *(uint *)esp);
  esp += 0x4u;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x34u)));
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if (((int)fa <= (int)fb)) goto L_bde488;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bde488;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bde488: ;
  ecx = (uint)((esp + 0x40u));
  eax = (uint)SP_cString_cString(ecx); edx = ghidra_edx;
  esp += 0x54u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bde4a0 (328 insns) [esp_unbalanced] */
uint FUNCI_00bde4a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[88];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[87]; stk[87] = 0u;
  esp -= 0x34u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13ec5b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  eax = (uint)((*(uint *)(ebp + 0x590u)));
  fda = xm[0].f[0]; fdb = *(float *)(eax + 0x4b0u);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = (uint)(eax);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_bde903;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25fb0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bde4e7;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bef870(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bde903;
L_bde4e7: ;
  esi = (uint)((ebp + 0x708u));
  ecx = (uint)(esi);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  fr = edx & edx;
  if ((!0 && !(fr == 0u))) goto L_bde4ff;
  fa = eax & 0xffffffffu; fb = 0x15f90u & 0xffffffffu;
  if ((fa <= fb)) goto L_bde50d;
L_bde4ff: ;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x34u;
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
L_bde50d: ;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00f67d90(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c75420(ecx));
  fa = eax; fb = 0x0u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_bde52e;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_bde542;
  tmp = (uint)(0xau); esp -= 4u; *(uint *)esp = tmp;
  goto L_bde530;
L_bde52e: ;
  tmp = (uint)(0x64u); esp -= 4u; *(uint *)esp = tmp;
L_bde530: ;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bde903;
L_bde542: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00c004c0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bde561;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00c004c0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  eax = (uint)(0x3cu);
  if ((fr == 0u)) goto L_bde566;
L_bde561: ;
  eax = (uint)(0x14u);
L_bde566: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bde903;
  *(uchar *)(esp + 0x12u) = (uchar)((eax & 0xffu));
  *(uchar *)(esp + 0x13u) = (uchar)((eax & 0xffu));
  eax = (uint)((*(uint *)(ebp + 0x590u)));
  edi = (uint)((*(uint *)(eax + 0xb0u)));
  ebx = (uint)((*(uint *)(eax + 0xb4u)));
  fa = eax; fb = 0xb0u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bde61d;
L_bde5a0: ;
  esi = (uint)((*(uint *)(edi)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_bde5e8;
  eax = (uint)((*(uint *)(esi + 0xb20u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bde5b5;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_bde5e8;
L_bde5b5: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00ca71d0(ecx));
  fa = (*(uint *)(eax + 0x10u)) & 0xffffffffu; fb = 0x7u & 0xffffffffu;
  if ((fa != fb)) goto L_bde5e8;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00ca71d0(ecx));
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa != fb)) goto L_bde5e8;
  esi = (uint)((*(uint *)(esi + 0xb1cu)));
  fr = esi & esi;
  if ((!(fr == 0u))) goto L_bde5de;
  *(uchar *)(esp + 0x12u) = (uchar)(0x1u);
  goto L_bde5e8;
L_bde5de: ;
  fa = esi & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_bde5e8;
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
L_bde5e8: ;
  fa = edi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_bde5a0;
  fa = (*(uchar *)(esp + 0x12u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bde61d;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_bde903;
  eax = (uint)((ebp + 0x32cu));
  tmp = (uint)(((uint)GIMG(0x168bd70u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0041dd30(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bde903;
L_bde61d: ;
  fa = (*(uchar *)(esp + 0x12u)) & 0xffu; fb = 0x0u & 0xffu;
  xm[0].q[0] = xm[0].q[1] = 0;
  eax = (eax & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  *(uint *)(esp + 0x14u) = (uint)(0x0u);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uchar *)(esp + 0x12u) = (uchar)((eax & 0xffu));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bde671;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_bde671;
  ecx = (uint)((ebp + 0x32cu));
  tmp = (uint)(((uint)GIMG(0x168bd70u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0041dd30(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bde671;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_bde671;
  *(uchar *)(esp + 0x12u) = (uchar)((eax & 0xffu));
L_bde671: ;
  ecx = (uint)((*(uint *)(ebp + 0x590u)));
  eax = (uint)(FUN_00bef6c0(ecx));
  ebx = (uint)((*(uint *)(eax + 0x4u)));
  fa = ebx; fb = (*(uint *)(eax));
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  ecx = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = ebx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ebx = (uint)(fr);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  fr = ebx & ebx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bde903;
  goto L_bde6a4;
L_bde6a0: ;
  eax = (uint)((*(uint *)(esp + 0x24u)));
L_bde6a4: ;
  edx = (uint)((*(uint *)(eax)));
  esi = (uint)((*(uint *)(edx + ecx * 4u)));
  eax = (uint)((*(uint *)(esi + 0x540u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_bde6bc;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_bde7ca;
L_bde6bc: ;
  fa = (*(uchar *)(esp + 0x12u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bde707;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x58u)));
  ecx = (uint)((esp + 0x2cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b88590(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x58u)));
  ecx = (uint)((esp + 0x38u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b88590(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(0u);
  fr = 0u;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  eax = (uint)(ecx);
  goto L_bde752;
L_bde707: ;
  xm[0].u[0] = *(uint *)(esi + 0x32cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x168bd70u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_bde74a;
  xm[0].u[0] = *(uint *)(esi + 0x330u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x168bd74u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_bde74a;
  xm[0].u[0] = *(uint *)(esi + 0x334u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x168bd78u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_bde74a;
  eax = (uint)(0u);
  fr = 0u;
  goto L_bde74f;
L_bde74a: ;
  eax = (uint)(0x1u);
L_bde74f: ;
  eax = (uint)((eax & 0xffu));
L_bde752: ;
  fr = eax & eax;
  if ((fr == 0u)) goto L_bde7ca;
  edx = (uint)((*(uint *)(ebp + 0x120u)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)((ebp + 0x120u));
  edi = (uint)((esi + 0x120u));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00b81470(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(float *)(esp + 0x28u) = (float)fp[0];
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00b7e4d0(ecx));
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x156e15cu));
  fp[0] = (double)*(float *)(esp + 0x28u) / fp[0];
  fp[0] = (double)*(float *)((uint)GIMG(0x1470f14u)) - fp[0];
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13ec4d0u));
  *(float *)(esp + 0x28u) = (float)fp[0];
  fp[1] = (double)(*(float *)(esp + 0x18u));
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_bde7ca;
  xm[0].u[0] = *(uint *)(esp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = (uint)(esi);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
L_bde7ca: ;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = ecx;
  fr = (fa + 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  if (((int)fa < (int)fb)) goto L_bde6a0;
  fa = (*(uint *)(esp + 0x14u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_bde903;
  edi = (uint)((*(uint *)(ebp + 0x590u)));
  eax = (uint)((*(uint *)(edi + 0x298u)));
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bde805;
  fa = (*(uchar *)(esp + 0x12u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_bde805;
  ebx = (uint)(0x1u);
  goto L_bde81b;
L_bde805: ;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_bde903;
  fa = (*(uchar *)(esp + 0x12u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_bde903;
  ebx = (uint)(0u);
  fr = 0u;
L_bde81b: ;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  esi = (uint)((*(uint *)(ecx + 0x540u)));
  fa = esi & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_bde841;
  fa = esi & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_bde903;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00bdb880(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_bde903;
L_bde841: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00bf2170(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x8u;
  *(float *)(esp + 0x28u) = (float)fp[0];
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  fp[1] = (double)(*(float *)(ecx + 0x4b0u));
  fda = fp[1]; fdb = fp[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_bde903;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esi + 0x540u)));
  ecx = (uint)((*(uint *)(ebp + 0x590u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00bf2100(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_bde903;
  edi = (uint)((*(uint *)(esi + 0x540u)));
  esi = (uint)((*(uint *)(ebp + 0x590u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(GetVehicleResourceTag(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00bf9770(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  esi = (uint)(eax);
  eax = (uint)(FUN_00b5b800());
  ecx = (uint)((*(uint *)(esi)));
  fa = eax & 0xffffffffu; fb = 0x1654c05u & 0xffffffffu;
  edx = (edx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  eax = (uint)((edx & 0xffu));
  edx = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esp -= 0xcu;
  eax = (uint)(esp);
  *(uint *)(eax) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00bddda0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0x18u; /* fix_lift_stack C */
  fr = eax & eax;
  if ((fr == 0u)) goto L_bde903;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)FUN_00cac000(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  edx = (uint)((uint)(int)*(float *)(esp + 0x28u));
  xm[1].u[0] = *(uint *)(eax + 0x4b0u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].f[0] = (float)(int)edx;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[0].f[0]);
  *(uint *)(eax + 0x4b0u) = xm[1].u[0];
L_bde903: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x34u;
  ghidra_edx = edx; return eax;
}

/* 0x00bde566: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bde566() { ghidra_unimplemented("FUN_00bde566"); return 0u; }

uint LAB_00bde566() { ghidra_unimplemented("LAB_00bde566"); return 0u; }

/* lifted from 0x00bdf1f0 (118 insns) [esp_unbalanced] */
uint FUNCI_00bdf1f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[723];
  esp = (uint)&stk[721]; stk[721] = 0u;
  stk[722] = a0;
  esp -= 0xa24u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa38u)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  esi = (uint)(ecx);
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0x10u) = (uint)(0xee9b2232u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebx = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x120u));
  eax = (uint)FUN_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c005b0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  *(uchar *)(esp + 0x10u) = (uchar)((ebx & 0xffu));
  edx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebp = (uint)((esi + 0x7b8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x24u) = (uint)(0x1u);
  eax = (uint)(FUN_007d0850(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0xcu;
  *(uchar *)(esp + 0x18u) = (uchar)((ebx & 0xffu));
  edx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x1cu) = (uint)(0x2u);
  eax = (uint)(FUN_007d0850(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0xcu;
  *(uchar *)(esp + 0x18u) = (uchar)((ebx & 0xffu));
  edx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x1cu) = (uint)(0x3u);
  eax = (uint)(FUN_007d0850(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0xcu;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(esi + 0x590u)));
  edx = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x5f8u));
  eax = FUNCI_00b638d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x6a0u));
  eax = FUNCI_00b638d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x6c8u));
  eax = FUNCI_00b638d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x6e8u));
  eax = FUNCI_00b638d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x708u));
  eax = FUNCI_00b638d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x728u));
  eax = FUNCI_00b638d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x654u)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bdf33f;
  ecx = (uint)((*(uint *)(eax + 0x504u)));
  fa = eax; fb = 0x504u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0x658u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0x65cu) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esi + 0x660u) = (uint)(eax);
  goto L_bdf355;
L_bdf33f: ;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esi + 0x658u) = (uint)(eax);
  *(uint *)(esi + 0x65cu) = (uint)(ecx);
  *(uint *)(esi + 0x660u) = (uint)(ebx);
L_bdf355: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x156ea28u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdf380 (28 insns) */
uint FUN_00bdf380(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fp[8];
  ghidra_xmm xm[8];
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
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b25fb0(ecx));
  ecx = (uint)((*(uint *)(esi + 0x470u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = ecx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bdf3ad;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2c0());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00d00d60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_bdf3bd;
L_bdf3ad: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1473c68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp));
L_bdf3bd: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  esp -= 0x8u;
  *(double *)(esp) = fp[0];
  tmp = (uint)(((uint)GIMG(0x146886cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00472fe0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0x14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00bdf6c0 (2 insns) */
// upstream: Simulator::cGameData::GetGameDataOwner (vtable_names.txt)
uint Simulator_cGameData_GetGameDataOwner_7df6c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x120u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00bdf1f0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x00bdf72d: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00bdf72d() { ghidra_unimplemented("FUN_00bdf72d"); return 0u; }

uint LAB_00bdf72d() { ghidra_unimplemented("LAB_00bdf72d"); return 0u; }

/* lifted from 0x00bdf920 (73 insns) [esp_unbalanced] */
uint FUNCI_00bdf920(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  esi = (uint)((*(uint *)(edi + 0x55cu)));
  eax = (uint)((*(uint *)(edi + 0x560u)));
  ebp = (uint)((edi + 0x55cu));
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bdf9d8;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x14u)));
L_bdf944: ;
  fa = (*(uint *)(esi)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_bdf956;
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_bdf944;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_bdf956: ;
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_bdf9d7;
  ecx = (uint)((*(uint *)(esi)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_bdf9d7;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdf971;
  *(uint *)(esi) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdf971: ;
  eax = (uint)(FUN_00b3d350());
  fr = eax & eax;
  if ((fr == 0u)) goto L_bdf998;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  FUN_00b86790(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  eax = FUNCI_00b7e360(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
L_bdf998: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdf9ba;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_bdf9ba;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)FUN_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_bdf9ba: ;
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_bdf9cf;
  *(uint *)(esi + 0x4u) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_bdf9cf: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00bdf430(ecx, *(uint *)esp));
  esp += 0x4u;
L_bdf9d7: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_bdf9d8: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}
