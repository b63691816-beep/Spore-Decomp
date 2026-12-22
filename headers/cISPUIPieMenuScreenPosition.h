#pragma once
// Structural gap: cISPUIPieMenuScreenPosition's body is never dumped
// anywhere in the PDB tree - only forward-declared (see
// EA/AutoRefCount_cISPUIPieMenuScreenPosition_.h) and used as the first
// base of SP::cSPPieMenuScreenPosition (multiple inheritance with
// EA::RefCountVTemplate_int_ as 2nd base, size 0x8; own fields start at
// 0xc => combined bases = 0xc => this interface = 0xc - 0x8 = 0x4, i.e.
// a pure vtable-only interface). Minimal reconstruction: vtable pointer
// only, matching the 3 pure-virtual methods overridden by the one known
// derived class.
class cISPUIPieMenuScreenPosition
{
public:
    virtual ~cISPUIPieMenuScreenPosition() {}
    virtual bool8 GetPosition(float *, float *) = 0;
    virtual bool8 ShouldBeVisible() = 0;
    virtual void TurnedOff() = 0;
};
