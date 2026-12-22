#pragma once
// Generated from App1.pdb TPI stream - type_index=0xa655, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResourceInstrumentBank;
    }
}

namespace EA {
    class AutoRefCount_EA__Audio__ResourceInstrumentBank_
    {
    public:
        enum NoAddRef {
            kNoAddRef = 0,
        };
        EA::Audio::ResourceInstrumentBank * mpObject;  // 0x0
        AutoRefCount_EA__Audio__ResourceInstrumentBank_(EA::Audio::ResourceInstrumentBank *, EA::AutoRefCount_EA__Audio__ResourceInstrumentBank_::NoAddRef);
        AutoRefCount_EA__Audio__ResourceInstrumentBank_(const EA::AutoRefCount_EA__Audio__ResourceInstrumentBank_ *);
        AutoRefCount_EA__Audio__ResourceInstrumentBank_(EA::Audio::ResourceInstrumentBank *);
        AutoRefCount_EA__Audio__ResourceInstrumentBank_();
        ~AutoRefCount_EA__Audio__ResourceInstrumentBank_();
        EA::AutoRefCount_EA__Audio__ResourceInstrumentBank_ * operator=(EA::Audio::ResourceInstrumentBank *);
        EA::Audio::ResourceInstrumentBank * operator*();
        EA::Audio::ResourceInstrumentBank * operator->();
        operator EA::Audio::ResourceInstrumentBank *();
        void Reset();
        void Attach(EA::Audio::ResourceInstrumentBank *);
        EA::Audio::ResourceInstrumentBank * Detach();
        void * * AsPPVoidParam();
        EA::Audio::ResourceInstrumentBank * * AsPPTypeParam();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(AutoRefCount_EA__Audio__ResourceInstrumentBank_) == 0x4, "EA::AutoRefCount_EA__Audio__ResourceInstrumentBank_ size mismatch vs pre-release PDB");
}
