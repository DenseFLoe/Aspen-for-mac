__int64 __fastcall sub_1801E4870(__int64 a1, char *a2, int a3)
{
  unsigned int v5; // esi
  signed __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  signed int v10; // r10d
  signed int v11; // edx
  char *v12; // rax
  char v13; // cl
  unsigned int v15; // [rsp+40h] [rbp-478h] BYREF
  __int64 v16; // [rsp+48h] [rbp-470h] BYREF
  char v17[16]; // [rsp+50h] [rbp-468h] BYREF
  _BYTE v18[1056]; // [rsp+60h] [rbp-458h] BYREF

  v15 = 1040;
  v16 = 0;
  v5 = 0;
  if ( a1 == 0 || a2 == nullptr || a3 < 10 )
    return 805;
  v6 = a3;
  memset(a2, 0, a3);
  sub_1801C7720();
  if ( qword_180559E30 == nullptr || (unsigned int)qword_180559E30(-2147483646, a1, 0, 131097, &v16) != 0 || v16 == 0 )
    return 824;
  while ( v5 < 0xFF )
  {
    memset(v18, 0, 0x412u);
    v7 = v16;
    v15 = 1041;
    sub_1801C7720();
    v8 = qword_180559E50 != nullptr ? qword_180559E50(v7, v5++, v18, &v15, 0, 0, 0, v17) : 50;
    if ( v8 == 259 )
      break;
    if ( v8 == 0 )
    {
      v9 = v15;
      if ( v15 != 0 )
      {
        if ( v15 >= 0x412 )
          v9 = 1041;
        v15 = v9;
        sub_1801E4780(v18, (int *)&v15);
        v10 = v15;
        if ( v15 != 0 )
        {
          v11 = 0;
          v12 = a2;
          do
          {
            if ( v11 >= v10 )
              break;
            v13 = (v12++)[v18 - a2];
            ++v11;
            *(v12 - 1) += v13;
          }
          while ( v12 - a2 < v6 );
        }
      }
    }
  }
  sub_1801C85C0(v16);
  return 0;
}
