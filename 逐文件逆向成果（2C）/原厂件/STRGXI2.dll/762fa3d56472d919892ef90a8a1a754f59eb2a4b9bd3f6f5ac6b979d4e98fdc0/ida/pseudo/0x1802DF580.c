__int64 __fastcall sub_1802DF580(__int64 a1, const char *a2, va_list a3)
{
  int v4; // [rsp+20h] [rbp-18h]
  char *Buffer; // [rsp+28h] [rbp-10h]

  if ( a2 == nullptr )
    sub_1802771E0(-2147024809);
  v4 = vprintf(a2, a3);
  if ( v4 < 0 )
    sub_1802771E0(-2147467259);
  Buffer = (char *)sub_1802E7AD0(a1, (unsigned int)v4);
  vsprintf_s(Buffer, v4 + 1, a2, a3);
  return sub_1802E87B0(a1, (unsigned int)v4);
}
