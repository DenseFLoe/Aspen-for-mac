void *__fastcall Concurrency::details::_TaskCollectionBase::_OwningContext(
        Concurrency::details::_TaskCollectionBase *this)
{
  return *((void **)this + 3);
}
