unsigned int __cdecl sub_100B4AF2(const char **a1, void **a2, size_t *a3)
{
  char FullPath[512]; // [esp+8h] [ebp-22Ch] BYREF
  char Filename[128]; // [esp+208h] [ebp-2Ch] BYREF
  _BYTE v6[20]; // [esp+288h] [ebp+54h] BYREF
  int v7; // [esp+29Ch] [ebp+68h] BYREF

  v7 = 17;
  memset(FullPath, 0, sizeof(FullPath));
  memset(Filename, 0, sizeof(Filename));
  strncpy(FullPath, *a1, 0x200u);
  _splitpath(FullPath, nullptr, nullptr, Filename, nullptr);
  if ( Filename[0] == 0 )
    return -2;
  memset(v6, 0, 0x11u);
  if ( sub_10017A77(Filename, v6, &v7) != 0 )
    return -2;
  v6[16] = 0;
  return sub_100B4414((int)a1, v6, 0x10u, nullptr, 0, a2, a3) != 0 ? 0xFFFFFFFE : 0;
}
