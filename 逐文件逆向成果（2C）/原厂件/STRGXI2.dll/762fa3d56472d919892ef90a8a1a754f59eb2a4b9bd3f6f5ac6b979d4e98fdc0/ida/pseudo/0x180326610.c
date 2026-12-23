__int64 sub_180326610(_BYTE *a1, unsigned __int64 a2, const char *a3, ...)
{
  unsigned int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+34h] [rbp-14h]
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  v5 = 0;
  if ( a2 == 0 || a2 > 0x7FFFFFFF )
    v5 = -2147024809;
  v4 = v5;
  if ( v5 < 0 )
  {
    if ( a2 != 0 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)sub_1803266B0((int)a1, a2, 0, (int)a3, va);
  }
  return v4;
}
