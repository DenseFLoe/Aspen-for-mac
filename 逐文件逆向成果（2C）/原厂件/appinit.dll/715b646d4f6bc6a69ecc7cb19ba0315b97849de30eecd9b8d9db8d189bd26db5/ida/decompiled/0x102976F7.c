Concurrency::details::_Interruption_exception *__thiscall std::out_of_range::out_of_range(
        Concurrency::details::_Interruption_exception *this,
        const Concurrency::details::_Interruption_exception *a2)
{
  std::exception::exception(this, a2);
  *(_DWORD *)this = &std::out_of_range::`vftable';
  return this;
}
