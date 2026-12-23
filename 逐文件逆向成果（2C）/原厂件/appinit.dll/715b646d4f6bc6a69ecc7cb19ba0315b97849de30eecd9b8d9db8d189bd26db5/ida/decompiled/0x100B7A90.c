char __cdecl sub_100B7A90(_WORD *a1, _WORD *a2)
{
  DWORD Version; // eax
  __int16 v3; // cx
  unsigned int v4; // ecx
  bool v5; // zf
  char result; // al

  Version = GetVersion();
  LOBYTE(v3) = BYTE1(Version);
  HIBYTE(v3) = Version;
  *a2 = v3;
  v4 = Version & 0xC0000000;
  if ( (Version & 0xC0000000) != 0 )
  {
    if ( v4 == 0x80000000 )
    {
      if ( (Version & 0x3FFF0000) != 0 )
        *a1 = 8;
    }
    else if ( v4 == -1073741824 )
    {
      *a1 = 7;
    }
  }
  else
  {
    *a1 = (Version & 0x3FFF0000) != 0 ? 5 : 1;
  }
  v5 = !sub_100B79E0();
  result = 1;
  if ( !v5 )
    *a1 = 5;
  return result;
}
