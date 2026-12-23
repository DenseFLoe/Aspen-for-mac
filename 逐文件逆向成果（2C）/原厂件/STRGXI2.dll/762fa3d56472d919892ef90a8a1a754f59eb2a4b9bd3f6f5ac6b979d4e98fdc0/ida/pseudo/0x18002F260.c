char __fastcall sub_18002F260(_BYTE *a1, int a2, char a3)
{
  int v3; // eax
  __int64 v4; // rbx
  char *v5; // r9
  char v6; // dl
  unsigned __int8 v7; // al

  v3 = a2 - 1;
  v4 = a2 - 1;
  if ( a2 - 1 > 0 )
  {
    v5 = &a1[v3];
    do
    {
      v6 = *v5;
      v7 = *--v5;
      LOBYTE(v3) = v7 >> (8 - a3);
      v5[1] = v3 | (v6 << a3);
      --v4;
    }
    while ( v4 != 0 );
  }
  *a1 <<= a3;
  return v3;
}
