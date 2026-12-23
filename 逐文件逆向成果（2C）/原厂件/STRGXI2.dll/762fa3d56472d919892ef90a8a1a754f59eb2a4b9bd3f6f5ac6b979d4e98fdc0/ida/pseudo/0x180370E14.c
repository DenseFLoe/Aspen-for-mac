size_t __cdecl strcspn(const char *Str, const char *Control)
{
  int v2; // r9d
  const char *v3; // r10
  const char *v4; // r11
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
      _report_rangecheckfailure(Str, Control);
    v9[v5++] = 0;
    v6 = (unsigned __int64)v5 < 0x20;
  }
  while ( v5 < 32 );
  for ( i = *Control; i != 0; i = *v3 )
  {
    v9[(unsigned __int64)i >> 3] |= 1 << (i & 7);
    ++v3;
  }
  v9[0] |= 1u;
  while ( ((unsigned __int8)(1 << (*v4 & 7)) & v9[(unsigned __int64)*(unsigned __int8 *)v4 >> 3]) == 0 )
  {
    ++v2;
    ++v4;
  }
  return v2;
}
