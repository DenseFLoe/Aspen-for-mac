__int64 __fastcall sub_1801158F0(const char *a1, char *a2, int a3, void *a4)
{
  size_t v5; // r15
  char *v8; // rax
  char *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v14; // rdx
  signed int v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v21[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v22[564]; // [rsp+80h] [rbp-80h] BYREF
  char v23[4512]; // [rsp+1220h] [rbp+1120h] BYREF
  _BYTE v24[4512]; // [rsp+23C0h] [rbp+22C0h] BYREF

  v5 = a3;
  memset(v22, 0, 4500);
  v16 = 17;
  if ( a1 == nullptr || a2 == nullptr )
    return 30;
  v8 = strrchr(a1, 32);
  v9 = v8;
  if ( v8 != nullptr )
  {
    v15 = 4500;
    if ( (unsigned int)sub_180115450(v8 + 1, (__int64)v22, &v15) == 0 && v15 > 16 )
    {
      v9[1] = 0;
      if ( a4 != nullptr )
      {
        memset(a4, 0, v16);
        sub_18009B170((char *)v22, v15, a4, &v16);
      }
      strncpy(a2, a1, v5);
      v18[0] = *(_QWORD *)((char *)v21 + v15);
      v10 = *(_QWORD *)((char *)&v21[1] + v15);
      LOWORD(v18[0]) ^= v10;
      v18[1] = v10;
      BYTE2(v18[0]) ^= BYTE2(v10);
      BYTE3(v18[0]) ^= BYTE3(v10);
      BYTE4(v18[0]) ^= BYTE4(v10);
      BYTE5(v18[0]) ^= BYTE5(v10);
      BYTE6(v18[0]) ^= BYTE6(v10);
      HIBYTE(v18[0]) ^= HIBYTE(v10);
      if ( (unsigned __int64)(v15 - 16) >= 0x1194 )
        _report_rangecheckfailure(v15 - 16, v15);
      v11 = -1;
      *((_BYTE *)&v22[-2] + v15) = 0;
      v12 = -1;
      do
        ++v12;
      while ( a2[v12] != 0 );
      if ( (unsigned int)sub_18002EFB0(a2, v12, v20, 16) == 0
        && (unsigned int)sub_180114660((__int64)v18, 16, v19, 16) == 0 )
      {
        memset(v23, 0, 0x1194u);
        if ( (unsigned int)sub_180115050(v22, v15 - 16, v20, (__int64)v19, (__int64)v23, 4499) != 0 )
        {
          sub_180115530(v19, 16);
        }
        else if ( (unsigned int)sub_180115530(v19, 16) == 0 )
        {
          v17 = 4500;
          if ( (unsigned int)sub_180132E60(v23, v24, &v17) == 0 )
          {
            sub_18002F740(v23, a2, 4500);
            sub_18002F7A0(v23, v24, 4500);
            do
              ++v11;
            while ( v23[v11] != 0 );
            if ( (unsigned int)sub_18002EFB0(v23, v11, v21, 16) == 0 )
            {
              v14 = 0;
              while ( *((_BYTE *)v18 + v14) == *((_BYTE *)v21 + v14) )
              {
                if ( ++v14 >= 8 )
                {
                  sub_18002F740(a2, v24, v5);
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return 20;
}
