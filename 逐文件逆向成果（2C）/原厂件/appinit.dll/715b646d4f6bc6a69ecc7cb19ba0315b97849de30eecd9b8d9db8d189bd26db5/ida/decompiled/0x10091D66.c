int __cdecl sub_10091D66(char **a1, char **a2, _DWORD *Src)
{
  int *v4; // esi
  int result; // eax
  int v6; // eax
  char *v7; // ebp
  int v8; // ecx
  int v9; // ecx
  char *v10; // [esp+14h] [ebp+4h]

  if ( a1 == nullptr )
    return 3501;
  if ( a2 == nullptr )
    return 3501;
  if ( Src == nullptr )
    return 3501;
  v4 = (int *)Src[5];
  if ( v4 == nullptr || Src[2] < 0x64u )
    return 3501;
  if ( sub_1000FABC() == 2 )
  {
    result = sub_100B5A27((int)a1, Src);
    if ( result == 3665 )
    {
      v4[1] = 3665;
      result = 0;
    }
    *v4 = 0;
  }
  else
  {
    *v4 = sub_10091660((int)a1, a2, (void **)Src, 0);
    v10 = (char *)(a1 + 7);
    v6 = sub_100B2021(*a1, a1 + 3, 16, v4[6], 1, 0, a1 + 7);
    v7 = (char *)(a1 + 7);
    v8 = v6;
    if ( v6 != 0 || (v8 = sub_100B2BB0(v10, v4[20])) != 0 )
    {
      *(_DWORD *)(v4[20] + 8) = 0;
      *(_DWORD *)(v4[20] + 36) = 0;
      *(_DWORD *)(v4[20] + 96) = 0;
      *(_DWORD *)(v4[20] + 100) = 0;
      *(_DWORD *)(v4[20] + 104) = 0;
      *(_DWORD *)(v4[20] + 108) = 0;
      *(_DWORD *)(v4[20] + 72) = 0;
      *(_DWORD *)v4[20] = v8;
    }
    else
    {
      *(_DWORD *)(v4[20] + 24) = v4[7];
      *(_DWORD *)(v4[20] + 52) = v4[7];
    }
    if ( v4[19] > 1 )
    {
      v9 = sub_100B2021(*a2, a2 + 3, 16, v4[6], 1, 0, a2 + 7);
      if ( v9 != 0 || (v9 = sub_100B2BB0(a2 + 7, v4[21])) != 0 )
      {
        *(_DWORD *)(v4[21] + 8) = 0;
        *(_DWORD *)(v4[21] + 36) = 0;
        *(_DWORD *)(v4[21] + 96) = 0;
        *(_DWORD *)(v4[21] + 100) = 0;
        *(_DWORD *)(v4[21] + 104) = 0;
        *(_DWORD *)(v4[21] + 108) = 0;
        *(_DWORD *)(v4[21] + 72) = 0;
        *(_DWORD *)v4[21] = v9;
      }
      else
      {
        *(_DWORD *)(v4[21] + 24) = v4[7];
        *(_DWORD *)(v4[21] + 52) = v4[7];
      }
    }
    sub_100B275B(v7);
    sub_100B275B(a2 + 7);
    return 0;
  }
  return result;
}
