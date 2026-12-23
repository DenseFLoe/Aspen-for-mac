int sub_100A3CE0()
{
  int v0; // esi
  int v1; // edi
  int i; // ebx
  int result; // eax
  char String2[4]; // [esp+Ch] [ebp-Ch] BYREF
  char String1[4]; // [esp+10h] [ebp-8h] BYREF
  int v6; // [esp+14h] [ebp-4h]

  v0 = 0;
  String1[1] = 0;
  String2[1] = 0;
  v6 = 0;
  do
  {
    v1 = 0;
    String1[0] = v6;
    for ( i = 0; i < 256; ++i )
    {
      String2[0] = i;
      result = sub_100BAD30(String1, String2);
      if ( result != 0 )
        byte_105257F0[v0 + v1++] = i;
    }
    ++v6;
    byte_105257F0[v0 + v1] = 0;
    v0 += 256;
  }
  while ( v0 < 0x10000 );
  return result;
}
