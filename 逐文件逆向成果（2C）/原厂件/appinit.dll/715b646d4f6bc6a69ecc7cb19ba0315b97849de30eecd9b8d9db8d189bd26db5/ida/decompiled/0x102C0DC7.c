int __stdcall __acrt_LCIDToLocaleName(int a1, wchar_t *Destination, rsize_t SizeInWords, int a4)
{
  int (__thiscall *LCIDToLocaleName)(void *, int, wchar_t *, rsize_t, int); // eax

  LCIDToLocaleName = (int (__thiscall *)(void *, int, wchar_t *, rsize_t, int))try_get_LCIDToLocaleName();
  if ( LCIDToLocaleName != nullptr )
    return LCIDToLocaleName(LCIDToLocaleName, a1, Destination, SizeInWords, a4);
  else
    return __acrt_DownlevelLCIDToLocaleName(a1, Destination, SizeInWords);
}
