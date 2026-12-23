__int64 __fastcall sub_1800A66B0(const char *a1, char *a2, int a3)
{
  char *v4; // rbx
  char *v6; // rcx
  char v7; // al
  __int64 result; // rax
  __int64 v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int16 v13; // ax
  unsigned int v14; // edi
  int v15; // ecx
  unsigned int v16; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-BCh] BYREF
  int *v18; // [rsp+48h] [rbp-B8h] BYREF
  char v19[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  int v21; // [rsp+68h] [rbp-98h]
  char Buffer[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  int v30; // [rsp+B0h] [rbp-50h]
  __int16 v31; // [rsp+B4h] [rbp-4Ch]
  char v32; // [rsp+B6h] [rbp-4Ah]
  _BYTE v33[3]; // [rsp+BDh] [rbp-43h]
  char Destination[1040]; // [rsp+C0h] [rbp-40h] BYREF
  CHAR Source[1040]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v4 = a2;
  if ( a1 == nullptr || a2 == nullptr )
    return 15;
  *(_QWORD *)Buffer = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  memset(Source, 0, sizeof(Source));
  v20 = 0;
  v21 = 0;
  v6 = (char *)((char *)&v20 - v4);
  do
  {
    v7 = *v4++;
    v4[(_QWORD)v6 - 1] = v7;
  }
  while ( v7 != 0 );
  sprintf(Buffer, "%d%s", a3, a1);
  strcpy(v19, "prsgrc.dll");
  sub_180032B60((__int64)Source, 0x410u);
  sprintf(Source, "%s%s%s", Source, asc_1804A2C54, v19);
  result = sub_1800A62D0();
  if ( (_DWORD)result == 0 )
  {
    result = sub_1800A6B50(&v16);
    v9 = -1;
    v10 = result;
    if ( (_DWORD)result == 0 )
    {
      v10 = 0;
      if ( (unsigned int)sub_18008E010((int *)&v17, 10, 0, 0, 0, 0, 0, 0) != 0 )
        return 3;
      if ( (unsigned int)sub_18008E220(v17, Source, 1u, (void **)&v18, 3, 0) != 0 )
      {
        v10 = 3;
        memset(Destination, 0, sizeof(Destination));
        v11 = -1;
        do
          ++v11;
        while ( Source[v11] != 0 );
        strncpy(Destination, Source, (int)v11 - 3);
        *(_WORD *)&v33[(int)v11] = 26484;
        v33[(int)v11 + 2] = 122;
        sub_18008BAD0(&v16, Source, 0, 0);
        sub_18002CB30(Destination);
        sub_18008D450(&v16);
      }
      result = v10;
    }
    if ( v10 == 0 )
    {
      v12 = -1;
      do
        ++v12;
      while ( *((_BYTE *)&v20 + v12) != 0 );
      v13 = v20;
      if ( v12 == 0 )
        v13 = word_1804A2BB4;
      LOWORD(v20) = v13;
      v14 = sub_18008F050(v18, (__int64)Buffer, (__int64)&v20);
      if ( v14 != 0 )
      {
        v15 = 11;
        if ( v14 != 6 )
          v15 = 2;
        v14 = v15;
      }
      sub_18008E4D0(&v18, 3u, 0);
      sub_18008E1E0(&v17);
      memset(Destination, 0, sizeof(Destination));
      do
        ++v9;
      while ( Source[v9] != 0 );
      strncpy(Destination, Source, (int)v9 - 3);
      *(_WORD *)&v33[(int)v9] = 26484;
      v33[(int)v9 + 2] = 122;
      sub_18008BAD0(&v16, Source, 0, 0);
      sub_18002CB30(Destination);
      sub_18008D450(&v16);
      return v14;
    }
  }
  return result;
}
