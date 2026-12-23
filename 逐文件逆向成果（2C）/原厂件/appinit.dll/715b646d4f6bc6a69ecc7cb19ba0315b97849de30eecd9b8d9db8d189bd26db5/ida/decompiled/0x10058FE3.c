int __cdecl sub_10058FE3(int a1, char *Str, char **a3, int a4)
{
  char *v4; // edi
  int v5; // esi
  char *v6; // ebp
  size_t v7; // eax
  char *v8; // ebx
  int v9; // eax
  char *v10; // ebp
  char *v11; // eax
  int v12; // esi
  _BYTE *v13; // ebx
  const char *v14; // eax
  char *v15; // ecx
  bool v16; // zf
  char *v17; // ebx
  int v18; // esi
  int v21; // [esp-4h] [ebp-30h]
  char *Block; // [esp+10h] [ebp-1Ch]
  void *Blocka; // [esp+10h] [ebp-1Ch]
  char Source[8]; // [esp+14h] [ebp-18h] BYREF
  char v25[16]; // [esp+1Ch] [ebp-10h] BYREF

  v4 = Str;
  v5 = 0;
  if ( Str == nullptr || a3 == nullptr )
    return 30;
  v6 = Str - 2;
  v7 = strlen(Str);
  sub_100029F6(&Str, &Str[v7 - 2], 3);
  v8 = (char *)sub_100908AE((int)&Str, "THAKUR");
  if ( v8 == nullptr )
    return 20;
  v6[strlen(v4)] = 0;
  v9 = sub_10022C00(v8);
  v10 = sub_100177C9(v9);
  free(v8);
  if ( v10 == nullptr )
    return 20;
  v11 = strrchr(v4, 32);
  if ( v11 == nullptr )
  {
    v12 = 1;
LABEL_15:
    free(v10);
    return v12;
  }
  v13 = v11 + 1;
  v14 = (const char *)sub_100908AE((int)(v11 + 1), v10);
  Block = (char *)v14;
  if ( v14 == nullptr )
  {
    v21 = 20;
LABEL_14:
    v12 = v21;
    goto LABEL_15;
  }
  *v13 = 0;
  sub_100029F6(Source, v14, 8);
  sub_100029F6(v25, Block, 15);
  v25[strlen(v25)] = 0;
  free(Block);
  v15 = &v25[a4];
  v16 = v25[a4] == 0;
  Source[a4] = 0;
  if ( !v16 )
  {
    do
    {
      v25[v5] = v15[v5];
      ++v5;
    }
    while ( v15[v5] != 0 );
  }
  v25[v5] = 0;
  v17 = &v4[strlen(v4)];
  strcat(v4, Source);
  v18 = sub_10022C00(v25);
  Blocka = (void *)sub_10022C00(Source);
  if ( sub_10017834(v4, (unsigned int)Blocka) != v18 )
  {
    v21 = 22;
    goto LABEL_14;
  }
  sub_1020DAB0(v17, "%X", Blocka);
  *a3 = v10;
  return 0;
}
