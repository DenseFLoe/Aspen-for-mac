__int64 __fastcall sub_180171600(__int64 a1, void *a2, int a3)
{
  char *v6; // rax
  unsigned int v7; // edi
  __int64 v9; // rbp
  int v10; // eax
  __int64 v11; // rcx
  char *v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rbp
  char *v15; // rcx
  signed __int64 v16; // rsi
  char v17; // al
  char *v18; // rax
  __int64 v19; // [rsp+40h] [rbp-478h] BYREF
  _QWORD v20[7]; // [rsp+48h] [rbp-470h] BYREF
  _BYTE v21[1040]; // [rsp+80h] [rbp-438h] BYREF

  memset(v21, 0, 1025);
  v19 = 0;
  sub_180154A30(a2, a1_30, 1025);
  v20[0] = 0x1700000000LL;
  memset(&v20[1], 0, 40);
  v6 = (char *)qword_1804EF6E0;
  if ( qword_1804EF6E0 == 0 )
  {
    v6 = sub_180017290(0);
    qword_1804EF6E0 = (__int64)v6;
  }
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 *))v6)(a1, 0, v20, &v19);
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
    v12 = (char *)qword_1804EF6E8;
    v13 = *(_DWORD *)(v11 + 16);
    v14 = *(_QWORD *)(v11 + 32);
    if ( qword_1804EF6E8 == 0 )
    {
      v12 = sub_180017290(1u);
      qword_1804EF6E8 = (__int64)v12;
    }
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _BYTE *, __int64, _QWORD, _QWORD, int))v12)(
           v14,
           v13,
           v21,
           1025,
           0,
           0,
           2);
    WSASetLastError(v7);
    if ( v7 == 0 )
    {
      v15 = v21;
      v16 = (_BYTE *)a2 - v21;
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
  v18 = (char *)qword_1804EF6F0;
  if ( qword_1804EF6F0 == 0 )
  {
    v18 = sub_180017290(2u);
    qword_1804EF6F0 = (__int64)v18;
  }
  ((void (__fastcall *)(__int64))v18)(v9);
  return v7;
}
