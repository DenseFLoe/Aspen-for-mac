__int64 __fastcall sub_1800A8150(const char *a1, const char *a2, int a3, __int64 a4, char *a5)
{
  const char *v7; // rbx
  __int64 result; // rax
  char *v10; // rcx
  char v11; // al
  __int64 v12; // rbx
  unsigned int v13; // esi
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int16 v16; // ax
  unsigned int v17; // edi
  int v18; // eax
  char v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v21; // [rsp+48h] [rbp-B8h] BYREF
  void *v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v23[112]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-30h] BYREF
  int v25; // [rsp+D8h] [rbp-28h]
  char Buffer[8]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-18h]
  __int64 v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  __int64 v30; // [rsp+100h] [rbp+0h]
  __int64 v31; // [rsp+108h] [rbp+8h]
  __int64 v32; // [rsp+110h] [rbp+10h]
  __int64 v33; // [rsp+118h] [rbp+18h]
  int v34; // [rsp+120h] [rbp+20h]
  __int16 v35; // [rsp+124h] [rbp+24h]
  char v36; // [rsp+126h] [rbp+26h]
  _BYTE v37[3]; // [rsp+12Dh] [rbp+2Dh]
  char Destination[1040]; // [rsp+130h] [rbp+30h] BYREF
  CHAR Source[1040]; // [rsp+540h] [rbp+440h] BYREF

  v7 = a2;
  if ( a1 == nullptr || a2 == nullptr || a4 == 0 || a5 == nullptr )
    return 15;
  result = sub_1800A8030(a1, a2, a3);
  if ( (_DWORD)result != 0 )
    return result;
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
  memset(Source, 0, sizeof(Source));
  *(_WORD *)v19 = 0;
  v24 = 0;
  v25 = 0;
  v10 = (char *)((char *)&v24 - v7);
  do
  {
    v11 = *v7++;
    v7[(_QWORD)v10 - 1] = v11;
  }
  while ( v11 != 0 );
  sprintf(Buffer, "%d%s", a3, a1);
  sprintf(v19, "%d", 1);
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
      if ( (unsigned int)sub_18008E220(v21, Source, 1u, v22, 3, 0) != 0 )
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
        v16 = word_1804A2D30;
      LOWORD(v24) = v16;
      sub_18008E920((int *)v22[0], (__int64)Buffer, (__int64)&v24, v23);
      if ( (unsigned int)sub_18008FE90((int *)v22[0], v23, (__int64)aGraceRecordVer_2, v19) != 0 )
      {
        v17 = 6;
      }
      else
      {
        v18 = sub_18008FE90((int *)v22[0], v23, a4, a5);
        if ( v18 != 0 )
          v18 = 6;
        v17 = v18;
      }
      sub_18008E4D0((int **)v22, 3u, 0);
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
      return v17;
    }
  }
  return result;
}
