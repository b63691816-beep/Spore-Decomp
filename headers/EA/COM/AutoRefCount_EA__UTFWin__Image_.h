#pragma once
// Generated from App1.pdb TPI stream - type_index=0x26a31, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class Image;
    }
}

namespace EA {
    namespace COM {
        class AutoRefCount_EA__UTFWin__Image_
        {
        public:
        enum NoAddRef {
                kNoAddRef = 0,
            };
            EA::UTFWin::Image * mpObject;  // 0x0
            AutoRefCount_EA__UTFWin__Image_(EA::UTFWin::Image *, EA::COM::AutoRefCount_EA__UTFWin__Image_::NoAddRef);
            AutoRefCount_EA__UTFWin__Image_(const EA::COM::AutoRefCount_EA__UTFWin__Image_ *);
            AutoRefCount_EA__UTFWin__Image_(EA::UTFWin::Image *);
            AutoRefCount_EA__UTFWin__Image_();
            ~AutoRefCount_EA__UTFWin__Image_();
            EA::COM::AutoRefCount_EA__UTFWin__Image_ * operator=(EA::UTFWin::Image *);
            EA::UTFWin::Image * operator*();
            EA::UTFWin::Image * operator->();
            operator EA::UTFWin::Image *();
            void Reset();
            void Attach(EA::UTFWin::Image *);
            EA::UTFWin::Image * Detach();
            void * * AsPPVoidParam();
            EA::UTFWin::Image * * AsPPTypeParam();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AutoRefCount_EA__UTFWin__Image_) == 0x4, "EA::COM::AutoRefCount_EA__UTFWin__Image_ size mismatch vs pre-release PDB");
    }
}
