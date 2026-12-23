_BYTE *__cdecl sub_100231A1(char *Str, char *Str2, int *a3, int a4)
{
  _BYTE *v4; // eax
  _BYTE *v5; // edi
  int v6; // edi
  int v7; // ecx
  signed int v8; // eax
  signed int v9; // ecx
  char *v10; // edx
  char v11; // cl
  char *Size; // [esp+0h] [ebp-1D6Ch]
  int v14; // [esp+14h] [ebp-1D58h]
  size_t v15; // [esp+18h] [ebp-1D54h]
  _BYTE *v16; // [esp+1Ch] [ebp-1D50h] BYREF
  char v17[7500]; // [esp+20h] [ebp-1D4Ch] BYREF

  if ( Str == nullptr )
    return nullptr;
  if ( Str2 == nullptr )
    return nullptr;
  if ( a3 == nullptr )
    return nullptr;
  if ( *a3 < 0 )
    return nullptr;
  if ( *a3 > (int)strlen(Str) )
    return nullptr;
  memset(v17, 0, sizeof(v17));
  strlen(Str2);
  v4 = sub_10014645(0x1D4Cu);
  v5 = v4;
  v16 = v4;
  if ( v4 == nullptr )
    return nullptr;
  memset(v4, 0, 0x1D4Cu);
  v14 = 0;
  Size = Str2;
  if ( a4 != 0 )
  {
    v15 = strlen(Str2);
    memset(v17, 0, sizeof(v17));
    if ( sub_100237E9(&Str[*a3 - v15], Str2) != 0 )
    {
      v6 = 0;
      do
      {
        v7 = *a3;
        if ( *a3 < 0 )
          break;
        if ( v6 >= 7499 )
          break;
        v17[v6] = Str[v7 - 1];
        *a3 = v7 - 1;
        ++v6;
      }
      while ( sub_100237E9(&Str[v7 - 1 - v15], Str2) != 0 );
      v14 = v6;
      v5 = v16;
    }
    *a3 -= strlen(Str2);
    if ( v14 < 7500 )
      v17[v14] = 0;
    v8 = strlen(v17);
    v9 = 0;
    if ( v8 > 0 )
    {
      v10 = &v17[v8 - 1];
      do
        v5[v9++] = *v10--;
      while ( v9 < v8 );
    }
    v5[v9] = 0;
  }
  else
  {
    while ( sub_100237E9(&Str[*a3], Size) != 0 )
    {
      v11 = Str[*a3];
      if ( v11 == 0 || v14 >= 7499 )
        break;
      v5[v14] = v11;
      ++*a3;
      ++v14;
      Size = Str2;
    }
    *a3 += strlen(Str2);
    if ( v14 < 7500 )
      v5[v14] = 0;
  }
  return v5;
}
