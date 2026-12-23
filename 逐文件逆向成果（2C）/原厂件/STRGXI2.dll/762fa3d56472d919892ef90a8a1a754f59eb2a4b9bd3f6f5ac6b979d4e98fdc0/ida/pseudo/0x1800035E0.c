__int64 __fastcall sub_1800035E0(_DWORD *a1, const void *a2)
{
  unsigned int v4; // ebx
  void *v5; // r12
  int v6; // esi
  unsigned int v7; // r13d
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // kr08_8
  size_t v11; // rcx
  int v12; // eax
  __int64 v14; // [rsp+40h] [rbp-248h] BYREF
  __int64 v15; // [rsp+48h] [rbp-240h] BYREF
  __int64 v16; // [rsp+50h] [rbp-238h] BYREF
  char v17; // [rsp+58h] [rbp-230h] BYREF
  __int64 v18; // [rsp+59h] [rbp-22Fh]
  __int64 v19; // [rsp+61h] [rbp-227h]
  char String2; // [rsp+70h] [rbp-218h] BYREF
  __int64 v21; // [rsp+71h] [rbp-217h]
  __int64 v22; // [rsp+79h] [rbp-20Fh]
  char v23[24]; // [rsp+88h] [rbp-200h] BYREF
  _BYTE v24[48]; // [rsp+A0h] [rbp-1E8h] BYREF
  char String1[128]; // [rsp+D0h] [rbp-1B8h] BYREF
  char v26[256]; // [rsp+150h] [rbp-138h] BYREF

  memset(v24, 0, 34);
  memset(v23, 0, 17);
  v4 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  String2 = 0;
  v21 = 0;
  v22 = 0;
  v5 = nullptr;
  HIDWORD(v14) = 128;
  sub_180001960(v24, &unk_180475060, 33);
  v6 = qword_1804EE9B8(-2147483646, v24, 0, 131097, &v15);
  if ( v6 == 0 )
  {
    sub_180001960(&v17, &unk_180475088, 16);
    sub_180001960(v23, &unk_180475098, 16);
    sub_180001960(&String2, &unk_1804750A8, 16);
    if ( a2 != nullptr )
    {
      v5 = malloc(0x100u);
      sub_180001960(v5, a2, 255);
    }
    LODWORD(v14) = 256;
    v7 = 1;
    v6 = qword_1804EE9C0(v15, 0, v26, &v14, 0, 0, 0, 0, v14);
    if ( v6 != 259 )
    {
      do
      {
        if ( v6 == 0 )
        {
          v6 = qword_1804EE9B8(v15, v26, 0, 131097, &v16);
          if ( v6 == 0 )
          {
            HIDWORD(v14) = 128;
            memset(String1, 0, sizeof(String1));
            qword_1804EE9D0(v16, &v17, 0, 0, String1, (char *)&v14 + 4);
            if ( strnicmp(String1, &String2, 0x11u) == 0 || strnicmp(String1, v23, (unsigned int)(v6 + 17)) == 0 )
            {
              sub_180002B60((__int64)v26, (__int64)a1, v8, v9);
              if ( *a1 != 0 )
              {
                if ( v5 == nullptr )
                  break;
                v10 = strlen((const char *)v5) + 1;
                v11 = strlen(v26);
                if ( v10 - 1 > v11 )
                  v11 = v10 - 1;
                if ( strnicmp((const char *)v5, v26, v11) != 0 )
                  break;
                *a1 = 0;
              }
            }
          }
          qword_1804EE9C8(v16);
        }
        LODWORD(v14) = 256;
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD, char *, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD))qword_1804EE9C0)(
                v15,
                v7++,
                v26,
                &v14,
                0,
                0,
                0,
                0);
        v6 = v12;
      }
      while ( v12 != 259 );
    }
    qword_1804EE9C8(v15);
    if ( v5 != nullptr )
      free(v5);
  }
  if ( v6 != 259 )
    return 3;
  return v4;
}
