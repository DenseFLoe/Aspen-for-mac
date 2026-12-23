int __fastcall sub_180027150(wchar_t *a1, unsigned __int64 a2, const char *a3, size_t a4)
{
  if ( a2 > 1 )
    return mbstowcs(a1, a3, a4);
  else
    return mbtowc(a1, a3, a4);
}
