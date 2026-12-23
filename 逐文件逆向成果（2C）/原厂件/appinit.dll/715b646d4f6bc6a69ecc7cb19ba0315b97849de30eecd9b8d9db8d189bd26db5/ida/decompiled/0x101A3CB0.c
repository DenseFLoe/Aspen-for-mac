int __cdecl sub_101A3CB0(void *a1)
{
  _DWORD *v1; // esi

  v1 = (_DWORD *)sub_1001A940((int)a1);
  memset(v1, 0, 0x5Cu);
  *v1 = 1732584193;
  v1[1] = -271733879;
  v1[2] = -1732584194;
  v1[3] = &unk_10325476;
  return 1;
}
