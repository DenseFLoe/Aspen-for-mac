int __cdecl sub_1005303E(int a1, int a2, char *Destination)
{
  const char *v4; // ebx
  const char *v5; // ebx
  const char *v6; // ebx
  size_t v7; // esi
  int v8; // esi
  int v9; // [esp-38h] [ebp-448h]
  __int64 v10; // [esp-38h] [ebp-448h]
  int v11; // [esp-30h] [ebp-440h]
  int v12; // [esp-28h] [ebp-438h]
  int v13; // [esp-1Ch] [ebp-42Ch]
  __int64 v14; // [esp-18h] [ebp-428h]
  int v15; // [esp-14h] [ebp-424h]
  int v16; // [esp-14h] [ebp-424h]
  int v17; // [esp-14h] [ebp-424h]
  int v18; // [esp-Ch] [ebp-41Ch]
  int v19; // [esp+8h] [ebp-408h]
  int v20; // [esp+8h] [ebp-408h]
  int v21; // [esp+8h] [ebp-408h]
  char Source[1028]; // [esp+Ch] [ebp-404h] BYREF

  if ( a1 == 0 || a2 == 0 )
    return 805;
  if ( Destination == nullptr )
    return 818;
  memset(Source, 0, 0x400u);
  sub_1020DAB0(Source, "%d", *(_DWORD *)a2);
  strcpy(Destination, Source);
  strcat(Destination, "!");
  sub_1020DAB0(Source, "%d", *(_DWORD *)(a2 + 4));
  strcat(Destination, Source);
  strcat(Destination, "!");
  strcat(Destination, (const char *)(a2 + 8));
  strcat(Destination, "!");
  v13 = *(_DWORD *)(a2 + 1048);
  Source[0] = 0;
  sub_1020DAB0(Source, "%ld", v13);
  strcat(Destination, Source);
  strcat(Destination, "!");
  v9 = *(_DWORD *)(a2 + 1052);
  Source[0] = 0;
  sub_1020DAB0(Source, "%lu", v9);
  strcat(Destination, Source);
  strcat(Destination, "!");
  v14 = *(_QWORD *)(a2 + 1056);
  Source[0] = 0;
  sub_1020DAB0(Source, "%I64d", v14);
  strcat(Destination, Source);
  strcat(Destination, "!");
  strcat(Destination, (const char *)(a2 + 1064));
  strcat(Destination, "!");
  strcat(Destination, (const char *)(a2 + 2104));
  strcat(Destination, "!");
  strcat(Destination, (const char *)(a2 + 3144));
  strcat(Destination, "!");
  strcat(Destination, (const char *)(a2 + 4184));
  strcat(Destination, "!");
  v10 = *(_QWORD *)(a2 + 5224);
  Source[0] = 0;
  sub_1020DAB0(Source, "%I64d", v10);
  strcat(Destination, Source);
  strcat(Destination, "!");
  v15 = *(_DWORD *)(a2 + 5232);
  Source[0] = 0;
  sub_1020DAB0(Source, "%ld", v15);
  strcat(Destination, Source);
  strcat(Destination, "!");
  v19 = 0;
  v4 = (const char *)(a2 + 5236);
  do
  {
    if ( v4 == nullptr )
      break;
    if ( *v4 == 0 )
      break;
    strcat(Destination, v4);
    strcat(Destination, "#");
    v4 += 1040;
    ++v19;
  }
  while ( v19 < 3 );
  strcat(Destination, "!");
  v20 = 0;
  v5 = (const char *)(a2 + 8356);
  do
  {
    if ( v5 == nullptr )
      break;
    if ( *v5 == 0 )
      break;
    strcat(Destination, v5);
    strcat(Destination, "#");
    v5 += 1040;
    ++v20;
  }
  while ( v20 < 3 );
  strcat(Destination, "!");
  v21 = 0;
  v6 = (const char *)(a2 + 11476);
  do
  {
    if ( v6 == nullptr )
      break;
    if ( *v6 == 0 )
      break;
    strcat(Destination, v6);
    strcat(Destination, "#");
    v6 += 1040;
    ++v21;
  }
  while ( v21 < 3 );
  strcat(Destination, "!");
  v16 = *(_DWORD *)(a2 + 14596);
  Source[0] = 0;
  sub_1020DAB0(Source, "%d", v16);
  strcat(Destination, Source);
  strcat(Destination, "!");
  v11 = *(_DWORD *)(a2 + 14600);
  Source[0] = 0;
  sub_1020DAB0(Source, "%d", v11);
  strcat(Destination, Source);
  strcat(Destination, "!");
  v18 = *(_DWORD *)(a2 + 14604);
  Source[0] = 0;
  sub_1020DAB0(Source, "%d", v18);
  strcat(Destination, Source);
  strcat(Destination, "!");
  v12 = *(_DWORD *)(a2 + 14608);
  Source[0] = 0;
  sub_1020DAB0(Source, "%d", v12);
  strcat(Destination, Source);
  strcat(Destination, "!");
  if ( *(_BYTE *)(a2 + 14612) != 0 )
    strcat(Destination, (const char *)(a2 + 14612));
  else
    strcat(Destination, "noBackPath");
  strcat(Destination, "!");
  v17 = *(_DWORD *)(a2 + 15652);
  Source[0] = 0;
  sub_1020DAB0(Source, "%d", v17);
  strcat(Destination, Source);
  strcat(Destination, "!");
  v7 = strlen(Destination);
  strcpy(Source, Destination);
  Source[v7] = 10;
  v8 = v7 + 2;
  if ( v8 < 1024 )
    memset(&Source[v8], 0, 1024 - v8);
  strcpy(Destination, Source);
  return 0;
}
