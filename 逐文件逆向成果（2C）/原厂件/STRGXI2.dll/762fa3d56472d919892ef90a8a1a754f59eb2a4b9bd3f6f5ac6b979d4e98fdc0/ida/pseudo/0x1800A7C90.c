__int64 __fastcall sub_1800A7C90(const char *a1, char *a2, int a3, __int64 a4, char *a5)
{
  char *v7; // rbx
  char *v9; // rcx
  char v10; // al
  __int64 result; // rax
  __int64 v12; // rbx
  unsigned int v13; // esi
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int16 v16; // ax
  int v17; // ecx
  unsigned int v18; // edi
  int v19; // ecx
  unsigned int v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-BCh] BYREF
  int *v22; // [rsp+48h] [rbp-B8h] BYREF
  char v23[112]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-40h] BYREF
  int v25; // [rsp+C8h] [rbp-38h]
  char Buffer[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-28h]
  __int64 v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  __int64 v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]
  __int64 v32; // [rsp+100h] [rbp+0h]
  __int64 v33; // [rsp+108h] [rbp+8h]
  int v34; // [rsp+110h] [rbp+10h]
  __int16 v35; // [rsp+114h] [rbp+14h]
  char v36; // [rsp+116h] [rbp+16h]
  _BYTE v37[3]; // [rsp+11Dh] [rbp+1Dh]
  char Destination[1040]; // [rsp+120h] [rbp+20h] BYREF
  CHAR Source[1040]; // [rsp+530h] [rbp+430h] BYREF
  _BYTE v40[2512]; // [rsp+940h] [rbp+840h] BYREF

  v7 = a2;
  if ( a1 == nullptr || a2 == nullptr || a4 == 0 || a5 == nullptr )
    return 15;
  *(_QWORD *)Buffer = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  memset(v40, 0, 0x9C5u);
  memset(Source, 0, sizeof(Source));
  v24 = 0;
  v25 = 0;
  v9 = (char *)((char *)&v24 - v7);
  do
  {
    v10 = *v7++;
    v7[(_QWORD)v9 - 1] = v10;
  }
  while ( v10 != 0 );
  sprintf(Buffer, "%d%s", a3, a1);
  if ( (unsigned int)sub_1800A56F0(Source, 1040) != 0 )
    return 2;
  result = sub_1800A4140();
  if ( (_DWORD)result == 0 )
  {
    result = sub_1800A5860(&v20);
    v12 = -1;
    v13 = result;
    if ( (_DWORD)result == 0 )
    {
      v13 = 0;
      if ( (unsigned int)sub_18008E010((int *)&v21, 10, 0, 0, 0, 0, 0, 0) != 0 )
        return 3;
      if ( (unsigned int)sub_18008E220(v21, Source, 1u, (void **)&v22, 3, 0) != 0 )
      {
        v13 = 3;
        memset(Destination, 0, sizeof(Destination));
        v14 = -1;
        do
          ++v14;
        while ( Source[v14] != 0 );
        strncpy(Destination, Source, (int)v14 - 3);
        *(_WORD *)&v37[(int)v14] = 26484;
        v37[(int)v14 + 2] = 122;
        sub_18008BAD0(&v20, Source, 0, 0);
        sub_18002CB30(Destination);
        sub_18008D450(&v20);
      }
      result = v13;
    }
    if ( v13 == 0 )
    {
      v15 = -1;
      do
        ++v15;
      while ( *((_BYTE *)&v24 + v15) != 0 );
      v16 = v24;
      if ( v15 == 0 )
        v16 = word_1804A2CBC;
      LOWORD(v24) = v16;
      v17 = sub_18008E920(v22, (__int64)Buffer, (__int64)&v24, v23);
      if ( v17 != 0 )
      {
        v18 = 11;
        if ( v17 != 6 )
          v18 = 2;
      }
      else
      {
        v19 = sub_18008F780(v22, v23, a4, 2500, (__int64)v40);
        if ( v19 != 0 )
        {
          v18 = 2;
          if ( v19 == 7 )
            v18 = 12;
        }
        else
        {
          v18 = sub_18008FE90(v22, v23, a4, a5);
          if ( v18 != 0 )
            v18 = 6;
        }
      }
      sub_18008E4D0(&v22, 3u, 0);
      sub_18008E1E0(&v21);
      memset(Destination, 0, sizeof(Destination));
      do
        ++v12;
      while ( Source[v12] != 0 );
      strncpy(Destination, Source, (int)v12 - 3);
      *(_WORD *)&v37[(int)v12] = 26484;
      v37[(int)v12 + 2] = 122;
      sub_18008BAD0(&v20, Source, 0, 0);
      sub_18002CB30(Destination);
      sub_18008D450(&v20);
      return v18;
    }
  }
  return result;
}
