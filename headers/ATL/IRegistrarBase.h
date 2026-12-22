#pragma once
// IRegistrarBase - real ATL/COM pure-abstract interface (atlbase.h), used
// as CRegObject's base and referenced by-pointer in CAtlModule. Never
// PDB-dumped as its own type (only appears as a base-class name / by-
// pointer param), but it's a stable, small, well-known interface -
// declaration-only stub matching real ATL's pure-virtual shape (no data
// members, just vtable).
class IRegistrarBase {
public:
    virtual HRESULT AddReplacement(const wchar_t *, const wchar_t *) = 0;
    virtual HRESULT ClearReplacements() = 0;
    virtual HRESULT ResourceRegisterSz(const wchar_t *, const wchar_t *, const wchar_t *) = 0;
    virtual HRESULT ResourceUnregisterSz(const wchar_t *, const wchar_t *, const wchar_t *) = 0;
    virtual ~IRegistrarBase() {}
};
