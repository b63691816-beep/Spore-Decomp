#pragma once
namespace SP { namespace nProcLevelGen { class tTerrainObstacle; }}
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2c079, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_ : public eastl::VectorBase_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_
    {
    public:
        vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_(const eastl::vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_ *);
        vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_(unsigned int, const SP::nProcLevelGen::tTerrainObstacle *, const eastl::sp_vector_allocator *);
        vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_();
        void swap(eastl::vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const SP::nProcLevelGen::tTerrainObstacle *);
        const SP::nProcLevelGen::tTerrainObstacle * begin() const;
        SP::nProcLevelGen::tTerrainObstacle * begin();
        const SP::nProcLevelGen::tTerrainObstacle * end() const;
        SP::nProcLevelGen::tTerrainObstacle * end();
        eastl::reverse_iterator<SP::nProcLevelGen::tTerrainObstacle const *> rbegin() const;
        eastl::reverse_iterator<SP::nProcLevelGen::tTerrainObstacle *> rbegin();
        eastl::reverse_iterator<SP::nProcLevelGen::tTerrainObstacle const *> rend() const;
        eastl::reverse_iterator<SP::nProcLevelGen::tTerrainObstacle *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const SP::nProcLevelGen::tTerrainObstacle *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const SP::nProcLevelGen::tTerrainObstacle * data() const;
        SP::nProcLevelGen::tTerrainObstacle * data();
        const SP::nProcLevelGen::tTerrainObstacle * operator[](unsigned int) const;
        SP::nProcLevelGen::tTerrainObstacle * operator[](unsigned int);
        const SP::nProcLevelGen::tTerrainObstacle * at(unsigned int) const;
        SP::nProcLevelGen::tTerrainObstacle * at(unsigned int);
        const SP::nProcLevelGen::tTerrainObstacle * front() const;
        SP::nProcLevelGen::tTerrainObstacle * front();
        const SP::nProcLevelGen::tTerrainObstacle * back() const;
        SP::nProcLevelGen::tTerrainObstacle * back();
        void push_back();
        void push_back(const SP::nProcLevelGen::tTerrainObstacle *);
        void pop_back();
        void insert(SP::nProcLevelGen::tTerrainObstacle *, unsigned int, const SP::nProcLevelGen::tTerrainObstacle *);
        SP::nProcLevelGen::tTerrainObstacle * insert(SP::nProcLevelGen::tTerrainObstacle *, const SP::nProcLevelGen::tTerrainObstacle *);
        SP::nProcLevelGen::tTerrainObstacle * erase(SP::nProcLevelGen::tTerrainObstacle *, SP::nProcLevelGen::tTerrainObstacle *);
        SP::nProcLevelGen::tTerrainObstacle * erase(SP::nProcLevelGen::tTerrainObstacle *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const SP::nProcLevelGen::tTerrainObstacle *);
    protected:
        void DoDestroyValues(SP::nProcLevelGen::tTerrainObstacle *, SP::nProcLevelGen::tTerrainObstacle *);
        void DoAssignValues(unsigned int, const SP::nProcLevelGen::tTerrainObstacle *);
        void DoInsertValues(SP::nProcLevelGen::tTerrainObstacle *, unsigned int, const SP::nProcLevelGen::tTerrainObstacle *);
        void DoInsertValue(SP::nProcLevelGen::tTerrainObstacle *, const SP::nProcLevelGen::tTerrainObstacle *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_SP__nProcLevelGen__tTerrainObstacle_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
