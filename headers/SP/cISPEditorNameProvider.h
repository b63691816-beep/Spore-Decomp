#pragma once
// Generated from App1.pdb TPI stream - type_index=0x7569, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cISPEditorNameProvider
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum __unnamed {
            kMessageNameChanged = 2057640412,
            kMessageDescriptionChanged = 339840063,
        };
        virtual void SetName(const wchar_t *) = 0;
        virtual const wchar_t * GetName() = 0;
        virtual void SetDescription(const wchar_t *) = 0;
        virtual const wchar_t * GetDescription() = 0;
        cISPEditorNameProvider(const SP::cISPEditorNameProvider *);
        cISPEditorNameProvider();
    };

    static_assert(sizeof(cISPEditorNameProvider) == 0x4, "SP::cISPEditorNameProvider size mismatch vs pre-release PDB");
}
