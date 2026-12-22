#pragma once
// Structural gap: cISPUICursorAttachment's body is never dumped anywhere in
// the PDB tree. Only usage is by-pointer (cCommunityEditor::SetCursorAttachment,
// EA::AutoRefCount_cISPUICursorAttachment_) - a bare empty class is sufficient.
class cISPUICursorAttachment
{
public:
    virtual ~cISPUICursorAttachment() {}
};
