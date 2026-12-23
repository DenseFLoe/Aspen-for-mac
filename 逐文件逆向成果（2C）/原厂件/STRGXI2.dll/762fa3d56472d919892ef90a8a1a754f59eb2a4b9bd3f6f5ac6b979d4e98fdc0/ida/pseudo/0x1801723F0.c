__int64 __fastcall sub_1801723F0(__int64 a1, const char *a2, void *a3)
{
  char *v6; // rax
  _BYTE *v7; // rdi
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v17[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v18[564]; // [rsp+80h] [rbp-80h] BYREF

  v13 = 17;
  if ( a2 == nullptr )
    return 30;
  v6 = strrchr(a2, 32);
  if ( v6 == nullptr )
    return 20;
  v7 = v6 + 1;
  v12 = 4500;
  if ( (unsigned int)sub_180164C50(v6 + 1, (__int64)v18, &v12) == 0 )
  {
    v8 = v12;
    if ( v12 > 16 )
    {
      if ( a3 != nullptr )
      {
        memset(a3, 0, v13);
        sub_180142660((__int64)v18, (unsigned int)v8, (__int64)a3, &v13);
        v8 = v12;
      }
      v14[0] = *(__int64 *)((char *)&v17[1] + v8);
      v9 = *(__int64 *)((char *)&v17[2] + v8);
      LOWORD(v14[0]) ^= v9;
      v14[1] = v9;
      BYTE2(v14[0]) ^= BYTE2(v9);
      BYTE3(v14[0]) ^= BYTE3(v9);
      BYTE4(v14[0]) ^= BYTE4(v9);
      BYTE5(v14[0]) ^= BYTE5(v9);
      BYTE6(v14[0]) ^= BYTE6(v9);
      HIBYTE(v14[0]) ^= HIBYTE(v9);
      *v7 = 0;
      v10 = -1;
      do
        ++v10;
      while ( a2[v10] != 0 );
      if ( (unsigned int)sub_180172930(a2, v10, v17, 16) == 0
        && (unsigned int)sub_180163E60((__int64)v14, 16, (__int64)v15, 16) == 0 )
      {
        if ( (unsigned int)sub_180164850(v18, v12 - 16, v17, (__int64)v15, (__int64)v7, 22 * (v12 / 16) + 1) != 0 )
        {
          sub_180164D30(v15, 16);
        }
        else if ( (unsigned int)sub_180164D30(v15, 16) == 0 && (unsigned int)sub_180164300((__int64)a2, v16, 16) == 0 )
        {
          v11 = 0;
          while ( *((_BYTE *)v14 + v11) == *((_BYTE *)v16 + v11) )
          {
            if ( ++v11 >= 8 )
              return 0;
          }
        }
      }
    }
  }
  return 20;
}
