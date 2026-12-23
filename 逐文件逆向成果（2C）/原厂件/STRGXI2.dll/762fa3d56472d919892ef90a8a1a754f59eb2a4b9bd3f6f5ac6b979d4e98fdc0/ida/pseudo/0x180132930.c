BYTE sub_180132930()
{
  int v0; // ecx
  unsigned int v1; // eax
  char v2; // bl
  BYTE result; // al

  v0 = dword_1804B0EB4;
  if ( dword_1804B0EB4 < 1024 )
    goto LABEL_8;
  if ( (unsigned int)sub_180132670(pbBuffer, 1024) == 0 || (unsigned int)sub_180132380((__int64)pbBuffer, 1024) == 0 )
  {
    v0 = 0;
LABEL_8:
    result = pbBuffer[v0];
    dword_1804B0EB4 = v0 + 1;
    return result;
  }
  if ( dword_1805397B0 != 1 )
  {
    v1 = j__time64(nullptr);
    srand(v1);
    dword_1805397B0 = 1;
  }
  v2 = rand();
  return v2 + 8 * (rand() & 4);
}
