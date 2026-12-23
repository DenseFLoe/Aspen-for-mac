__int64 __fastcall sub_1800168D0(__int64 a1, __int64 a2, int a3)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD *, __int64 *); // rax
  unsigned int v7; // edi
  __int64 v9; // rbp
  int v10; // eax
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(__int64, _QWORD, _BYTE *, __int64, _QWORD, _QWORD, int); // rax
  unsigned int v13; // ebx
  __int64 v14; // rbp
  char *v15; // rcx
  __int64 v16; // rsi
  char v17; // al
  void (__fastcall *v18)(__int64); // rax
  __int64 v19; // [rsp+40h] [rbp-478h] BYREF
  _QWORD v20[7]; // [rsp+48h] [rbp-470h] BYREF
  _BYTE v21[1040]; // [rsp+80h] [rbp-438h] BYREF

  memset(v21, 0, 1025);
  v19 = 0;
  sub_18002F740(a2, a1_1, 1025);
  v20[0] = 0x1700000000LL;
  memset(&v20[1], 0, 40);
  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 *))qword_1804EF6E0;
  if ( qword_1804EF6E0 == 0 )
  {
    v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 *))sub_180017290(0);
    qword_1804EF6E0 = (__int64)v6;
  }
  v7 = v6(a1, 0, v20, &v19);
  WSASetLastError(v7);
  if ( v7 != 0 )
    return 1;
  if ( a3 > 0 )
    --a3;
  v9 = v19;
  v10 = 0;
  v11 = v19;
  if ( v19 != 0 )
  {
    v7 = 1;
    while ( v10 != a3 )
    {
      if ( v10 <= a3 )
      {
        v11 = *(_QWORD *)(v11 + 40);
        ++v10;
        if ( v11 != 0 )
          continue;
      }
      goto LABEL_19;
    }
    v12 = (__int64 (__fastcall *)(__int64, _QWORD, _BYTE *, __int64, _QWORD, _QWORD, int))qword_1804EF6E8;
    v13 = *(_DWORD *)(v11 + 16);
    v14 = *(_QWORD *)(v11 + 32);
    if ( qword_1804EF6E8 == 0 )
    {
      v12 = (__int64 (__fastcall *)(__int64, _QWORD, _BYTE *, __int64, _QWORD, _QWORD, int))sub_180017290(1);
      qword_1804EF6E8 = (__int64)v12;
    }
    v7 = v12(v14, v13, v21, 1025, 0, 0, 2);
    WSASetLastError(v7);
    if ( v7 == 0 )
    {
      v15 = v21;
      v16 = a2 - (_QWORD)v21;
      do
      {
        v17 = *v15++;
        v15[v16 - 1] = v17;
      }
      while ( v17 != 0 );
    }
    v9 = v19;
  }
LABEL_19:
  v18 = (void (__fastcall *)(__int64))qword_1804EF6F0;
  if ( qword_1804EF6F0 == 0 )
  {
    v18 = (void (__fastcall *)(__int64))sub_180017290(2);
    qword_1804EF6F0 = (__int64)v18;
  }
  v18(v9);
  return v7;
}
