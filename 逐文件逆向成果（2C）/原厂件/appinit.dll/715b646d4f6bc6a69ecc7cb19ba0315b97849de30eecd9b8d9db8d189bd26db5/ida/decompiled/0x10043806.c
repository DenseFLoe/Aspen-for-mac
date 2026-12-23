int __cdecl sub_10043806(int a1, int a2, char *Str2, int *a4)
{
  int v5; // eax
  int v7; // eax
  int v8; // edi
  int v9; // esi
  int v10; // ecx
  int i; // ebp
  int v12; // eax
  char Str1[104]; // [esp+4h] [ebp-68h] BYREF
  int v14; // [esp+70h] [ebp+4h]

  v5 = (int)*(&dword_105134A8 + a1);
  if ( v5 == 0 )
    return 1;
  v7 = *(_DWORD *)(v5 + 7220);
  v8 = 1007;
  if ( v7 < 1007 )
    v8 = v7;
  v9 = 0;
  if ( v8 <= 0 )
    return 1;
  v10 = 0;
  v14 = 0;
  for ( i = 11344; ; i += 4 )
  {
    v12 = (int)*(&dword_105134A8 + a1);
    if ( v9 >= 7 )
    {
      if ( *(_DWORD *)(v12 + i) == 0 )
        return 1;
      sub_100029F6(Str1, *(const char **)(v12 + i), 101);
    }
    else
    {
      sub_100029F6(Str1, (const char *)(v10 + v12 + 11252), 101);
    }
    if ( sub_10006073(Str1, Str2) )
      break;
    ++v9;
    v10 = v14 + 17;
    v14 += 17;
    if ( v9 >= v8 )
      return 1;
  }
  *a4 = v9;
  return 0;
}
