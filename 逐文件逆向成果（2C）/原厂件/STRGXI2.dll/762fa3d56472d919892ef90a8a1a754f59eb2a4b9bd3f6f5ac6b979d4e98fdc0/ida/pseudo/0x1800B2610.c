__int64 __fastcall sub_1800B2610(_BYTE *a1, _BYTE *a2)
{
  if ( a2 == nullptr )
    return 2501;
  if ( a1 != nullptr )
    sub_18002F740(a2, a1, 18);
  else
    *a2 = 0;
  return 0;
}
