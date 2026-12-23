__int64 Getdateorder()
{
  wchar_t **v0; // rax
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v0 = __lc_locale_name_func();
  v1 = 2;
  _crtGetLocaleInfoEx(v0[5], 34, &v3, 2);
  if ( (_WORD)v3 != 48 )
  {
    if ( (_WORD)v3 == 49 )
    {
      return 1;
    }
    else
    {
      v1 = 0;
      if ( (_WORD)v3 == 50 )
        return 3;
    }
  }
  return v1;
}
