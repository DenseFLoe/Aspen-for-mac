int __cdecl sub_1000EA85(char *Destination)
{
  char *v1; // esi
  int v2; // edi
  char v3; // al
  int v4; // ecx
  char *v5; // edx
  unsigned int v6; // eax
  char v7; // al
  char Buffer[64]; // [esp+Ch] [ebp-50h] BYREF
  _DWORD v11[4]; // [esp+4Ch] [ebp-10h]

  v1 = Destination;
  v2 = 0;
  while ( 1 )
  {
    v3 = *v1;
    v4 = 0;
    if ( *v1 != 0 )
    {
      v5 = (char *)(Buffer - v1);
      do
      {
        if ( v3 == 46 )
          break;
        if ( v4 >= 63 )
          return 16;
        v1[(_DWORD)v5] = v3;
        ++v4;
        v3 = *++v1;
      }
      while ( *v1 != 0 );
    }
    Buffer[v4] = 0;
    if ( sub_10015312(Buffer) != 0 )
      break;
    v6 = unknown_libname_126(Buffer);
    v11[v2] = v6;
    if ( v6 >= 0x100 )
      return 15;
    if ( v2 < 3 )
    {
      v7 = *v1++;
      if ( v7 == 0 )
        return 15;
    }
    if ( ++v2 >= 4 )
    {
      if ( *v1 == 0 )
      {
        sprintf_s(Buffer, 0x3Fu, "%2x%2x%2x%2x", v11[0], v11[1], v11[2], v11[3]);
        Buffer[63] = 0;
        sub_10015489(Buffer, 32, 48);
        sub_10002B8C(Buffer);
        strncpy(Destination, Buffer, 0xFu);
        Destination[15] = 0;
        return 0;
      }
      return 15;
    }
  }
  return 16;
}
