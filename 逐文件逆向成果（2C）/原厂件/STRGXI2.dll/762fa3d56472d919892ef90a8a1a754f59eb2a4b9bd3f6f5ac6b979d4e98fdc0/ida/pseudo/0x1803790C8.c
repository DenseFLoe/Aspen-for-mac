int __cdecl wctomb(char *MbCh, wchar_t WCh)
{
  int v2; // esi
  int v5; // eax
  int SizeConverted; // [rsp+50h] [rbp+18h] BYREF

  v2 = -1;
  SizeConverted = -1;
  v5 = __mb_cur_max_func();
  if ( wctomb_s_l(&SizeConverted, MbCh, v5, WCh, nullptr) == 0 )
    return SizeConverted;
  return v2;
}
