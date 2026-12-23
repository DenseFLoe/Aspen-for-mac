static void __cdecl std::locale::_Setgloballocale(void *a1)
{
  if ( `std::locale::_Setgloballocale'::`2'::registered == 0 )
  {
    `std::locale::_Setgloballocale'::`2'::registered = 1;
    _Atexit(tidy_global);
  }
  global_locale = (int)a1;
}
