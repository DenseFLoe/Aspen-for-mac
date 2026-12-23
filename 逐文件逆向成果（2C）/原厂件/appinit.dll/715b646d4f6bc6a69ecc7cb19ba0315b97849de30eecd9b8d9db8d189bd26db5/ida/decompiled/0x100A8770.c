int __cdecl sub_100A8770(int a1, const char *Src, int a3, unsigned __int16 *a4, const char *a5)
{
  int v5; // esi
  int v6; // edi
  int v8; // [esp+10h] [ebp-18h] BYREF
  int v9[5]; // [esp+14h] [ebp-14h]

  sub_10062F40();
  v5 = 0;
  v6 = 2;
  v9[0] = 7;
  v9[1] = 8;
  v9[2] = 9;
  v9[3] = 10;
  v9[4] = 11;
  v8 = 0;
  do
  {
    if ( sub_100A79C0(v5 == v6 - 1, Src, v9[v5], a3, &v8, a4, a5) == 0 )
      v6 = 1;
    ++v5;
  }
  while ( v5 < v6 );
  if ( v8 == 0 )
    return 69;
  *a4 = v8;
  return 0;
}
