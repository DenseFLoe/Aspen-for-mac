int __cdecl toupper(int C)
{
  int v1; // ecx

  if ( __acrt_locale_changed_data != 0 )
    return _toupper_l(C, nullptr);
  v1 = C;
  if ( (unsigned int)(C - 97) <= 0x19 )
    return C - 32;
  return v1;
}
