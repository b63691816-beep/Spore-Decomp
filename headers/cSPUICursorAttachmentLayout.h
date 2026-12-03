#pragma once
// Structural gap: cSPUICursorAttachmentLayout's body is never dumped
// anywhere in the PDB tree - only forward-declared (see
// EA/AutoRefCount_cSPUICursorAttachmentLayout_.h) and used as a base class
// by SP::cSPUIRolloverSpaceCity (size 0x70, NO own fields - so base IS
// 0x70) and SP::cSPEditorSellBackRollover (own fields start at offset
// 0x70) - two independent confirmations of the same 0x70 size. Opaque
// buffer reconstruction (vtable pointer + opaque bytes), consistent with
// other same-shape gaps in this tree (cSPUICursorStrategy etc).
class cSPUICursorAttachmentLayout
{
public:
    cSPUICursorAttachmentLayout();
    virtual ~cSPUICursorAttachmentLayout();
    // __vecDelDtor: compiler-generated in MSVC, not declared
protected:
    unsigned char __opaque[0x70 - 0x4];
};

static_assert(sizeof(cSPUICursorAttachmentLayout) == 0x70, "cSPUICursorAttachmentLayout size mismatch (derived from 2 independent sites)");
