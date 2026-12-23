BYTE sub_18017E540()
{
  int v0; // ecx
  unsigned int v1; // eax
  char v2; // bl
  BYTE result; // al

  v0 = dword_1804BE51C;
  if ( dword_1804BE51C < 1024 )
    goto LABEL_8;
  if ( (unsigned int)sub_18017E280(byte_18054A8A0, 1024) == 0
    || (unsigned int)sub_18017DF90((__int64)byte_18054A8A0, 1024) == 0 )
  {
    v0 = 0;
LABEL_8:
    result = byte_18054A8A0[v0];
    dword_1804BE51C = v0 + 1;
    return result;
  }
  if ( dword_18054A880 != 1 )
  {
    v1 = j__time64_0(nullptr);
    srand(v1);
    dword_18054A880 = 1;
  }
  v2 = rand();
  return v2 + 8 * (rand() & 4);
}
