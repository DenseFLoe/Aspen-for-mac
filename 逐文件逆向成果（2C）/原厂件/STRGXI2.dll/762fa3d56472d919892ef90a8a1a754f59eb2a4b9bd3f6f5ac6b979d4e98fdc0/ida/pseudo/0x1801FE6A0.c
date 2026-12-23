__int64 __fastcall sub_1801FE6A0(__int64 a1, char *a2)
{
  char *v4; // rax
  _BYTE *v5; // rbx
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // rax
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v14[16]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v16[24]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v17[4512]; // [rsp+80h] [rbp-80h] BYREF

  if ( a2 == nullptr )
    return 30;
  v4 = strrchr(a2, 32);
  if ( v4 == nullptr )
    return 20;
  v5 = v4 + 1;
  v12 = 4500;
  if ( (unsigned int)sub_1802201B0(v4 + 1, v17, &v12) != 0 || v12 <= 16 )
    return 20;
  v6 = &v16[v12 + 8];
  v13[0] = *v6;
  v7 = v6[1];
  LOWORD(v13[0]) ^= v7;
  v13[1] = v7;
  BYTE2(v13[0]) ^= BYTE2(v7);
  BYTE3(v13[0]) ^= BYTE3(v7);
  BYTE4(v13[0]) ^= BYTE4(v7);
  BYTE5(v13[0]) ^= BYTE5(v7);
  BYTE6(v13[0]) ^= BYTE6(v7);
  HIBYTE(v13[0]) ^= HIBYTE(v7);
  v8 = -1;
  *v5 = 0;
  v9 = -1;
  do
    ++v9;
  while ( a2[v9] != 0 );
  if ( (unsigned int)sub_1801AFD40(a2, v9, (__int64)v16, 16) == 0 && (unsigned int)sub_18021F260(v13, 16, v14) == 0 )
  {
    v10 = sub_18021FDB0(
            (unsigned int)v17,
            v12 - 16,
            (unsigned int)v16,
            (unsigned int)v14,
            (__int64)v5,
            22 * (v12 / 16) + 1);
    sub_180220290(v14, 16);
    if ( v10 == 0 )
    {
      do
        ++v8;
      while ( a2[v8] != 0 );
      if ( (unsigned int)sub_1801AFD40(a2, v8, (__int64)v15, 16) == 0 )
      {
        v11 = 0;
        while ( *((_BYTE *)v13 + v11) == v15[v11] )
        {
          if ( ++v11 >= 8 )
            return 0;
        }
      }
    }
  }
  return 20;
}
