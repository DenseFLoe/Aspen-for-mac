__int64 __fastcall sub_1802E7B50(unsigned int a1)
{
  unsigned int v1; // eax

  v1 = time64(nullptr);
  srand(v1 % 0x100);
  return (__int64)((double)(rand() % 256) / 256.0 * (double)a1);
}
