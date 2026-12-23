void __cdecl sub_1023D330(int a1, int a2, const char *a3)
{
  const char *v3; // eax
  char *v4; // esi
  char *v5; // ecx
  __int16 v6; // ax

  v3 = sub_1023AB30(a3);
  v4 = (char *)v3;
  if ( v3 != nullptr )
  {
    sub_1023D390(a1, a2, v3);
    v5 = v4;
    do
    {
      v6 = *(_WORD *)v5;
      v5 += 2;
    }
    while ( v6 != 0 );
    memset(v4, 0, 2 * ((v5 - (v4 + 2)) >> 1));
    free(v4);
  }
}
