int __cdecl sub_101A72D0(_DWORD *a1, _DWORD *a2)
{
  int result; // eax
  unsigned int v3; // ecx
  int v4; // edx
  int v5; // esi
  unsigned int v6; // ecx
  bool v7; // cf
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al

  if ( (a1[3] == 0 || a1[1] != 0) && sub_10198990((char)a1, 0) < 0 )
    return -2;
  if ( (a2[3] == 0 || a2[1] != 0) && sub_10198990((char)a2, 0) < 0 )
    return -2;
  v3 = a1[4];
  result = v3 - a2[4];
  if ( result == 0 && v3 != 0 )
  {
    v4 = a1[3];
    v5 = a2[3];
    v7 = v3 < 4;
    v6 = v3 - 4;
    if ( v7 )
    {
LABEL_14:
      if ( v6 == -4 )
        return 0;
    }
    else
    {
      while ( *(_DWORD *)v4 == *(_DWORD *)v5 )
      {
        v4 += 4;
        v5 += 4;
        v7 = v6 < 4;
        v6 -= 4;
        if ( v7 )
          goto LABEL_14;
      }
    }
    v7 = *(_BYTE *)v4 < *(_BYTE *)v5;
    if ( *(_BYTE *)v4 != *(_BYTE *)v5 )
      return v7 ? -1 : 1;
    if ( v6 != -3 )
    {
      v8 = *(_BYTE *)(v4 + 1);
      v7 = v8 < *(_BYTE *)(v5 + 1);
      if ( v8 != *(_BYTE *)(v5 + 1) )
        return v7 ? -1 : 1;
      if ( v6 != -2 )
      {
        v9 = *(_BYTE *)(v4 + 2);
        v7 = v9 < *(_BYTE *)(v5 + 2);
        if ( v9 != *(_BYTE *)(v5 + 2) )
          return v7 ? -1 : 1;
        if ( v6 != -1 )
        {
          v10 = *(_BYTE *)(v4 + 3);
          v7 = v10 < *(_BYTE *)(v5 + 3);
          if ( v10 != *(_BYTE *)(v5 + 3) )
            return v7 ? -1 : 1;
        }
      }
    }
    return 0;
  }
  return result;
}
