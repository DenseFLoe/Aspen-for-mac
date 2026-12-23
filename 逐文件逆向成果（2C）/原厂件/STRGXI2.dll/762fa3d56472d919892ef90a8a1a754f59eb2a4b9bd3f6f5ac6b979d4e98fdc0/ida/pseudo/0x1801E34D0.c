__int64 __fastcall sub_1801E34D0(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r8
  int v7; // edx
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdi
  int v13; // edi
  __int64 v14; // r14
  __int64 v15; // rdi
  int v16; // edi
  __int64 v17; // r14
  __int64 v18; // rdi
  int v19; // edi
  __int64 v20; // rdi
  int v21; // ebx
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v24[112]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v25[112]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v26[112]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v27[112]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v28[112]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v29[112]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v30[512]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _BYTE v31[1056]; // [rsp+4E0h] [rbp+3E0h] BYREF
  char Src[1056]; // [rsp+900h] [rbp+800h] BYREF
  _BYTE v33[2096]; // [rsp+D20h] [rbp+C20h] BYREF

  v22 = 0;
  v23 = 0;
  if ( a1 == 0 )
    return 805;
  sub_1801D6F20(v28, 100);
  sub_1801D7010(v29, 100);
  sub_1801D7090(v25, 100);
  sub_1801D71F0(v27, 100);
  sub_1801D7350(v26, 100);
  sub_1801D7010(v24, 100);
  memset(v30, 0, 0x1F4u);
  memset(v31, 0, 0x412u);
  memset(Src, 0, 0x412u);
  memset(v33, 0, 0x822u);
  sub_1801C7720();
  if ( qword_180559DD0 == nullptr )
    goto LABEL_4;
  if ( (unsigned int)qword_180559DD0(v31, 1042) == 0 )
    return 898;
  result = sub_1801E19B0(Src, 1042);
  if ( (_DWORD)result == 0 )
  {
    sub_1801C7720();
    if ( qword_180559DD0 == nullptr )
    {
LABEL_4:
      qword_180559D90(50);
      return 898;
    }
    if ( (unsigned int)qword_180559DD0(v33, 2082) == 0 )
      return 898;
    v3 = -1;
    v4 = -1;
    do
      ++v4;
    while ( v33[v4] != 0 );
    if ( (unsigned int)(v4 - 1) > 0x40F )
    {
      return 898;
    }
    else
    {
      v5 = (int)v4;
      v6 = -1;
      v7 = v4 + 1;
      v33[v5] = 92;
      do
        ++v6;
      while ( Src[v6] != 0 );
      if ( (unsigned int)(v6 - 1) > 0x40F )
        return 898;
      v8 = v6 + v7;
      if ( (unsigned __int64)((int)v6 + v7 + 1) > 0x821 )
      {
        return 898;
      }
      else
      {
        memmove(&v33[v7], Src, (int)v6);
        if ( (unsigned __int64)v8 >= 0x822 )
          _report_rangecheckfailure(v10, v9);
        v33[v8] = 0;
        result = sub_1801E2F00(a1, (__int64)v28, &v22, nullptr);
        if ( (_DWORD)result == 0 )
        {
          v11 = v22;
          if ( v22 != 0 )
          {
            if ( (unsigned int)sub_1801E02C0(v30, 500, 0) == 0 )
            {
              v12 = -1;
              do
                ++v12;
              while ( v30[v12] != 0 );
              v13 = v12 + 1;
              sub_1801C7720();
              if ( qword_180559E68 != nullptr )
                qword_180559E68(v11, &unk_180559D43, 0, 1, v30, v13);
            }
            v22 = 0;
            if ( (unsigned int)sub_1801E2F00(v11, (__int64)v29, &v22, nullptr) == 0 )
            {
              v14 = v22;
              if ( v22 != 0 )
              {
                if ( (unsigned int)sub_1801E2F00(v22, (__int64)v25, &v23, nullptr) == 0 && v23 != 0 )
                {
                  v15 = -1;
                  do
                    ++v15;
                  while ( v33[v15] != 0 );
                  v16 = v15 + 1;
                  sub_1801C7720();
                  if ( qword_180559E68 != nullptr )
                    qword_180559E68(v23, &unk_180559D44, 0, 1, v33, v16);
                  sub_1801C85C0(v23);
                }
                sub_1801C85C0(v14);
              }
            }
            v22 = 0;
            if ( (unsigned int)sub_1801E2F00(v11, (__int64)v27, &v22, nullptr) == 0 )
            {
              v17 = v22;
              if ( v22 != 0 )
              {
                v18 = -1;
                do
                  ++v18;
                while ( v24[v18] != 0 );
                v19 = v18 + 1;
                sub_1801C7720();
                if ( qword_180559E68 != nullptr )
                  qword_180559E68(v17, &unk_180559D45, 0, 1, v24, v19);
                sub_1801C85C0(v17);
              }
            }
            v22 = 0;
            if ( (unsigned int)sub_1801E2F00(v11, (__int64)v26, &v22, nullptr) == 0 )
            {
              v20 = v22;
              if ( v22 != 0 )
              {
                do
                  ++v3;
                while ( v31[v3] != 0 );
                v21 = v3 + 1;
                sub_1801C7720();
                if ( qword_180559E68 != nullptr )
                  qword_180559E68(v20, &unk_180559D46, 0, 1, v31, v21);
                sub_1801C85C0(v20);
              }
            }
            sub_1801C85C0(v11);
            return 0;
          }
        }
      }
    }
  }
  return result;
}
