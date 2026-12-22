#pragma once
// Structural gap: cIHintProcessor's body is never dumped anywhere in the
// PDB tree. Only usage is as a base class of cAppModeEditorBase (no
// overridden virtuals visible on the derived class) and by-pointer in an
// eastl vector wrapper elsewhere - a bare empty class is sufficient.
class cIHintProcessor
{
public:
    virtual ~cIHintProcessor() {}
};
