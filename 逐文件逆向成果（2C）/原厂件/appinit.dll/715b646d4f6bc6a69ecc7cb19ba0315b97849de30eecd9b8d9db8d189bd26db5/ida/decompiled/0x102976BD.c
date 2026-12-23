struct Concurrency::details::_Interruption_exception *__thiscall Concurrency::details::_Interruption_exception::_Interruption_exception(
        Concurrency::details::_Interruption_exception *this,
        const struct Concurrency::details::_Interruption_exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::length_error::`vftable';
  return this;
}
