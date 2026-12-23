int __cdecl sub_1002334D(char *Str2, int a2, char *Str, char a4)
{
  int v4; // ebx
  char *v5; // esi
  size_t v6; // eax
  char *v7; // esi
  int v8; // esi
  int v9; // ebx
  size_t v10; // eax
  bool v11; // zf
  char *v12; // edx
  int v13; // ecx
  int v15; // [esp+10h] [ebp-1D58h]
  char *v16; // [esp+14h] [ebp-1D54h]
  int v17; // [esp+18h] [ebp-1D50h]
  char Source[7500]; // [esp+1Ch] [ebp-1D4Ch] BYREF

  v4 = 0;
  v17 = 0;
  if ( Str2 == nullptr || Str == nullptr || *Str == 0 )
  {
    if ( sub_1000DBE1() == 1038 )
      sub_100149D8(4, off_104058C0[0], 385, (const char *)0x1FE);
    return -1;
  }
  v5 = &Str[-strlen(Str2)];
  v6 = strlen(Str);
  if ( strcmp(&v5[v6], Str2) != 0 )
  {
    if ( sub_1000DBE1() == 1038 )
      sub_100149D8(4, off_104058C0[0], 398, (const char *)0x1FF);
    return -1;
  }
  v7 = &a4;
  v16 = &a4;
  if ( (int)strlen(Str) > 1 )
  {
    v8 = 0;
    do
    {
      v15 = 0;
      if ( sub_100237E9(&Str[v8], Str2) != 0 )
      {
        v9 = 0;
        do
          Source[v9++] = Str[v8++];
        while ( sub_100237E9(&Str[v8], Str2) != 0 );
        v15 = v9;
        v4 = v17;
      }
      v17 = ++v4;
      v8 += strlen(Str2);
      Source[v15] = 0;
      if ( v4 <= a2 )
      {
        v16 += 4;
        v10 = strlen(Source);
        strncpy(*((char **)v16 - 1), Source, v10 + 1);
      }
    }
    while ( v8 + 1 < (int)strlen(Str) );
    v7 = v16;
  }
  v11 = v4 == a2;
  if ( v4 < a2 )
  {
    v12 = v7 - 4;
    v13 = a2 - v4;
    do
    {
      v12 += 4;
      **(_BYTE **)v12 = 0;
      --v13;
    }
    while ( v13 != 0 );
    v11 = v4 == a2;
  }
  if ( v11 )
    return 0;
  if ( sub_1000DBE1() == 1038 )
    sub_100149D8(4, off_104058C0[0], 447, (const char *)0x200);
  return v4;
}
