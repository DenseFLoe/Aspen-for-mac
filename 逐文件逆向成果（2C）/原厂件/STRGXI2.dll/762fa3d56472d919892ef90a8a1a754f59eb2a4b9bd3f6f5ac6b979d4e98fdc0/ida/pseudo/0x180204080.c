BYTE sub_180204080()
{
  int v0; // ecx
  unsigned int v1; // eax
  char v2; // bl
  BYTE result; // al

  v0 = dword_1804E4BCC;
  if ( dword_1804E4BCC < 1024 )
    goto LABEL_8;
  if ( (unsigned int)sub_180203DC0(byte_18055FB50, 1024) == 0
    || (unsigned int)sub_180203AD0((__int64)byte_18055FB50, 1024) == 0 )
  {
    v0 = 0;
LABEL_8:
    result = byte_18055FB50[v0];
    dword_1804E4BCC = v0 + 1;
    return result;
  }
  if ( dword_18055FB30 != 1 )
  {
    v1 = j__time64_1(nullptr);
    srand(v1);
    dword_18055FB30 = 1;
  }
  v2 = rand();
  return v2 + 8 * (rand() & 4);
}
