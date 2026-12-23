_locale_t __cdecl create_locale(int Category, const char *Locale)
{
  WCHAR WideCharStr[136]; // [rsp+30h] [rbp-128h] BYREF

  if ( (unsigned int)Category <= 5 && Locale != nullptr && MultiByteToWideChar(0, 0, Locale, -1, WideCharStr, 131) != 0 )
    return wcreate_locale(Category, WideCharStr);
  else
    return nullptr;
}
