int __cdecl sub_10085C2A(
        int a1,
        char *a2,
        char *a3,
        char *a4,
        char *Str2,
        int a6,
        int a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11)
{
  int v12; // edi
  int result; // eax
  _DWORD *i; // ebx
  int v15; // esi
  int v16; // eax
  int v17; // [esp+30h] [ebp+24h]

  v12 = 0;
  *a9 = 0;
  *a10 = -1;
  v17 = sub_1003F77F(a1);
  result = (int)*(&dword_1054F360 + a1);
  if ( result != 0 )
  {
    for ( i = *(_DWORD **)(result + 8080); ; i = (_DWORD *)i[15] )
    {
      if ( i == nullptr )
        return v12;
      v15 = *i;
      if ( *(_DWORD *)(*i + 108) == 1 )
        continue;
      if ( a7 != 0 )
      {
        switch ( a7 )
        {
          case 1:
            v16 = strcmp(*(const char **)(v15 + 12), a2);
            break;
          case 2:
            v16 = strcmp(*(const char **)(v15 + 84), a4);
            break;
          case 3:
            v16 = strcmp(*(const char **)(v15 + 20), a3);
            break;
          case 4:
            v16 = strcmp(*(const char **)(v15 + 24), Str2);
            break;
          default:
            continue;
        }
        if ( v16 != 0 || *(_DWORD *)(v15 + 72) != a6 )
          continue;
        if ( i[2] != 0 )
        {
          if ( i[3] < v17 && (v12 == 0 || *(_QWORD *)(v15 + 48) < *(_QWORD *)(v12 + 48)) )
          {
            *a9 = 1;
LABEL_29:
            v12 = v15;
            *a8 = i[3];
            *a10 = i[5];
            *a11 = i[6];
            continue;
          }
          continue;
        }
      }
      else if ( i[2] != 0
             || strcmp(*(const char **)(v15 + 12), a2) != 0
             || strcmp(*(const char **)(v15 + 20), a3) != 0
             || strcmp(*(const char **)(v15 + 84), a4) != 0
             || strcmp(*(const char **)(v15 + 24), Str2) != 0
             || *(_DWORD *)(v15 + 72) != a6 )
      {
        continue;
      }
      if ( v12 == 0 || *(_QWORD *)(v15 + 56) < *(_QWORD *)(v12 + 56) )
      {
        *a9 = 2;
        goto LABEL_29;
      }
    }
  }
  return result;
}
