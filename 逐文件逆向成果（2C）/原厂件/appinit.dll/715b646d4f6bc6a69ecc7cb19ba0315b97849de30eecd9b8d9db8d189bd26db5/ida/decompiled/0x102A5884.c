int __cdecl tolower(int C)
{
  int v1; // ecx

  if ( __acrt_locale_changed_data != 0 )
    return _tolower_l(C, nullptr);
  v1 = C;
  if ( (unsigned int)(C - 65) <= 0x19 )
    return C + 32;
  return v1;
}
