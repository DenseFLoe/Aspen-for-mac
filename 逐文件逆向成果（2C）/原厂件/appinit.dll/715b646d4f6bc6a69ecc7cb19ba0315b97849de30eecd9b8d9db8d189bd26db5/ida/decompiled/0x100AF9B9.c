int __cdecl sub_100AF9B9(int a1, char *Str)
{
  int v2; // edi
  int v3; // ebx
  const char *v4; // ebp
  size_t v5; // esi
  int v6; // eax
  int v7; // ebx
  const char *v8; // esi
  signed int v9; // eax
  signed int v10; // ebp
  signed int v11; // edi

  v2 = a1;
  if ( a1 == 0 || Str == nullptr )
    return 34;
  v3 = 0;
  if ( *(int *)(a1 + 3556) > 0 )
  {
    v4 = (const char *)(a1 + 3560);
    do
    {
      v5 = strlen(v4);
      v6 = sub_1006052C(*(_DWORD *)(a1 + 4));
      sub_10064771(Str, v5, v6);
      ++v3;
      v4 += 17;
    }
    while ( v3 < *(_DWORD *)(a1 + 3556) );
  }
  v7 = 0;
  if ( *(int *)(a1 + 3556) > 0 )
  {
    v8 = (const char *)(a1 + 3560);
    do
    {
      v9 = strlen(v8);
      v10 = 0;
      if ( v9 > 0 )
      {
        v11 = v9;
        do
          sub_10064771(Str, v8[v10++], 8);
        while ( v10 < v11 );
        v2 = a1;
      }
      ++v7;
      v8 += 17;
    }
    while ( v7 < *(_DWORD *)(v2 + 3556) );
  }
  return 0;
}
