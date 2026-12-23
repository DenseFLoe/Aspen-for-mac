int __cdecl sub_100647EA(char *Source, _BYTE *a2)
{
  int v2; // ebx
  int result; // eax
  const char *v4; // esi
  int i; // edi
  char j; // cl
  char Destination[12]; // [esp+8h] [ebp-Ch] BYREF

  v2 = 0;
  result = 0;
  memset(Destination, 0, 10);
  if ( Source != nullptr && a2 != nullptr )
  {
    memset(a2, 0, 0x41u);
    v4 = Source;
    for ( i = 4; i != 0; --i )
    {
      memset(Destination, 0, 0xAu);
      if ( *v4 == 48 )
      {
        strncpy(Destination, v4, 1u);
        ++v2;
        ++v4;
      }
      else
      {
        strncpy(Destination, v4, 9u);
        v2 += 9;
        v4 += 9;
      }
      sub_10002A3F(a2, Destination, 9);
    }
    result = 0;
    for ( j = Source[v2]; j != 0; j = Source[v2 + result] )
      Source[result++] = j;
    Source[result] = 0;
  }
  return result;
}
