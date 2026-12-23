size_t __cdecl strspn(const char *Str, const char *Control)
{
  int v2; // r9d
  const char *v3; // r11
  const char *v4; // r10
  __int64 v5; // rax
  bool v6; // cf
  unsigned __int8 i; // al
  _BYTE v9[32]; // [rsp+20h] [rbp-38h]

  v2 = 0;
  v3 = Control;
  v4 = Str;
  v5 = 0;
  v6 = true;
  do
  {
    if ( !v6 )
      _report_rangecheckfailure();
    v9[v5++] = 0;
    v6 = (unsigned __int64)v5 < 0x20;
  }
  while ( v5 < 32 );
  for ( i = *Control; i != 0; i = *v3 )
  {
    v9[(unsigned __int64)i >> 3] |= 1 << (i & 7);
    ++v3;
  }
  if ( *Str == 0 )
    return 0;
  if ( ((unsigned __int8)(1 << (*Str & 7)) & v9[(unsigned __int64)*(unsigned __int8 *)Str >> 3]) != 0 )
  {
    do
    {
      ++v4;
      ++v2;
    }
    while ( ((unsigned __int8)(1 << (*v4 & 7)) & v9[(unsigned __int64)*(unsigned __int8 *)v4 >> 3]) != 0 );
  }
  return v2;
}
