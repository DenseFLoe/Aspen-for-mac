bool __cdecl is_usable_drive_or_unc_root(wchar_t *lpRootPathName)
{
  bool v2; // bl
  wchar_t *v3; // eax
  const wchar_t *v4; // edx
  wchar_t *v5; // ecx
  __int16 v6; // ax
  void *Block; // [esp+4h] [ebp-210h] BYREF
  wchar_t Buffer[260]; // [esp+8h] [ebp-20Ch] BYREF

  if ( wcspbrk(lpRootPathName, L"./\\") == nullptr )
    return false;
  v2 = false;
  Block = nullptr;
  v3 = call_wfullpath(Buffer, lpRootPathName, 0x104u, (wchar_t **const)&Block);
  v4 = v3;
  if ( v3 != nullptr )
  {
    v5 = v3;
    do
      v6 = *v5++;
    while ( v6 != 0 );
    if ( v5 - (v4 + 1) == 3 || is_root_unc_name(v4) )
      v2 = GetDriveTypeW(lpRootPathName) > 1;
  }
  free(Block);
  return v2;
}
