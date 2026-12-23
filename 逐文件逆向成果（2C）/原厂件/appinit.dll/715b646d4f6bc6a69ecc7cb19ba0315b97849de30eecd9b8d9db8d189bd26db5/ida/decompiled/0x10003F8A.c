_off_t __cdecl sub_10003F8A(LPCCH lpMultiByteStr)
{
  int v1; // eax
  _off_t st_size; // ecx
  struct _stat32 Stat; // [esp+0h] [ebp-24h] BYREF

  v1 = sub_10002FE9(lpMultiByteStr, &Stat);
  st_size = Stat.st_size;
  if ( v1 != 0 )
    return -2;
  return st_size;
}
