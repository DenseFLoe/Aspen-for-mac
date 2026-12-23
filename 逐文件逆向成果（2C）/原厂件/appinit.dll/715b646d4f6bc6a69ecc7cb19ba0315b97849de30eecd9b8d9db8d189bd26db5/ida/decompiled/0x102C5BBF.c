int __cdecl _getdrive()
{
  int drive_number_from_path; // edi
  DWORD CurrentDirectoryW; // eax
  DWORD v3; // ebx
  WCHAR *v4; // eax
  wchar_t *v5; // esi
  WCHAR Buffer[262]; // [esp+4h] [ebp-210h] BYREF

  drive_number_from_path = 0;
  memset(Buffer, 0, 0x20Au);
  CurrentDirectoryW = GetCurrentDirectoryW(0x105u, Buffer);
  if ( CurrentDirectoryW <= 0x104 )
    return get_drive_number_from_path(Buffer);
  v3 = CurrentDirectoryW + 1;
  v4 = (WCHAR *)_calloc_base(CurrentDirectoryW + 1, 2u);
  v5 = v4;
  if ( v4 != nullptr && GetCurrentDirectoryW(v3, v4) != 0 )
    drive_number_from_path = get_drive_number_from_path(v5);
  else
    *_errno() = 12;
  _free_base(v5);
  return drive_number_from_path;
}
