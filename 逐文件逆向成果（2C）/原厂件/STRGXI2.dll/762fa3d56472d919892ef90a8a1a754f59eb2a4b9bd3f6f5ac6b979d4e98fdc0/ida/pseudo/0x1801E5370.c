__int64 __fastcall sub_1801E5370(void *a1, int a2, int a3)
{
  unsigned int v6; // edi
  __int64 v7; // rbx
  int v8; // ebx
  int v9; // eax
  size_t v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned int v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-A0h] BYREF
  char Buf2[112]; // [rsp+70h] [rbp-90h] BYREF
  char v21[112]; // [rsp+E0h] [rbp-20h] BYREF
  char String2[112]; // [rsp+150h] [rbp+50h] BYREF
  char v23[112]; // [rsp+1C0h] [rbp+C0h] BYREF
  char String1[512]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE Buf1[1056]; // [rsp+430h] [rbp+330h] BYREF

  v14 = 1040;
  v18 = 0;
  v16 = 0;
  v6 = 0;
  v15 = 0;
  v17 = 0;
  if ( a1 == nullptr || a2 < 10 )
    return 805;
  memset(a1, 0, a2);
  sub_1801D2720(v23, 100);
  sub_1801D2C50(Buf2, 100);
  sub_1801D3710(v21, 100);
  sub_1801D38A0(String2, 100);
  sub_1801C7720();
  if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(-2147483646, v23, 0, 131097, &v18) == 0 && v18 != 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v6 >= 0xFF
            || ((memset(Buf1, 0, 0x412u), v7 = v18, v14 = 1041, sub_1801C7720(), qword_180559E50 != nullptr)
              ? (v8 = qword_180559E50(v7, v6, Buf1, &v14, 0, 0, 0, v19))
              : (v8 = 50),
                ++v6,
                v8 == 259) )
          {
LABEL_26:
            sub_1801C85C0(v18);
            return 0;
          }
          if ( v8 == 0 )
            break;
LABEL_25:
          if ( v8 == 259 )
            goto LABEL_26;
        }
        v9 = v14;
        if ( v14 != 0 )
        {
          if ( v14 >= 0x412 )
            v9 = 1041;
          v10 = -1;
          v14 = v9;
          do
            ++v10;
          while ( Buf2[v10] != 0 );
          if ( memicmp(Buf1, Buf2, v10) == 0 )
          {
            v11 = v18;
            v16 = 0;
            sub_1801C7720();
            if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(v11, Buf1, 0, 131097, &v16) == 0 )
            {
              v12 = v16;
              if ( v16 != 0 )
                break;
            }
          }
        }
      }
      if ( a3 == 1 )
      {
        memset(String1, 0, 0x1F4u);
        v17 = 499;
        v15 = 0;
        sub_1801C7720();
        if ( qword_180559E60 == nullptr )
        {
          v8 = 50;
LABEL_24:
          sub_1801C85C0(v16);
          goto LABEL_25;
        }
        v8 = qword_180559E60(v12, v21, 0, &v15, String1, &v17);
        if ( v8 != 0 || v15 != 1 || stricmp(String1, String2) != 0 )
          goto LABEL_24;
        v12 = v16;
      }
      sub_1801E5180(v12, (__int64)a1, a2);
      sub_1801C85C0(v16);
    }
  }
  return 824;
}
