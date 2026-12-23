__int64 __fastcall sub_1801E30D0(__int64 a1)
{
  __int64 result; // rax
  int v3; // edx
  char v4; // cl
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r8
  int v9; // edx
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdi
  int v15; // edi
  __int64 v16; // rsi
  __int64 v17; // rdi
  int v18; // edi
  int v19; // ebx
  _QWORD v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v21[112]; // [rsp+40h] [rbp-C0h] BYREF
  char v22[112]; // [rsp+B0h] [rbp-50h] BYREF
  char v23[112]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v24[112]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v25[512]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v26[2096]; // [rsp+400h] [rbp+300h] BYREF
  char Src[1056]; // [rsp+C30h] [rbp+B30h] BYREF
  _BYTE v28[1056]; // [rsp+1050h] [rbp+F50h] BYREF

  if ( a1 == 0 )
    return 805;
  sub_1801D6D90(v24, 100);
  sub_1801D63C0(v23, 100);
  sub_1801D6700(v22, 100);
  v3 = dword_1804DC31C;
  if ( dword_1804DC31C >= 1024 )
  {
    if ( (unsigned int)sub_1801DFF00((__int64)byte_180559EF0, 1024) != 0 )
      sub_1801DFCD0((__int64)byte_180559EF0, 1024);
    v3 = 0;
  }
  v4 = byte_180559EF0[v3];
  dword_1804DC31C = v3 + 1;
  if ( (v4 & 1) != 0 )
    sub_1801D6C70(v21, 100);
  else
    sub_1801D6A40(v21, 100);
  memset(v25, 0, 0x1F4u);
  memset(v28, 0, 0x412u);
  memset(Src, 0, 0x412u);
  memset(v26, 0, 0x822u);
  sub_1801C7720();
  if ( qword_180559DD0 == nullptr )
    goto LABEL_14;
  if ( (unsigned int)qword_180559DD0(v28, 1042) == 0 )
    return 898;
  result = sub_1801E19B0(Src, 1042);
  if ( (_DWORD)result == 0 )
  {
    sub_1801C7720();
    if ( qword_180559DD0 == nullptr )
    {
LABEL_14:
      qword_180559D90(50);
      return 898;
    }
    if ( (unsigned int)qword_180559DD0(v26, 2082) == 0 )
      return 898;
    v5 = -1;
    v6 = -1;
    do
      ++v6;
    while ( v26[v6] != 0 );
    if ( (unsigned int)(v6 - 1) > 0x40F )
      return 898;
    v7 = (int)v6;
    v8 = -1;
    v9 = v6 + 1;
    v26[v7] = 92;
    do
      ++v8;
    while ( Src[v8] != 0 );
    if ( (unsigned int)(v8 - 1) > 0x40F )
      return 898;
    v10 = v8 + v9;
    if ( (unsigned __int64)((int)v8 + v9 + 1) > 0x821 )
    {
      return 898;
    }
    else
    {
      memmove(&v26[v9], Src, (int)v8);
      if ( (unsigned __int64)v10 >= 0x822 )
        _report_rangecheckfailure(v12, v11);
      v26[v10] = 0;
      v20[0] = 0;
      if ( (unsigned int)sub_1801E2F00(a1, (__int64)v24, v20, nullptr) == 0 )
      {
        v13 = v20[0];
        if ( v20[0] != 0 )
        {
          if ( (unsigned int)sub_1801E02C0(v25, 500, 1) == 0 )
          {
            v14 = -1;
            do
              ++v14;
            while ( v25[v14] != 0 );
            v15 = v14 + 1;
            sub_1801C7720();
            if ( qword_180559E68 != nullptr )
              qword_180559E68(v13, &unk_180559D40, 0, 1, v25, v15);
          }
          sub_1801C85C0(v13);
        }
      }
      v20[0] = 0;
      if ( (unsigned int)sub_1801E2F00(a1, (__int64)v23, v20, nullptr) == 0 )
      {
        v16 = v20[0];
        if ( v20[0] != 0 )
        {
          v17 = -1;
          do
            ++v17;
          while ( v26[v17] != 0 );
          v18 = v17 + 1;
          sub_1801C7720();
          if ( qword_180559E68 != nullptr )
            qword_180559E68(v16, &unk_180559D41, 0, 1, v26, v18);
          do
            ++v5;
          while ( v21[v5] != 0 );
          v19 = v5 + 1;
          sub_1801C7720();
          if ( qword_180559E68 != nullptr )
            qword_180559E68(v16, v22, 0, 1, v21, v19);
          sub_1801C85C0(v16);
        }
      }
      return 0;
    }
  }
  return result;
}
