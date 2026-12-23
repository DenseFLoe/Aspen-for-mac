__int64 __fastcall sub_1800FD300(void *a1, int a2)
{
  unsigned int v4; // r15d
  int v5; // eax
  int v6; // eax
  __int64 v8; // rbx
  int v9; // ebx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned int v13; // ebx
  __int64 v14; // rdi
  int v15; // eax
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh] BYREF
  int v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v23[16]; // [rsp+70h] [rbp-90h] BYREF
  char String2[112]; // [rsp+80h] [rbp-80h] BYREF
  char v25[112]; // [rsp+F0h] [rbp-10h] BYREF
  char v26[112]; // [rsp+160h] [rbp+60h] BYREF
  char String1[512]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v28[1056]; // [rsp+3D0h] [rbp+2D0h] BYREF
  _BYTE v29[1056]; // [rsp+7F0h] [rbp+6F0h] BYREF

  v18 = 1040;
  v17 = 1040;
  v20 = 0;
  v19 = 0;
  v22 = 0;
  v4 = 0;
  v16 = 0;
  v21 = 0;
  if ( a1 == nullptr || a2 < 10 )
    return 805;
  memset(a1, 0, a2);
  if ( dword_180532FE0 == 1 )
  {
    v6 = dword_180532FDC;
  }
  else
  {
    sub_1800DD260();
    if ( qword_180532FF8 != nullptr )
      v5 = qword_180532FF8();
    else
      v5 = 0;
    dword_180532FE0 = 1;
    v6 = v5 >= 0;
    dword_180532FDC = v6;
  }
  if ( v6 != 1 )
    return 0;
  sub_1800E6210(v25, 100);
  sub_1800E6EA0(v26, 100);
  sub_1800E6AF0(String2, 100);
  sub_1800DD260();
  if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(-2147483646, v25, 0, 131097, &v20) == 0 && v20 != 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v4 >= 0xFF
            || ((memset(v28, 0, 0x412u), v8 = v20, v18 = 1041, sub_1800DD260(), qword_1805330C8 != nullptr)
              ? (v9 = qword_1805330C8(v8, v4, v28, &v18, 0, 0, 0, v23))
              : (v9 = 50),
                ++v4,
                v9 == 259) )
          {
LABEL_28:
            sub_1800DE100(v20);
            return 0;
          }
          if ( v9 == 0 )
            break;
LABEL_27:
          if ( v9 == 259 )
            goto LABEL_28;
        }
        if ( v18 != 0 )
        {
          v10 = v20;
          v19 = 0;
          sub_1800DD260();
          if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(v10, v28, 0, 131097, &v19) == 0 )
          {
            v11 = v19;
            if ( v19 != 0 )
              break;
          }
        }
      }
      memset(String1, 0, 0x1F4u);
      v21 = 499;
      v16 = 0;
      sub_1800DD260();
      if ( qword_1805330D8 == nullptr )
        break;
      v9 = qword_1805330D8(v11, &unk_180533146, 0, &v16, String1, &v21);
      if ( v9 != 0 || v16 != 1 || stricmp(String1, String2) != 0 )
        goto LABEL_26;
      v12 = v19;
      v22 = 0;
      sub_1800DD260();
      if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(v12, v26, 0, 131097, &v22) == 0 && v22 != 0 )
      {
        v13 = 0;
        while ( v13 < 0xFF )
        {
          memset(v29, 0, 0x412u);
          v14 = v22;
          v17 = 1041;
          sub_1800DD260();
          v15 = qword_1805330D0 != nullptr ? qword_1805330D0(v14, v13++, v29, &v17, 0, 0, 0, 0) : 50;
          if ( v15 == 259 )
            break;
          if ( v15 == 0 && v17 != 0 )
            sub_1800FC690(v29, v17, (__int64)a1, a2);
        }
        sub_1800DE100(v22);
      }
      sub_1800DE100(v19);
    }
    v9 = 50;
LABEL_26:
    sub_1800DE100(v19);
    goto LABEL_27;
  }
  return 824;
}
