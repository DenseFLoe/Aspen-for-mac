bool __cdecl common_stat_handle_file_not_opened<_stat64i32>(LPCWSTR lpRootPathName, _stat64i32 *a2)
{
  int v2; // ecx
  bool result; // al
  _dev_t v4; // eax
  __time64_t v5; // rax
  int v6; // [esp+0h] [ebp-4h] BYREF

  v6 = v2;
  if ( is_usable_drive_or_unc_root(lpRootPathName) )
  {
    v6 = 0;
    a2->st_mode = convert_to_stat_mode(16, lpRootPathName);
    a2->st_nlink = 1;
    result = get_drive_number_from_path(lpRootPathName, &v6);
    if ( result )
    {
      v4 = v6 - 1;
      a2->st_rdev = v6 - 1;
      a2->st_dev = v4;
      v5 = __loctotime64_t(1980, 1, 1, 0, 0, 0, -1);
      a2->st_mtime = v5;
      a2->st_atime = v5;
      a2->st_ctime = v5;
      return true;
    }
  }
  else
  {
    __acrt_errno_map_os_error(2u);
    return false;
  }
  return result;
}
