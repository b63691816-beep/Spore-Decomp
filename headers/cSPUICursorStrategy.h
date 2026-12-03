#pragma once
// Structural gap: cSPUICursorStrategy itself was never dumped as a full
// class anywhere in the PDB/decompile - only forward-declared (global ns,
// see SP/cSPUISpace.h) and used by-pointer everywhere except as a base
// class of SP::cSpaceUICursorStrategy (size 0x8, no own data fields,
// virtual UpdateCursorStrategy + virtual dtor + __vecDelDtor - the only
// site that reveals its vtable shape). Minimal polymorphic reconstruction;
// unverified beyond what the one known derived class implies.
class cSPUICursorStrategy
{
public:
    cSPUICursorStrategy();
    virtual ~cSPUICursorStrategy();
    virtual bool8 UpdateCursorStrategy(unsigned int);
    // __vecDelDtor: compiler-generated in MSVC, not declared
};
