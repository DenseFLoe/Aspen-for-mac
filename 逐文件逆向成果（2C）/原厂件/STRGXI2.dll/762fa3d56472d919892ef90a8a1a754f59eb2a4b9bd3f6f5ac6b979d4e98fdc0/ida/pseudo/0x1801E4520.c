__int64 __fastcall sub_1801E4520(__int64 a1, const char *a2)
{
  unsigned int v2; // esi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[112]; // [rsp+50h] [rbp-B0h] BYREF
  char String1[512]; // [rsp+C0h] [rbp-40h] BYREF
  char v16[1152]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v2 = 0;
  v10 = 0;
  v13 = 0;
  v12 = 0;
  if ( a1 != 0 && a2 != nullptr )
  {
    v5 = -1;
    v6 = -1;
    do
      ++v6;
    while ( *(_BYTE *)(a1 + v6) != 0 );
    if ( v6 == 38 )
    {
      do
        ++v5;
      while ( a2[v5] != 0 );
      if ( v5 == 38 )
      {
        v11 = 500;
        memset(String1, 0, 0x1F4u);
        memset(v16, 0, 0x477u);
        sub_1801D6200(v14, 100);
        if ( (unsigned int)sub_1801E4340(a1) == 1
          && (unsigned int)sub_1801E4430((__int64)a2) == 1
          && (unsigned int)sub_1801E1CB0(a1, v16, 1143) == 0 )
        {
          sub_1801E2B40();
          sub_1801C7720();
          if ( qword_180559E30 != nullptr
            && (unsigned int)qword_180559E30(0xFFFFFFFF80000000uLL, v16, 0, 131097, &v10) == 0
            && v10 != 0 )
          {
            sub_1801E2B40();
            v7 = v10;
            sub_1801C7720();
            if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(v7, v14, 0, 131097, &v13) == 0 )
            {
              v8 = v13;
              if ( v13 != 0 )
              {
                sub_1801C7720();
                if ( qword_180559E60 != nullptr
                  && (unsigned int)qword_180559E60(v8, &unk_180559D5D, 0, &v12, String1, &v11) == 0
                  && v12 == 1
                  && v11 == 39 )
                {
                  sub_1801C85C0(v13);
                  sub_1801C85C0(v10);
                  sub_1801E2B40();
                  LOBYTE(v2) = stricmp(String1, a2) == 0;
                  return v2;
                }
                sub_1801C85C0(v13);
              }
            }
            sub_1801C85C0(v10);
          }
        }
      }
    }
  }
  return 0;
}
