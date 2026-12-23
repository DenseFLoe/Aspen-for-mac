char __cdecl get_drive_number_from_path(const wchar_t *a1, int *a2)
{
  unsigned int v2; // ecx
  int v4; // eax

  *a2 = 0;
  v2 = *a1;
  if ( (v2 >= 0x41 && v2 <= 0x5A || v2 - 97 <= 0x19) && a1[1] == 58 )
  {
    if ( a1[2] == 0 )
    {
      __acrt_errno_map_os_error(2u);
      return 0;
    }
    if ( v2 - 65 <= 0x19 )
      v2 += 32;
    v4 = v2 - 96;
  }
  else
  {
    v4 = _getdrive();
  }
  *a2 = v4;
  return 1;
}
