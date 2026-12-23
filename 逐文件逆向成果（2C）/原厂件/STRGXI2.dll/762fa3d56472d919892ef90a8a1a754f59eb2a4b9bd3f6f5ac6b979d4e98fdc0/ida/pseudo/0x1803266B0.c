__int64 __fastcall sub_1803266B0(char *a1, __int64 a2, size_t *a3, const char *a4, va_list ArgList)
{
  int v6; // [rsp+20h] [rbp-28h]
  unsigned int v7; // [rsp+24h] [rbp-24h]
  size_t BufferCount; // [rsp+28h] [rbp-20h]
  size_t v9; // [rsp+30h] [rbp-18h]

  v7 = 0;
  BufferCount = a2 - 1;
  v6 = vsnprintf(a1, a2 - 1, a4, ArgList);
  if ( v6 >= 0 && v6 <= BufferCount )
  {
    if ( v6 == BufferCount )
    {
      a1[BufferCount] = 0;
      v9 = BufferCount;
    }
    else
    {
      v9 = v6;
    }
  }
  else
  {
    a1[BufferCount] = 0;
    v9 = BufferCount;
    v7 = 0x8007007A;
  }
  if ( a3 != nullptr )
    *a3 = v9;
  return v7;
}
