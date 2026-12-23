_DWORD *__cdecl sub_100601E7(int a1, _DWORD *a2)
{
  _DWORD *result; // eax
  int v3; // ecx
  int v4; // esi
  bool v5; // zf
  int v6; // ecx

  result = a2;
  if ( a2 != nullptr )
  {
    v3 = a2[1189];
    if ( v3 < 0 )
      goto LABEL_8;
    if ( v3 <= 3 )
      return nullptr;
    if ( v3 > 9 )
    {
LABEL_8:
      v4 = 1;
      if ( *a2 != 1 )
        return nullptr;
      v6 = a2[34];
      if ( v6 == 0 )
        goto LABEL_12;
      v5 = v6 == 2;
    }
    else
    {
      v4 = 1;
      if ( *a2 != 1 )
        return nullptr;
      v5 = a2[34] == 0;
    }
    if ( v5 )
    {
LABEL_12:
      if ( sub_1005F937(a1, (int)a2) != 0 )
        return (_DWORD *)v4;
    }
    return nullptr;
  }
  return result;
}
