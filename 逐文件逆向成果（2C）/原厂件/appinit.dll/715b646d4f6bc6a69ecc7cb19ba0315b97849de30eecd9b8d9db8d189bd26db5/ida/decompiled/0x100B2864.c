int __cdecl sub_100B2864(LPCCH lpMultiByteStr, _DWORD *a2, int a3, _off_t *a4)
{
  _off_t st_size; // esi
  struct _stat32 Stat; // [esp+0h] [ebp-24h] BYREF

  if ( lpMultiByteStr == nullptr || *lpMultiByteStr == 0 )
    return 3501;
  if ( a2 != nullptr )
    *a2 = 0x7FFFFFFF;
  if ( a4 != nullptr )
  {
    st_size = 0;
    if ( *lpMultiByteStr != 0 && sub_1001A4F7(lpMultiByteStr, &Stat) == 0 )
      st_size = Stat.st_size;
    *a4 = st_size;
  }
  return 0;
}
