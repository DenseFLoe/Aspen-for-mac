int __cdecl sub_1004453F(char *Str2, char *Str, char *Destination, int Size, int a5)
{
  int v5; // ebx
  int v6; // eax
  size_t v7; // esi
  size_t v8; // esi
  int v10; // [esp+Ch] [ebp-10h]
  char v11; // [esp+10h] [ebp-Ch] BYREF
  int v12; // [esp+11h] [ebp-Bh]
  int v13; // [esp+15h] [ebp-7h]
  __int16 v14; // [esp+19h] [ebp-3h]
  char v15; // [esp+1Bh] [ebp-1h]

  v5 = a5;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v10 = 0;
  if ( a5 < 0 || Str2 == nullptr || Str == nullptr || Destination == nullptr )
    return 1;
  memset(Destination, 0, Size);
  if ( Size > 4 )
    strcpy(Destination, "-001");
  if ( a5 >= 2000 )
    return 2;
  do
  {
    v6 = (int)*(&dword_105134A8 + v5);
    if ( v6 != 0 && strcmp((const char *)(v6 + 168), Str2) == 0 )
    {
      v7 = strlen((const char *)*(&dword_105134A8 + v5) + 7185);
      v8 = strlen(Str) + v7;
      if ( (int)(v8 + strlen(Destination)) >= Size )
        goto LABEL_14;
      v10 = 1;
      sub_10002A3F(Destination, Str, Size);
      sub_10002A3F(Destination, (_BYTE *)*(&dword_105134A8 + v5) + 7185, Size);
    }
    ++v5;
  }
  while ( v5 < 2000 );
  v5 = 0;
LABEL_14:
  if ( v10 == 0 )
    return 2;
  if ( v5 != 0 )
  {
    sub_1020DAB0(&v11, "%04d", v5);
    *Destination = v11;
    *(_WORD *)(Destination + 1) = v12;
    Destination[3] = BYTE2(v12);
  }
  return 0;
}
