__int64 __fastcall sub_1800A5F70(const char *a1, char *a2, int a3)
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
  int v18; // [rsp+48h] [rbp-B8h] BYREF
  int *v19; // [rsp+50h] [rbp-B0h] BYREF
  char v20[16]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  int v22; // [rsp+70h] [rbp-90h]
  char Buffer[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  __int64 v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  int v31; // [rsp+C0h] [rbp-40h]
  __int16 v32; // [rsp+C4h] [rbp-3Ch]
  char v33; // [rsp+C6h] [rbp-3Ah]
  _BYTE v34[3]; // [rsp+CDh] [rbp-33h]
  char Destination[1040]; // [rsp+D0h] [rbp-30h] BYREF
  CHAR Source[1040]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v4 = a2;
  if ( a1 == nullptr || a2 == nullptr )
    return 15;
  *(_QWORD *)Buffer = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  memset(Source, 0, sizeof(Source));
  v21 = 0;
  v22 = 0;
  v6 = (char *)((char *)&v21 - v4);
  do
  {
    v7 = *v4++;
    v4[(_QWORD)v6 - 1] = v7;
  }
  while ( v7 != 0 );
  sprintf(Buffer, "%d%s", a3, a1);
  v18 = 1040;
  strcpy(v20, "prsgrc.dll");
  if ( (unsigned int)sub_18001C430() != 1
    && (unsigned int)sub_18001C430() != 2
    && (unsigned int)sub_18002FFB0(Source, &v18, 1) != 0 )
  {
    return 2;
  }
  sprintf(Source, "%s%s", Source, v20);
  result = sub_1800A4140();
  if ( (_DWORD)result == 0 )
  {
    result = sub_1800A5860(&v16);
    v9 = -1;
    v10 = result;
    if ( (_DWORD)result == 0 )
    {
      v10 = 0;
      if ( (unsigned int)sub_18008E010((int *)&v17, 10, 0, 0, 0, 0, 0, 0) != 0 )
        return 3;
      if ( (unsigned int)sub_18008E220(v17, Source, 1u, (void **)&v19, 3, 0) != 0 )
      {
        v10 = 3;
        memset(Destination, 0, sizeof(Destination));
        v11 = -1;
        do
          ++v11;
        while ( Source[v11] != 0 );
        strncpy(Destination, Source, (int)v11 - 3);
        *(_WORD *)&v34[(int)v11] = 26484;
        v34[(int)v11 + 2] = 122;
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
      while ( *((_BYTE *)&v21 + v12) != 0 );
      v13 = v21;
      if ( v12 == 0 )
        v13 = word_1804A2B14;
      LOWORD(v21) = v13;
      v14 = sub_18008F050(v19, (__int64)Buffer, (__int64)&v21);
      if ( v14 != 0 )
      {
        v15 = 11;
        if ( v14 != 6 )
          v15 = 2;
        v14 = v15;
      }
      sub_18008E4D0(&v19, 3u, 0);
      sub_18008E1E0(&v17);
      memset(Destination, 0, sizeof(Destination));
      do
        ++v9;
      while ( Source[v9] != 0 );
      strncpy(Destination, Source, (int)v9 - 3);
      *(_WORD *)&v34[(int)v9] = 26484;
      v34[(int)v9 + 2] = 122;
      sub_18008BAD0(&v16, Source, 0, 0);
      sub_18002CB30(Destination);
      sub_18008D450(&v16);
      return v14;
    }
  }
  return result;
}
