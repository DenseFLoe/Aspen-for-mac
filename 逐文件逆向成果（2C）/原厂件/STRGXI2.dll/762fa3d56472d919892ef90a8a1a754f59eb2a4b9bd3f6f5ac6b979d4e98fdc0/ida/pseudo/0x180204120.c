__int64 sub_180204120()
{
  int v0; // eax
  __int16 v1; // bx
  int i; // esi
  unsigned int v3; // eax
  char v4; // di
  BYTE v5; // di
  __int64 v6; // rcx

  v0 = dword_1804E4BCC;
  v1 = 0;
  for ( i = 4; i > 0; --i )
  {
    if ( v0 < 1024 )
      goto LABEL_9;
    if ( (unsigned int)sub_180203DC0(byte_18055FB50, 1024) == 0
      || (unsigned int)sub_180203AD0((__int64)byte_18055FB50, 1024) == 0 )
    {
      v0 = 0;
LABEL_9:
      v6 = v0++;
      v5 = byte_18055FB50[v6];
      dword_1804E4BCC = v0;
      goto LABEL_10;
    }
    if ( dword_18055FB30 != 1 )
    {
      v3 = j__time64_1(nullptr);
      srand(v3);
      dword_18055FB30 = 1;
    }
    v4 = rand();
    v5 = 8 * (rand() & 4) + v4;
    v0 = dword_1804E4BCC;
LABEL_10:
    v1 = v5 + (v1 << 8);
  }
  return v1 & 0x7FFF;
}
