int __cdecl sub_1005F607(int a1, char *Buffer, int Size)
{
  int v3; // esi
  char *v4; // ebx
  char *v5; // eax
  char *v6; // ebp
  char v7; // al
  int v8; // ecx
  int i; // ebx
  char v10; // al
  int v11; // ecx
  int v13; // [esp+10h] [ebp-Ch]
  int v14; // [esp+14h] [ebp-8h]

  v3 = 0;
  if ( a1 == 0 )
    return -1;
  v4 = Buffer;
  if ( Buffer == nullptr )
    return -1;
  if ( Size < 1 )
    return -1;
  v5 = (char *)sub_10014645(Size);
  v6 = v5;
  if ( v5 == nullptr )
    return -1;
  memset(v5, 0, Size);
  memset(Buffer, 0, Size);
  v13 = 0;
  do
  {
    v7 = *(_BYTE *)(v3 + a1);
    ++v3;
    if ( v7 == 48 )
    {
      sub_10002A3F(v4, "*", Size);
    }
    else
    {
      v8 = 0;
      for ( i = 8; i != 0; --i )
      {
        v10 = *(_BYTE *)(v3 + a1);
        ++v3;
        v8 *= 2;
        if ( v10 != 48 )
          v8 |= 1u;
      }
      v4 = Buffer;
      v14 = v8;
      strncpy(v6, Buffer, Size - 1);
      v6[Size - 1] = 0;
      sprintf_s(Buffer, Size - 1, "%s%lu", v6, v14);
      Buffer[Size - 1] = 0;
    }
    v11 = v13;
    if ( v13 < 3 )
    {
      sub_10002A3F(v4, ".", Size);
      v11 = v13;
    }
    v13 = v11 + 1;
  }
  while ( v11 + 1 < 4 );
  free(v6);
  return 0;
}
