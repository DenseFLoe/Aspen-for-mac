int __cdecl sub_101437A0(int a1, _DWORD *a2)
{
  unsigned int v2; // ecx
  int result; // eax
  int v4; // edx
  int v5; // esi
  unsigned int v6; // ecx
  bool v7; // cf
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al

  v2 = *(_DWORD *)(*(_DWORD *)a1 + 12);
  result = v2 - dword_10372F3C[6 * *a2];
  if ( result == 0 )
  {
    if ( v2 != 0 )
    {
      v4 = *(_DWORD *)(*(_DWORD *)a1 + 16);
      v5 = dword_10372F40[6 * *a2];
      v7 = v2 < 4;
      v6 = v2 - 4;
      if ( !v7 )
      {
        while ( *(_DWORD *)v4 == *(_DWORD *)v5 )
        {
          v4 += 4;
          v5 += 4;
          v7 = v6 < 4;
          v6 -= 4;
          if ( v7 )
            goto LABEL_6;
        }
LABEL_7:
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
LABEL_6:
      if ( v6 != -4 )
        goto LABEL_7;
    }
    return 0;
  }
  return result;
}
