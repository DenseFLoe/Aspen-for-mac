__int64 __fastcall sub_1801E56B0(char *a1, int a2, int a3)
{
  unsigned int v5; // esi
  signed __int64 v6; // r14
  __int64 v7; // rbx
  int v8; // ebx
  int v9; // ecx
  __int64 v10; // rbx
  BOOL v11; // edi
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rbx
  signed int v16; // r8d
  signed int v17; // edx
  char *v18; // rcx
  char v19; // al
  unsigned int v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+44h] [rbp-BCh] BYREF
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v28[16]; // [rsp+70h] [rbp-90h] BYREF
  char v29[112]; // [rsp+80h] [rbp-80h] BYREF
  char v30[112]; // [rsp+F0h] [rbp-10h] BYREF
  char v31[112]; // [rsp+160h] [rbp+60h] BYREF
  char v32[112]; // [rsp+1D0h] [rbp+D0h] BYREF
  char String2[112]; // [rsp+240h] [rbp+140h] BYREF
  char String1[512]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v35[1056]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _BYTE v36[1056]; // [rsp+8D0h] [rbp+7D0h] BYREF

  v21 = 1040;
  v25 = 1040;
  v27 = 0;
  v24 = 0;
  v26 = 0;
  v5 = 0;
  v22 = 0;
  v23 = 0;
  if ( a1 == nullptr || a2 < 10 )
    return 805;
  v6 = a2;
  memset(a1, 0, a2);
  sub_1801D1640(v32, 100);
  sub_1801D1DA0(v31, 100);
  sub_1801D2280(v29, 100);
  sub_1801D2010(String2, 100);
  sub_1801D2440(v30, 100);
  sub_1801C7720();
  if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(-2147483646, v32, 0, 131097, &v27) == 0 && v27 != 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v5 >= 0xFF
            || ((memset(v35, 0, 0x412u), v7 = v27, v21 = 1041, sub_1801C7720(), qword_180559E50 != nullptr)
              ? (v8 = qword_180559E50(v7, v5, v35, &v21, 0, 0, 0, v28))
              : (v8 = 50),
                ++v5,
                v8 == 259) )
          {
LABEL_42:
            sub_1801C85C0(v27);
            return 0;
          }
          if ( v8 == 0 )
            break;
LABEL_41:
          if ( v8 == 259 )
            goto LABEL_42;
        }
        v9 = v21;
        if ( v21 != 0 )
        {
          if ( v21 >= 0x412 )
            v9 = 1041;
          v21 = v9;
          if ( a3 != 1 )
            goto LABEL_37;
          v10 = v27;
          v11 = false;
          v24 = 0;
          sub_1801C7720();
          if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(v10, v35, 0, 131097, &v24) == 0 )
          {
            v12 = v24;
            if ( v24 != 0 )
              break;
          }
        }
      }
      memset(v36, 0, 0x412u);
      v25 = 1041;
      sub_1801C7720();
      if ( qword_180559E50 == nullptr )
      {
        v8 = 50;
        sub_1801C85C0(v24);
        goto LABEL_41;
      }
      v8 = qword_180559E50(v12, 0, v36, &v25, 0, 0, 0, v28);
      if ( v8 != 0 )
      {
        sub_1801C85C0(v24);
        goto LABEL_41;
      }
      v13 = v24;
      v26 = 0;
      sub_1801C7720();
      if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(v13, v36, 0, 131097, &v26) == 0 )
      {
        v14 = v26;
        if ( v26 != 0 )
        {
          memset(String1, 0, 0x1F4u);
          v23 = 499;
          v22 = 0;
          sub_1801C7720();
          if ( qword_180559E60 != nullptr
            && (unsigned int)qword_180559E60(v14, v31, 0, &v22, String1, &v23) == 0
            && v22 == 1 )
          {
            v11 = stricmp(String1, String2) == 0;
          }
          memset(String1, 0, 0x1F4u);
          v15 = v26;
          v23 = 499;
          v22 = 0;
          sub_1801C7720();
          if ( qword_180559E60 != nullptr )
          {
            v8 = qword_180559E60(v15, v29, 0, &v22, String1, &v23);
            if ( v8 == 0 && v22 == 1 && stricmp(String1, v30) == 0 )
              v11 = true;
          }
          else
          {
            v8 = 50;
          }
          sub_1801C85C0(v26);
          sub_1801C85C0(v24);
          if ( !v11 )
            goto LABEL_41;
LABEL_37:
          sub_1801E4780(v35, (int *)&v21);
          v16 = v21;
          if ( v21 != 0 )
          {
            v17 = 0;
            v18 = a1;
            do
            {
              if ( v17 >= v16 )
                break;
              v19 = (v18++)[v35 - a1];
              ++v17;
              *(v18 - 1) += v19;
            }
            while ( v18 - a1 < v6 );
          }
          goto LABEL_41;
        }
      }
      sub_1801C85C0(v24);
    }
  }
  return 824;
}
