__int64 __fastcall std::_LStrcoll<unsigned short>(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax

  while ( a1 != a2 && a3 != a4 )
  {
    if ( *a1 < *a3 )
      return 0xFFFFFFFFLL;
    if ( *a3 < *a1 )
      return 1;
    ++a1;
    ++a3;
  }
  result = a1 != a2;
  if ( a3 != a4 )
    return 0xFFFFFFFFLL;
  return result;
}
