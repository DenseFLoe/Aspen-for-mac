__int64 sub_180132B90()
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 i; // rsi
  int v3; // ebx
  unsigned int v4; // eax
  char v5; // di
  BYTE v6; // di
  __int64 v7; // rcx

  v0 = dword_1804B0EB4;
  v1 = 0;
  for ( i = 4; i != 0; --i )
  {
    v3 = v1 << 8;
    if ( v0 < 1024 )
      goto LABEL_9;
    if ( (unsigned int)sub_180132670(pbBuffer, 1024) == 0 || (unsigned int)sub_180132380((__int64)pbBuffer, 1024) == 0 )
    {
      v0 = 0;
LABEL_9:
      v7 = v0++;
      v6 = pbBuffer[v7];
      dword_1804B0EB4 = v0;
      goto LABEL_10;
    }
    if ( dword_1805397B0 != 1 )
    {
      v4 = j__time64(nullptr);
      srand(v4);
      dword_1805397B0 = 1;
    }
    v5 = rand();
    v6 = 8 * (rand() & 4) + v5;
    v0 = dword_1804B0EB4;
LABEL_10:
    v1 = v6 + v3;
  }
  return v1;
}
