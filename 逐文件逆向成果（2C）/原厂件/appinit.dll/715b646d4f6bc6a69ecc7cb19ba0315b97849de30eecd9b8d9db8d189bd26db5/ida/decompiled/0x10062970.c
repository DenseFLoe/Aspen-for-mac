int __cdecl sub_10062970(char *a1)
{
  int v2; // edi
  char v3; // al
  int v4; // ecx
  char v5; // dl
  char *EndPtr; // [esp+8h] [ebp-48h] BYREF
  char String[64]; // [esp+Ch] [ebp-44h] BYREF

  v2 = 0;
  while ( 1 )
  {
    v3 = *a1;
    v4 = 0;
    if ( *a1 != 0 )
    {
      while ( v3 != 45 )
      {
        String[v4++] = v3;
        ++a1;
        if ( v2 == 3 )
        {
          if ( *++a1 == 44 )
            break;
          return 101;
        }
        v3 = *a1;
        if ( *a1 == 0 )
          break;
      }
    }
    String[v4] = 0;
    if ( (unsigned int)strtol(String, &EndPtr, 16) >= 0x100 )
      return 102;
    if ( v2 < 9 )
    {
      v5 = *a1++;
      if ( v5 == 0 )
        return 102;
    }
    if ( ++v2 >= 10 )
      return *a1 != 0 ? 0x66 : 0;
  }
}
