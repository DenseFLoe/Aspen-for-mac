_BYTE *__cdecl sub_10152B20(_BYTE *Src, int a2)
{
  int v3; // eax
  _BYTE *i; // esi
  size_t v5; // esi
  _BYTE *v6; // eax
  _BYTE *v7; // ebx

  if ( Src == nullptr )
    return nullptr;
  v3 = a2;
  for ( i = Src; v3 != 0; ++i )
  {
    --v3;
    if ( *i == 0 )
      break;
  }
  v5 = i - Src;
  v6 = sub_100F45E0(v5 + 1);
  v7 = v6;
  if ( v6 != nullptr )
  {
    memmove(v6, Src, v5);
    v7[v5] = 0;
  }
  return v7;
}
