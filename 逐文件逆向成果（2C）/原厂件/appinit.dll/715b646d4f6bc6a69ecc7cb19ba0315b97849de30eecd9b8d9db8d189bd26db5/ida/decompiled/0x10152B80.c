char *__cdecl sub_10152B80(unsigned __int8 *a1, int a2)
{
  int v2; // esi
  char *v4; // eax
  char *v5; // edi
  int v7; // ecx

  v2 = a2;
  if ( a2 == 0 )
    return (char *)sub_100F4840(1u);
  v4 = (char *)sub_100F45E0(3 * a2);
  v5 = v4;
  if ( v4 != nullptr )
  {
    if ( a2 > 0 )
    {
      do
      {
        v4 += 3;
        *(v4 - 3) = byte_10381CD8[*a1 >> 4];
        v7 = *a1++ & 0xF;
        *(v4 - 2) = byte_10381CD8[v7];
        *(v4 - 1) = 58;
        --v2;
      }
      while ( v2 != 0 );
    }
    *(v4 - 1) = 0;
    return v5;
  }
  else
  {
    sub_100F7360(15, 117, 65, (int)"crypto\\o_str.c", 204);
    return nullptr;
  }
}
