#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4286, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class allocator
    {
    public:
        // Fix #32 (Aug 27 2026 PM session): real EASTL's eastl::allocator
        // has a trivial no-arg default ctor (mpName = EASTL_ALLOCATOR_
        // DEFAULT_NAME or similar) that's small enough to have been
        // inlined at every call site in the original build - it never
        // got its own PDB symbol, so gen_headers.py never emitted it.
        // But several derived classes (SP_STL_*, eastl::sp_vector_
        // allocator, etc) declare a no-arg ctor of their own that
        // implicitly needs this base default ctor to exist - added as a
        // plain declaration (never defined/called with real EASTL
        // semantics, just enough for the derived classes to link
        // conceptually / compile).
        allocator();
        allocator(const eastl::allocator *, const char *);
        allocator(const eastl::allocator *);
        allocator(const char *);
        void * allocate(unsigned int, unsigned int, unsigned int, int);
        void * allocate(unsigned int, int);
        void deallocate(void *, unsigned int);
        const char * get_name();
        void set_name(const char *);
    protected:
        const char * mpName;  // 0x0
    public:
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(allocator) == 0x4, "eastl::allocator size mismatch vs pre-release PDB");
}
