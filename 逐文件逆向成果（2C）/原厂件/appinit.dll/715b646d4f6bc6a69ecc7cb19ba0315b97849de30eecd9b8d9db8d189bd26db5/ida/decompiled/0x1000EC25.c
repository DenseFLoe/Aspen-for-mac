int __cdecl sub_1000EC25(char *EndPtr)
{
  char *v1; // esi
  int v2; // edi
  char v3; // al
  int v4; // ecx
  char *v5; // edx
  char v6; // al
  int result; // eax
  char String[64]; // [esp+8h] [ebp-40h] BYREF

  v1 = EndPtr;
  v2 = 0;
  while ( 1 )
  {
    v3 = *v1;
    v4 = 0;
    if ( *v1 != 0 )
    {
      v5 = (char *)(String - v1);
      while ( v3 != 45 )
      {
        if ( v4 >= 63 )
          return 16;
        ++v4;
        (v1++)[(_DWORD)v5] = v3;
        if ( v2 == 3 )
        {
          if ( *++v1 == 44 )
            break;
          return 16;
        }
        v3 = *v1;
        if ( *v1 == 0 )
          break;
      }
    }
    String[v4] = 0;
    if ( (unsigned int)strtol(String, &EndPtr, 16) >= 0x100 )
      return 15;
    if ( v2 < 9 )
    {
      v6 = *v1++;
      if ( v6 == 0 )
        return 15;
    }
    if ( ++v2 >= 10 )
    {
      result = 0;
      if ( *v1 != 0 )
        return 15;
      return result;
    }
  }
}
