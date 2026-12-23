char *__cdecl strtok(char *String, const char *Delimiter)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // cf
  unsigned int v8; // r9d
  char *v9; // r9
  _BYTE v11[32]; // [rsp+20h] [rbp-38h]

  v4 = getptd();
  v6 = 0;
  v7 = true;
  do
  {
    if ( !v7 )
      _report_rangecheckfailure(v6, v5);
    v11[v6++] = 0;
    v7 = (unsigned __int64)v6 < 0x20;
  }
  while ( v6 < 32 );
  do
  {
    v8 = *(unsigned __int8 *)Delimiter++;
    v11[(unsigned __int64)v8 >> 3] |= 1 << (v8 & 7);
  }
  while ( (_BYTE)v8 != 0 );
  if ( String == nullptr )
    String = *(char **)(v4 + 32);
  while ( ((unsigned __int8)(1 << (*String & 7)) & v11[(unsigned __int64)(unsigned __int8)*String >> 3]) != 0
       && *String != 0 )
    ++String;
  v9 = String;
  while ( *String != 0 )
  {
    if ( ((unsigned __int8)(1 << (*String & 7)) & v11[(unsigned __int64)(unsigned __int8)*String >> 3]) != 0 )
    {
      *String++ = 0;
      break;
    }
    ++String;
  }
  *(_QWORD *)(v4 + 32) = String;
  if ( v9 == String )
    return nullptr;
  return v9;
}
