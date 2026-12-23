__int64 __fastcall sub_1800B2660(_BYTE *a1, __int64 a2)
{
  if ( a2 == 0 )
    return 2501;
  if ( a1 != nullptr )
    sub_18002F740((void *)(a2 + 18), a1, 18);
  else
    *(_BYTE *)(a2 + 18) = 0;
  return 0;
}
