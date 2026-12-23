__int64 sub_1802042E0()
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 i; // rsi
  int v3; // ebx
  unsigned int v4; // eax
  char v5; // di
  BYTE v6; // di
  __int64 v7; // rcx

  v0 = dword_1804E4BCC;
  v1 = 0;
  for ( i = 4; i != 0; --i )
  {
    v3 = v1 << 8;
    if ( v0 < 1024 )
      goto LABEL_9;
    if ( (unsigned int)sub_180203DC0(byte_18055FB50, 1024) == 0
      || (unsigned int)sub_180203AD0((__int64)byte_18055FB50, 1024) == 0 )
    {
      v0 = 0;
LABEL_9:
      v7 = v0++;
      v6 = byte_18055FB50[v7];
      dword_1804E4BCC = v0;
      goto LABEL_10;
    }
    if ( dword_18055FB30 != 1 )
    {
      v4 = j__time64_1(nullptr);
      srand(v4);
      dword_18055FB30 = 1;
    }
    v5 = rand();
    v6 = 8 * (rand() & 4) + v5;
    v0 = dword_1804E4BCC;
LABEL_10:
    v1 = v6 + v3;
  }
  return v1;
}
