// === ВРУЧНУЮ ПРОВЕРЕНО (verified/) - приоритет над авто-сгенерированным ===
namespace SP { class cString; }
namespace EA { namespace ResourceMan { class Key; } }

namespace SP {

cSPEditorEconomy::eAffordType cSPEmpireEconomy::CanAffordWithReason(
    const EA::ResourceMan::Key *key, cString *outReason)
{
    // TODO: misattributed - оба найденных варианта трактуют параметры как
    // start/end указатели диапазона и обходят его виртуальными вызовами
    // (похоже на _eh_vector_destructor_iterator_-паттерн), возвращают cString*
    // вместо заявленного enum eAffordType.
    return cSPEditorEconomy::eAffordType{};
}

} // namespace SP
