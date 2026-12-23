signed __int32 __thiscall sub_101F5320(volatile signed __int32 *this)
{
  signed __int32 v1; // edx
  int v2; // eax

  v1 = *((_DWORD *)this + 1);
  if ( v1 < 0 )
    return _InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 12));
  while ( 1 )
  {
    v2 = _InterlockedCompareExchange(this + 1, v1 + 1, v1);
    if ( v2 == v1 )
      break;
    v1 = v2;
    if ( v2 < 0 )
      return _InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 12));
  }
  return v1 + 1;
}
