__int64 __fastcall sub_1801DFCD0(__int64 a1, int a2)
{
  int v2; // edi
  __int64 v3; // r15
  int v6; // eax
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  __int64 i; // rax
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  char Buffer[16]; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  v3 = a2;
  if ( a1 == 0 || a2 < 0 )
    return 805;
  if ( a2 == 0 )
    return 0;
  sub_1801C7720();
  v6 = (int)qword_180559D98;
  if ( qword_180559D98 != nullptr )
    v6 = qword_180559D98();
  snprintf(Buffer, 0xCu, "%08x", v6);
  v12 = *(_QWORD *)Buffer;
  sub_1801C7720();
  v7 = (int)qword_180559DA0;
  if ( qword_180559DA0 != nullptr )
    v7 = qword_180559DA0();
  snprintf(Buffer, 0xCu, "%08x", v7);
  v13 = *(_QWORD *)Buffer;
  sub_1801AFD40((char *)&v12, 0x10u, (__int64)&v12, 18);
  v8 = 0;
  if ( (int)v3 > 0 )
  {
    do
    {
      if ( v2 % 16 == 0 )
      {
        sub_1801C7720();
        v9 = (int)qword_180559DA8;
        if ( qword_180559DA8 != nullptr )
          v9 = qword_180559DA8();
        snprintf(Buffer, 0xCu, "%08x", v9);
        LOBYTE(v12) = Buffer[0] + v12;
        BYTE1(v12) += Buffer[1];
        BYTE2(v12) += Buffer[2];
        BYTE3(v12) += Buffer[3];
        BYTE4(v12) += Buffer[4];
        BYTE5(v12) += Buffer[5];
        BYTE6(v12) += Buffer[6];
        HIBYTE(v12) += Buffer[7];
        v10 = j__time64_1(nullptr);
        snprintf(Buffer, 0xCu, "%08x", v10);
        LOBYTE(v13) = Buffer[0] + v13;
        BYTE1(v13) += Buffer[1];
        BYTE2(v13) += Buffer[2];
        BYTE3(v13) += Buffer[3];
        BYTE4(v13) += Buffer[4];
        BYTE5(v13) += Buffer[5];
        BYTE6(v13) += Buffer[6];
        HIBYTE(v13) += Buffer[7];
        sub_1801AFD40((char *)&v12, 0x10u, (__int64)&v12, 18);
      }
      for ( i = 0; v8 < v3; *(_BYTE *)(v8 + a1 - 1) = *((_BYTE *)&v12 + i++) )
      {
        if ( i >= 16 )
          break;
        ++v8;
        ++v2;
      }
    }
    while ( v2 < (int)v3 );
  }
  return 0;
}
