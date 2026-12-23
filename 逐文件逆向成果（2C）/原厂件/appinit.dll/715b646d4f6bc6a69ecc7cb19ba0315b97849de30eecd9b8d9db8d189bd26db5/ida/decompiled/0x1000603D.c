char __cdecl sub_1000603D(_BYTE *Src, int a2)
{
  _BYTE *v2; // edx
  char v3; // al
  int v4; // ecx

  v2 = Src;
  v3 = *Src;
  v4 = 1;
  HIBYTE(Src) = *Src;
  if ( a2 > 1 )
  {
    do
      v3 ^= v2[v4++];
    while ( v4 < a2 );
    HIBYTE(Src) = v3;
  }
  sub_100190B2((int)&a2, (char *)&Src + 3, 1);
  return a2;
}
