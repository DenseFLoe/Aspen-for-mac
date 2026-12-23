int __cdecl sub_10234F90(wchar_t *String)
{
  _DWORD *v2; // esi
  wchar_t *v3; // eax
  _DWORD *v4; // eax
  int v5; // esi
  int v6; // ebx
  int v7; // eax

  if ( String == nullptr )
    return 2;
  if ( dword_103D7458 != nullptr )
    return 17;
  if ( dword_103D746C == nullptr )
  {
    dword_103D746C = malloc(0x10u);
    if ( dword_103D746C == nullptr || (unsigned __int8)sub_10235970(dword_103D746C) == 0 )
      return 1;
LABEL_8:
    v2 = malloc(8u);
    if ( v2 != nullptr )
    {
      v3 = _wcsdup(String);
      *v2 = v3;
      if ( v3 != nullptr )
      {
        v4 = malloc(4u);
        v2[1] = v4;
        if ( v4 != nullptr )
        {
          *v4 = 1;
          if ( (unsigned __int8)sub_102353C0(dword_103D746C, v2) != 0 )
            return 0;
        }
      }
    }
    return 1;
  }
  v5 = 0;
  if ( *((int *)dword_103D746C + 1) <= 0 )
    goto LABEL_8;
  while ( 1 )
  {
    v6 = *(_DWORD *)(*(_DWORD *)dword_103D746C + 4 * v5);
    v7 = wcscmp(*(const unsigned __int16 **)v6, String);
    if ( v7 != 0 )
      v7 = v7 < 0 ? -1 : 1;
    if ( v7 == 0 )
      break;
    if ( ++v5 >= *((_DWORD *)dword_103D746C + 1) )
      goto LABEL_8;
  }
  ++**(_DWORD **)(v6 + 4);
  return 0;
}
