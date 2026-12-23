__int64 __fastcall sub_1802B5CA0(_WORD *a1, __int64 a2, _WORD *a3)
{
  __int64 result; // rax
  unsigned int i; // [rsp+0h] [rbp-18h]

  if ( a2 != 0 )
  {
    for ( i = 0; i < (unsigned __int64)(a2 - 1) && *a3 != 0; ++i )
    {
      *a1++ = *a3;
      if ( *a3 == 39 && ++i < (unsigned __int64)(a2 - 1) )
        *a1++ = *a3;
      ++a3;
    }
    *a1 = 0;
    return 0;
  }
  return result;
}
