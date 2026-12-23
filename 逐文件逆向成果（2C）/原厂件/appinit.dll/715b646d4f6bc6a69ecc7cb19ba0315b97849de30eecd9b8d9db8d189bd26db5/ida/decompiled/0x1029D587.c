Concurrency::details::_Interruption_exception *__thiscall std::bad_exception::bad_exception(
        Concurrency::details::_Interruption_exception *this,
        const Concurrency::details::_Interruption_exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::bad_exception::`vftable';
  return this;
}
