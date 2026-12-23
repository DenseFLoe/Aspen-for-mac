int __cdecl sub_10067CD7(int a1, int a2, signed int Size, int a4, int a5)
{
  signed int v5; // ebx
  size_t v6; // eax
  char *v7; // edi
  size_t v8; // eax
  int v9; // ebp
  char *v10; // eax
  BOOL v11; // ecx
  char *v12; // eax
  char *v14; // [esp+10h] [ebp-424h]
  int v15[4]; // [esp+14h] [ebp-420h] BYREF
  int v16[4]; // [esp+24h] [ebp-410h] BYREF
  char Str[1024]; // [esp+34h] [ebp-400h] BYREF

  v5 = 0;
  memset(v15, 0, sizeof(v15));
  if ( (unsigned int)(Size - 1) > 0x1192
    || a4 == 0
    || a5 < Size + 1
    || sub_1006785E(Str, 1024) != 0
    || sub_10067CAA(Str, 1024) != 0 )
  {
    return -2;
  }
  if ( strlen(Str) + 16 < 0x400 )
  {
    v6 = strlen(Str);
    sub_1020DAB0(&Str[v6], "%8X%8X", a1, a2);
  }
  v7 = (char *)sub_10014645(Size + 1);
  if ( v7 == nullptr )
    return -2;
  do
  {
    sub_10002A3F(Str, "Q", 1024);
    v8 = strlen(Str);
    if ( sub_100304F2(Str, v8, (int)v16, 16) != 0 || sub_10067888((int)v16, 16, v15, 16) != 0 )
    {
LABEL_21:
      free(v7);
      return -2;
    }
    v9 = 0;
    if ( v5 >= Size )
      break;
    do
    {
      if ( v9 >= 4 )
        break;
      v10 = sub_10022D39(v15[v9], v7, Size);
      v14 = v10;
      if ( v10 == nullptr )
        goto LABEL_21;
      v7[Size - 1] = 0;
      v11 = strlen(v10) > 6;
      if ( v5 < Size )
      {
        v12 = &v14[v11];
        do
        {
          if ( *v12 == 0 )
            break;
          *(_BYTE *)(v5 + a4) = *v12;
          ++v5;
          ++v12;
        }
        while ( v5 < Size );
      }
      ++v9;
    }
    while ( v5 < Size );
  }
  while ( v5 < Size );
  free(v7);
  *(_BYTE *)(v5 + a4) = 0;
  return 0;
}
