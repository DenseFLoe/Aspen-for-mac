_WORD *__fastcall sub_180033590(_WORD *a1, __int16 a2, __int64 a3)
{
  _WORD *v4; // rdi
  __int64 i; // rcx

  if ( a3 != 0 )
  {
    v4 = a1;
    for ( i = a3; i != 0; --i )
      *v4++ = a2;
  }
  return a1;
}
