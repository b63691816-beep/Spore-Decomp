#pragma once
// Structural gap: cArithmeticaProgram is used as the public base class of
// every SP::nCityGameFormulas::c*Formula class (13 siblings), but its own
// body was never dumped anywhere in the PDB tree - only its nested
// tLabel/tVariableRecord container-element types survive as flattened
// eastl instantiation files. Size PDB-CONFIRMED via TWO independent
// derived-class static_asserts: every plain sibling (no own fields) is
// exactly 0x7c, and cTribeCreaturePop (one added float field at 0x7c) is
// 0x80 - both agree cArithmeticaProgram itself is 0x7c. Has a vtable
// (derived classes declare virtual dtor/__vecDelDtor overrides), so
// declared with a virtual dtor here to give it one; opaque byte buffer
// covers whatever real fields the pre-release PDB never dumped.
class cArithmeticaProgram
{
public:
    // tLabel / tVariableRecord: element types of eastl::vector members; bodies (and sizes) are NOT recoverable
    // from the PDB (a vector<T> exposes only three pointers, T is used through pointers in signatures).
    // Declared incomplete on purpose - do not guess a size.
    class tLabel;
    class tVariableRecord;
    virtual ~cArithmeticaProgram() {}
private:
    unsigned char _opaque[0x78];  // 0x7c total minus vtable ptr (0x4 on x86)
};

static_assert(sizeof(cArithmeticaProgram) == 0x7c, "cArithmeticaProgram size mismatch vs pre-release PDB (derived from sibling static_asserts)");
