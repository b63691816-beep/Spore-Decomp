// === ВРУЧНУЮ ПРОВЕРЕНО (verified/) - приоритет над авто-сгенерированным ===
namespace SP { class cIObjectDatabaseOStream; }

namespace SP {

bool8 cCelestialBody::Write(cIObjectDatabaseOStream *stream) const
{
    // TODO: misattributed - тело писало В this (включая перезапись vtable-слота)
    // вместо сериализации ИЗ объекта в поток - похоже на фрагмент конструктора/
    // копирования, не на Write.
    return true;
}

} // namespace SP
