static void __fastcall std::locale::_Setgloballocale(__int64 a1)
{
  if ( byte_18054F208 == 0 )
  {
    byte_18054F208 = 1;
    _Atexit(tidy_global);
  }
  qword_18054F1B8 = a1;
}
