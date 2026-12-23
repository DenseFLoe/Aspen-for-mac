int __thiscall sub_101F3470(volatile signed __int32 *this)
{
  int result; // eax

  result = _InterlockedDecrement(this);
  if ( result < 0 )
    abort();
  return result;
}
