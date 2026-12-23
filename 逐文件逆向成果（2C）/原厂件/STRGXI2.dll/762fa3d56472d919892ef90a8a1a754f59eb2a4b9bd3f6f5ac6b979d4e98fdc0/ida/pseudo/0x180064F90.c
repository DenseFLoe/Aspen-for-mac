__int64 __fastcall sub_180064F90(_BYTE *a1, int a2)
{
  unsigned int v2; // r13d
  int v3; // esi
  _QWORD *v5; // r12
  char *v6; // rax
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r15
  int v11; // edi
  __int64 v12; // r14
  _BYTE *v13; // rdx
  char *v14; // rax
  int v15; // ebx
  __int64 v16; // rbx
  _BYTE *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  char *v20; // rax
  char *v21; // rax
  __int64 v22; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+30h] [rbp-D0h]
  __int64 v25; // [rsp+38h] [rbp-C8h]
  __int64 v26; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v30[1040]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = 0;
  v3 = 0;
  memset(v30, 0, 1025);
  if ( a1 == nullptr )
    return 0;
  v5 = &qword_1804FC650[a2];
  if ( *(_DWORD *)(*v5 + 11204LL) == 0 )
    return 1;
  v23 = 0x1700000000LL;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  sub_18002F740(v30, a1, 1025);
  v6 = (char *)qword_1804EF6E0;
  if ( qword_1804EF6E0 == 0 )
  {
    v6 = sub_180017290(0);
    qword_1804EF6E0 = (__int64)v6;
  }
  v7 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64 *, __int64 *))v6)(v30, 0, &v23, &v22);
  WSASetLastError(v7);
  if ( v7 != 0 )
    return 0;
  v8 = *v5;
  v9 = v22;
  v10 = *(_QWORD *)(v22 + 32);
  v11 = 0;
  if ( *(int *)(*v5 + 11204LL) <= 0 )
  {
LABEL_26:
    v21 = (char *)qword_1804EF6F0;
    if ( qword_1804EF6F0 == 0 )
    {
      v21 = sub_180017290(2u);
      qword_1804EF6F0 = (__int64)v21;
    }
    ((void (__fastcall *)(__int64))v21)(v9);
    LOBYTE(v2) = v3 == 1;
    return v2;
  }
  else
  {
    v12 = 1184;
    while ( 1 )
    {
      if ( v11 >= 7 )
        v13 = *(_BYTE **)(v12 + v8);
      else
        v13 = (_BYTE *)(65LL * v11 + v8 + 722);
      sub_18002F740(v30, v13, 1025);
      v24 = 0;
      v25 = 0;
      v26 = 0;
      v27 = 0;
      v28 = 0;
      v14 = (char *)qword_1804EF6E0;
      v23 = 0x1700000004LL;
      if ( qword_1804EF6E0 == 0 )
      {
        v14 = sub_180017290(0);
        qword_1804EF6E0 = (__int64)v14;
      }
      v15 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64 *, __int64 *))v14)(v30, 0, &v23, &v29);
      WSASetLastError(v15);
      if ( v15 != 0 )
        return 0;
      v16 = v29;
      v17 = (_BYTE *)(v10 + 8);
      v18 = *(_QWORD *)(v29 + 32) - v10;
      v19 = -8 - v10;
      while ( *v17 == v17[v18] )
      {
        ++v17;
        v3 = 1;
        if ( (__int64)&v17[v19] >= 8 )
          goto LABEL_25;
      }
      if ( v3 != 1 )
      {
        v20 = (char *)qword_1804EF6F0;
        if ( qword_1804EF6F0 == 0 )
        {
          v20 = sub_180017290(2u);
          qword_1804EF6F0 = (__int64)v20;
        }
        ((void (__fastcall *)(__int64, __int64, __int64))v20)(v16, v18, v19);
        v8 = *v5;
        ++v11;
        v12 += 8;
        if ( v11 < *(_DWORD *)(*v5 + 11204LL) )
          continue;
      }
LABEL_25:
      v9 = v22;
      goto LABEL_26;
    }
  }
}
