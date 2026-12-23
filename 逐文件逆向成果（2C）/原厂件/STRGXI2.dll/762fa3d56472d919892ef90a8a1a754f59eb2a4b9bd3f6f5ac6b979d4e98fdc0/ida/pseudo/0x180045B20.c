_BOOL8 __fastcall sub_180045B20(__int64 a1)
{
  __int64 v2; // rax
  __int64 *i; // rcx

  v2 = sub_180009B10();
  if ( a1 == 0 )
    return false;
  if ( v2 == 0 )
    return (unsigned int)sub_180009BA0(a1) != 0;
  for ( i = (__int64 *)(v2 + 144); *(_QWORD *)(v2 + 144) != 0; i = (__int64 *)(v2 + 144) )
  {
    v2 = *i;
    if ( *i == 0 )
      return false;
  }
  *(_QWORD *)(v2 + 144) = a1;
  return true;
}
