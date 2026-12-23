int __cdecl __mb_cur_max_l_func(_locale_t Locale)
{
  if ( Locale != nullptr )
    return *((_DWORD *)Locale->locinfo + 53);
  else
    return __mb_cur_max_func();
}
