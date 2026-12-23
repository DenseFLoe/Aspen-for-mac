__int64 __fastcall sub_18002F2D0(unsigned __int8 *a1, int a2, char a3)
{
  int v3; // esi
  __int64 v4; // r10
  unsigned __int8 *v5; // r9
  unsigned __int8 v6; // dl
  char v7; // al

  v3 = 0;
  v4 = a2 - 1;
  if ( a2 - 1 > 0 )
  {
    v5 = a1;
    v3 = a2 - 1;
    do
    {
      v6 = *v5;
      v7 = *++v5;
      *(v5 - 1) = (v7 << (8 - a3)) | (v6 >> a3);
      --v4;
    }
    while ( v4 != 0 );
  }
  a1[v3] >>= a3;
  return v3;
}
