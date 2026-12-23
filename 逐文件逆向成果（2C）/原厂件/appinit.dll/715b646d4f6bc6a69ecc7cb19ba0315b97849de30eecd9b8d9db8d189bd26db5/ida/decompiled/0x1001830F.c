void __cdecl sub_1001830F(int a1, int a2, int a3)
{
  int v3; // ecx
  int i; // edx
  unsigned __int8 v5; // al
  char v6; // al
  unsigned __int8 v7; // al
  char v8; // al

  v3 = 0;
  for ( i = 0; i < a2; ++i )
  {
    v5 = *(_BYTE *)(i + a1) >> 4;
    if ( v5 >= 0xAu )
      v6 = v5 + 55;
    else
      v6 = v5 + 48;
    *(_BYTE *)(v3 + a3) = v6;
    v7 = *(_BYTE *)(i + a1) & 0xF;
    if ( v7 >= 0xAu )
      v8 = v7 + 55;
    else
      v8 = v7 + 48;
    *(_BYTE *)(v3 + a3 + 1) = v8;
    v3 += 2;
  }
  *(_BYTE *)(v3 + a3) = 0;
}
