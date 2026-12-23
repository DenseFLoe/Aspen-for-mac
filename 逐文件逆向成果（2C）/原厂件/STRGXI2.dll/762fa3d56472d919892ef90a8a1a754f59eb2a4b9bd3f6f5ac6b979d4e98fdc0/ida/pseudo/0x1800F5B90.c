__int64 __fastcall sub_1800F5B90(_BYTE *a1)
{
  int v3; // ecx

  if ( a1 == nullptr )
    return 805;
  v3 = dword_1804A82B8;
  if ( dword_1804A82B8 >= 1024 )
  {
    if ( (unsigned int)sub_1800F5A40((__int64)byte_180533170, 1024) != 0 )
      sub_1800F5810((__int64)byte_180533170, 1024);
    v3 = 0;
  }
  *a1 = byte_180533170[v3];
  dword_1804A82B8 = v3 + 1;
  return 0;
}
