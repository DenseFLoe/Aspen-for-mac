__int64 __fastcall sub_1801E5180(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // edi
  int v8; // eax
  int v9; // eax
  size_t v10; // r8
  __int64 v11; // rbx
  unsigned int v12; // [rsp+40h] [rbp-4E8h] BYREF
  __int64 v13; // [rsp+48h] [rbp-4E0h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-4D8h] BYREF
  char Buf2[112]; // [rsp+60h] [rbp-4C8h] BYREF
  _BYTE Buf1[1056]; // [rsp+D0h] [rbp-458h] BYREF

  v12 = 1040;
  v13 = 0;
  v6 = 0;
  if ( a1 == 0 )
    return 805;
  sub_1801D2EC0(Buf2, 100);
  while ( v6 < 0xFF )
  {
    memset(Buf1, 0, 0x412u);
    v12 = 1041;
    sub_1801C7720();
    v8 = qword_180559E50 != nullptr ? qword_180559E50(a1, v6++, Buf1, &v12, 0, 0, 0, v14) : 50;
    if ( v8 == 259 )
      break;
    if ( v8 == 0 )
    {
      v9 = v12;
      if ( v12 != 0 )
      {
        if ( v12 >= 0x412 )
          v9 = 1041;
        v10 = -1;
        v12 = v9;
        do
          ++v10;
        while ( Buf2[v10] != 0 );
        if ( memicmp(Buf1, Buf2, v10) == 0 )
        {
          v13 = 0;
          sub_1801C7720();
          if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(a1, Buf1, 0, 131097, &v13) == 0 && v13 != 0 )
          {
            sub_1801E4F90(v13, a2, a3);
            v11 = v13;
            sub_1801C7720();
            if ( qword_180559E40 != nullptr )
              qword_180559E40(v11);
          }
        }
      }
    }
  }
  return 0;
}
