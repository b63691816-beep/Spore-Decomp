#pragma once
#include "EA/App/IMEServer_IMECandidateListDataEx_String16Data.h"
namespace eastl { class sp_vector_allocator; }
#include "eastl/VectorBase_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x50222, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_ : public eastl::VectorBase_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_
    {
    public:
        vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_(const eastl::vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_ *);
        vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_(unsigned int, const EA::App::IMEServer_IMECandidateListDataEx_String16Data *, const eastl::sp_vector_allocator *);
        vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_(unsigned int, const eastl::sp_vector_allocator *);
        vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_(const eastl::sp_vector_allocator *);
        ~vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_();
        void swap(eastl::vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_ *);
        void assign(unsigned int, const EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
        const EA::App::IMEServer_IMECandidateListDataEx_String16Data * begin() const;
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * begin();
        const EA::App::IMEServer_IMECandidateListDataEx_String16Data * end() const;
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * end();
        eastl::reverse_iterator<EA::App::IMEServer_IMECandidateListDataEx_String16Data const *> rbegin() const;
        eastl::reverse_iterator<EA::App::IMEServer_IMECandidateListDataEx_String16Data *> rbegin();
        eastl::reverse_iterator<EA::App::IMEServer_IMECandidateListDataEx_String16Data const *> rend() const;
        eastl::reverse_iterator<EA::App::IMEServer_IMECandidateListDataEx_String16Data *> rend();
        bool8 empty();
        unsigned int size();
        unsigned int capacity();
        void resize(unsigned int);
        void resize(unsigned int, const EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
        void reserve(unsigned int);
        void set_capacity(unsigned int);
        const EA::App::IMEServer_IMECandidateListDataEx_String16Data * data() const;
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * data();
        const EA::App::IMEServer_IMECandidateListDataEx_String16Data * operator[](unsigned int) const;
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * operator[](unsigned int);
        const EA::App::IMEServer_IMECandidateListDataEx_String16Data * at(unsigned int) const;
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * at(unsigned int);
        const EA::App::IMEServer_IMECandidateListDataEx_String16Data * front() const;
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * front();
        const EA::App::IMEServer_IMECandidateListDataEx_String16Data * back() const;
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * back();
        void push_back();
        void push_back(const EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
        void pop_back();
        void insert(EA::App::IMEServer_IMECandidateListDataEx_String16Data *, unsigned int, const EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * insert(EA::App::IMEServer_IMECandidateListDataEx_String16Data *, const EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * erase(EA::App::IMEServer_IMECandidateListDataEx_String16Data *, EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
        EA::App::IMEServer_IMECandidateListDataEx_String16Data * erase(EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
        void clear();
        void reset();
        bool8 validate();
        int validate_iterator(const EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
    protected:
        void DoDestroyValues(EA::App::IMEServer_IMECandidateListDataEx_String16Data *, EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
        void DoAssignValues(unsigned int, const EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
        void DoInsertValues(EA::App::IMEServer_IMECandidateListDataEx_String16Data *, unsigned int, const EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
        void DoInsertValue(EA::App::IMEServer_IMECandidateListDataEx_String16Data *, const EA::App::IMEServer_IMECandidateListDataEx_String16Data *);
    public:
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_) == 0x10, "eastl::vector_EA__App__IMEServer__IMECandidateListDataEx__String16Data_eastl__sp_vector_allocator_ size mismatch vs pre-release PDB");
}
