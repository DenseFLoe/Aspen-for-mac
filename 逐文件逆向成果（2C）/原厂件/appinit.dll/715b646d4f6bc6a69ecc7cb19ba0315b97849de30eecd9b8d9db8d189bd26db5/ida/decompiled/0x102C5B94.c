int __cdecl get_drive_number_from_path(const wchar_t *a1)
{
  int v1; // ecx

  v1 = *a1;
  if ( (_WORD)v1 == 0 || a1[1] != 58 )
    return 0;
  if ( (unsigned int)(v1 - 97) <= 0x19 )
    v1 -= 32;
  return v1 - 64;
}
