__int64 __fastcall sub_1800A7940(const char *a1, char *a2, int a3, const char *a4, __int64 a5)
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
  bool v19; // zf
  int v20; // eax
  unsigned int v21; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+44h] [rbp-BCh] BYREF
  int *v23; // [rsp+48h] [rbp-B8h] BYREF
  char v24[112]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-40h] BYREF
  int v26; // [rsp+C8h] [rbp-38h]
  char Buffer[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-28h]
  __int64 v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  __int64 v31; // [rsp+F0h] [rbp-10h]
  __int64 v32; // [rsp+F8h] [rbp-8h]
  __int64 v33; // [rsp+100h] [rbp+0h]
  __int64 v34; // [rsp+108h] [rbp+8h]
  int v35; // [rsp+110h] [rbp+10h]
  __int16 v36; // [rsp+114h] [rbp+14h]
  char v37; // [rsp+116h] [rbp+16h]
  _BYTE v38[3]; // [rsp+11Dh] [rbp+1Dh]
  char Destination[1040]; // [rsp+120h] [rbp+20h] BYREF
  CHAR Source[1040]; // [rsp+530h] [rbp+430h] BYREF

  v7 = a2;
  if ( a1 == nullptr || a2 == nullptr || a4 == nullptr || a5 == 0 )
    return 15;
  *(_QWORD *)Buffer = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  memset(Source, 0, sizeof(Source));
  v25 = 0;
  v26 = 0;
  v9 = (char *)((char *)&v25 - v7);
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
    result = sub_1800A5860(&v21);
    v12 = -1;
    v13 = result;
    if ( (_DWORD)result == 0 )
    {
      v13 = 0;
      if ( (unsigned int)sub_18008E010((int *)&v22, 10, 0, 0, 0, 0, 0, 0) != 0 )
        return 3;
      if ( (unsigned int)sub_18008E220(v22, Source, 1u, (void **)&v23, 3, 0) != 0 )
      {
        v13 = 3;
        memset(Destination, 0, sizeof(Destination));
        v14 = -1;
        do
          ++v14;
        while ( Source[v14] != 0 );
        strncpy(Destination, Source, (int)v14 - 3);
        *(_WORD *)&v38[(int)v14] = 26484;
        v38[(int)v14 + 2] = 122;
        sub_18008BAD0(&v21, Source, 0, 0);
        sub_18002CB30(Destination);
        sub_18008D450(&v21);
      }
      result = v13;
    }
    if ( v13 == 0 )
    {
      v15 = -1;
      do
        ++v15;
      while ( *((_BYTE *)&v25 + v15) != 0 );
      v16 = v25;
      if ( v15 == 0 )
        v16 = word_1804A2C74;
      LOWORD(v25) = v16;
      v17 = sub_18008E920(v23, (__int64)Buffer, (__int64)&v25, v24);
      if ( v17 != 0 )
      {
        v18 = 11;
        v19 = v17 == 6;
        v20 = 2;
      }
      else
      {
        v18 = sub_180090160(v23, (__int64)v24, a4, a5);
        v20 = 7;
        v19 = v18 == 0;
      }
      if ( !v19 )
        v18 = v20;
      sub_18008E4D0(&v23, 3u, 0);
      sub_18008E1E0(&v22);
      memset(Destination, 0, sizeof(Destination));
      do
        ++v12;
      while ( Source[v12] != 0 );
      strncpy(Destination, Source, (int)v12 - 3);
      *(_WORD *)&v38[(int)v12] = 26484;
      v38[(int)v12 + 2] = 122;
      sub_18008BAD0(&v21, Source, 0, 0);
      sub_18002CB30(Destination);
      sub_18008D450(&v21);
      return v18;
    }
  }
  return result;
}
