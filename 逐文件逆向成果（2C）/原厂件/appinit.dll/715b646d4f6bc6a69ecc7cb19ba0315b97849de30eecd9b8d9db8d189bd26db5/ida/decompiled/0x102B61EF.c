int __cdecl wctomb(char *MbCh, wchar_t WCh)
{
  size_t v2; // eax
  int SizeConverted; // [esp+0h] [ebp-4h] BYREF

  SizeConverted = 0;
  v2 = ___mb_cur_max_func();
  if ( _wctomb_s_l(&SizeConverted, MbCh, v2, WCh, nullptr) != 0 )
    return -1;
  else
    return SizeConverted;
}
