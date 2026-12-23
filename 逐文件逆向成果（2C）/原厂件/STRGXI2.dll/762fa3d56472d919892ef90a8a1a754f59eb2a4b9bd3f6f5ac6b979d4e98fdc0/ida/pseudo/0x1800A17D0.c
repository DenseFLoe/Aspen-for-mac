__int64 __fastcall sub_1800A17D0(const char *a1, const char *a2, char *a3, int *a4)
{
  char *v8; // rdi
  int v9; // r8d
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  char *v13; // rax
  __int64 v14; // rax
  char *v15; // rdx
  char v16; // cl
  const char *v17; // rdx
  unsigned int v18; // eax
  unsigned int v19; // ebx
  char Buffer[8]; // [rsp+40h] [rbp-188h] BYREF
  int v21; // [rsp+48h] [rbp-180h]
  char Destination[112]; // [rsp+50h] [rbp-178h] BYREF
  char Source[112]; // [rsp+C0h] [rbp-108h] BYREF
  char v24[96]; // [rsp+130h] [rbp-98h] BYREF

  memset(Source, 0, 0x64u);
  memset(v24, 0, 0x53u);
  *(_QWORD *)Buffer = 0;
  v21 = 0;
  memset(Destination, 0, 0x65u);
  if ( a1 == nullptr || a2 == nullptr )
    return sub_180026340(0xBu, 0);
  v8 = (char *)&unk_180526B5E;
  if ( a3 != nullptr )
    v8 = a3;
  if ( a4 != nullptr )
    v9 = *a4;
  else
    v9 = 0;
  sprintf(Buffer, "%lu", v9);
  v10 = -1;
  v24[0] = 0;
  v11 = -1;
  do
    ++v11;
  while ( a1[v11] != 0 );
  if ( v11 > 0x46 )
    return 11;
  do
    ++v10;
  while ( a2[v10] != 0 );
  if ( v10 > 0xC )
    return 11;
  v13 = v8;
  if ( v8 == nullptr )
    v13 = aNull_55;
  sub_180025630(2u, off_1804A2828, 1614, aSSS_31, a1, a2, v13);
  sprintf(v24, "%s ver %s", a1, a2);
  Source[0] = 0;
  v14 = sub_180008EF0();
  if ( v14 != 0 )
  {
    v15 = &Source[-v14];
    do
    {
      v16 = *(_BYTE *)v14++;
      v15[v14 - 1] = v16;
    }
    while ( v16 != 0 );
  }
  sub_180009D60(aNoNet_86);
  if ( v8 != nullptr )
  {
    if ( (unsigned int)sub_18001FBC0(v8, 1) == 1 )
      return sub_180026340(0xBu, 0);
    v17 = v8;
  }
  else
  {
    v17 = asc_1804A24BC;
  }
  strncpy(Destination, v17, 0x64u);
  Destination[100] = 0;
  v18 = sub_1800A1A20(a1, a2, Destination, Buffer);
  v19 = v18;
  if ( v18 != 0 )
  {
    sub_180026340(v18, (__int64)v24);
    sub_180009D60(Source);
    return v19;
  }
  else
  {
    sub_180009D60(Source);
    return 0;
  }
}
