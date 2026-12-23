__int64 sub_1800F7C50()
{
  int v0; // edx
  __int64 v1; // rbx
  int v2; // eax
  int v3; // eax
  __int64 v4; // rcx
  void *v5; // rax
  __int64 result; // rax
  int v7; // edx
  __int64 v8; // rax
  int v9; // edx
  char v10; // cl
  __int64 v11; // rbx
  char v12; // cl
  __int64 v13; // rbx
  __int64 v14; // rbx
  int v15; // r8d
  char v16; // cl
  int v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v21[5]; // [rsp+48h] [rbp-B8h] BYREF
  char v22[112]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[112]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v24[512]; // [rsp+150h] [rbp+50h] BYREF

  v19 = 0;
  v20 = 0;
  v17 = 0;
  v18 = 0;
  memset(v21, 0, sizeof(v21));
  memset(v22, 0, 0x64u);
  memset(v24, 0, 0x1F4u);
  sub_1800EBD40(v23, 100);
  v0 = dword_1804A82B8;
  if ( dword_1804A82B8 >= 1024 )
  {
    if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
      sub_1800F5810((__int64)byte_180533170, 1024);
    v0 = 0;
  }
  v1 = (unsigned __int8)byte_180533170[v0];
  dword_1804A82B8 = v0 + 1;
  if ( dword_180532FE0 == 1 )
  {
    v3 = dword_180532FDC;
  }
  else
  {
    sub_1800DD260();
    if ( qword_180532FF8 != nullptr )
      v2 = qword_180532FF8();
    else
      v2 = 0;
    dword_180532FE0 = 1;
    v3 = v2 >= 0;
    dword_180532FDC = v3;
  }
  if ( v3 == 1 )
  {
    v4 = (int)v1;
    v5 = &unk_1804A8310;
  }
  else
  {
    v4 = v1;
    v5 = &unk_1804A9310;
  }
  result = sub_1800F75E0((__int64)v5 + 16 * v4, (__int64)v21, 40);
  if ( (_DWORD)result == 0 )
  {
    result = sub_1800F77F0((__int64)v21, v22, 100);
    if ( (_DWORD)result == 0 )
    {
      sub_1800DD260();
      if ( qword_1805330A8 != nullptr
        && (unsigned int)qword_1805330A8(0xFFFFFFFF80000000uLL, v22, 0, 131097, &v19) == 0
        && v19 != 0 )
      {
        v7 = dword_1804A82B8;
        if ( dword_1804A82B8 >= 1024 )
        {
          if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
            sub_1800F5810((__int64)byte_180533170, 1024);
          v7 = 0;
        }
        v8 = v7;
        v9 = v7 + 1;
        v10 = byte_180533170[v8];
        dword_1804A82B8 = v9;
        if ( (v10 & 1) == 0 )
        {
          v11 = v19;
          v18 = 500;
          sub_1800DD260();
          if ( qword_1805330D8 == nullptr
            || (unsigned int)qword_1805330D8(v11, &unk_18053313E, 0, &v17, v24, &v18) != 0
            || v17 != 1 )
          {
LABEL_48:
            sub_1800DE100(v19);
            return 864;
          }
          v9 = dword_1804A82B8;
        }
        if ( v9 >= 1024 )
        {
          if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
            sub_1800F5810((__int64)byte_180533170, 1024);
          v9 = 0;
        }
        v12 = byte_180533170[v9];
        dword_1804A82B8 = v9 + 1;
        if ( (v12 & 1) != 0 )
          goto LABEL_46;
        v13 = v19;
        sub_1800DD260();
        if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(v13, v23, 0, 131097, &v20) == 0 )
        {
          v14 = v20;
          if ( v20 != 0 )
          {
            v15 = dword_1804A82B8;
            if ( dword_1804A82B8 >= 1024 )
            {
              if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
                sub_1800F5810((__int64)byte_180533170, 1024);
              v14 = v20;
              v15 = 0;
            }
            v16 = byte_180533170[v15];
            dword_1804A82B8 = v15 + 1;
            if ( (v16 & 1) != 0 )
              goto LABEL_45;
            v18 = 500;
            sub_1800DD260();
            if ( qword_1805330D8 != nullptr
              && (unsigned int)qword_1805330D8(v14, &unk_18053313F, 0, &v17, v24, &v18) == 0
              && v17 == 1 )
            {
              v14 = v20;
LABEL_45:
              sub_1800DE100(v14);
LABEL_46:
              sub_1800DE100(v19);
              return 0;
            }
            sub_1800DE100(v20);
            goto LABEL_48;
          }
        }
        sub_1800DE100(v19);
      }
      return 863;
    }
  }
  return result;
}
