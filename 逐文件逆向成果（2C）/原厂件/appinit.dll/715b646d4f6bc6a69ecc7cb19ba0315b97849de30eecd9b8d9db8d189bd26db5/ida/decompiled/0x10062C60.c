char __cdecl sub_10062C60(int a1, int a2, _BYTE *a3)
{
  int v3; // edx
  int v4; // ecx
  unsigned __int8 v5; // al
  char v6; // al
  unsigned __int8 v7; // al
  int v8; // ecx
  char result; // al

  v3 = 0;
  v4 = 0;
  if ( a2 <= 0 )
  {
    *a3 = 0;
    return (char)a3;
  }
  else
  {
    do
    {
      v5 = *(_BYTE *)(v3 + a1) >> 4;
      if ( v5 >= 0xAu )
        v6 = v5 + 55;
      else
        v6 = v5 + 48;
      a3[v4] = v6;
      v7 = *(_BYTE *)(v3 + a1) & 0xF;
      v8 = v4 + 1;
      if ( v7 >= 0xAu )
        result = v7 + 55;
      else
        result = v7 + 48;
      a3[v8] = result;
      ++v3;
      v4 = v8 + 1;
    }
    while ( v3 < a2 );
    a3[v4] = 0;
  }
  return result;
}
