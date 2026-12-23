__int16 __stdcall sub_1009B990(int a1, _WORD *a2, _BYTE *a3)
{
  if ( a1 == 0 )
    return 16;
  if ( a2 != nullptr )
    *a2 = sub_100B7570(a1 + 32);
  if ( a3 != nullptr )
    *a3 = *(_BYTE *)(a1 + 34);
  return *(_WORD *)(a1 + 8);
}
