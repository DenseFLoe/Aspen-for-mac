_BOOL8 __fastcall sub_1802BA6F0(void *a1, __int64 a2, const wchar_t *a3)
{
  int v3; // eax

  v3 = sub_18027E180(a3);
  return memcpy_s(a1, 2 * a2, a3, 2LL * (v3 + 1)) == 0;
}
