__int64 __fastcall sub_18028C820(__int64 a1)
{
  if ( a1 == 0 )
    return 2147942487LL;
  if ( *(_DWORD *)a1 != 72 )
    return 2147942487LL;
  *(_QWORD *)(a1 + 48) = 0;
  return (unsigned int)sub_18028CCD0(a1 + 8);
}
