void __cdecl sub_1023D4E0(int a1, const char *a2, LPCCH lpMultiByteStr)
{
  __int16 *v3; // eax
  __int16 *v4; // esi
  char *v5; // ecx
  __int16 v6; // ax

  v3 = (__int16 *)sub_1023A870(lpMultiByteStr);
  v4 = v3;
  if ( v3 != nullptr )
  {
    sub_1023D390(a1, a2, v3);
    v5 = (char *)v4;
    do
    {
      v6 = *(_WORD *)v5;
      v5 += 2;
    }
    while ( v6 != 0 );
    memset(v4, 0, 2 * ((v5 - (char *)(v4 + 1)) >> 1));
    free(v4);
  }
}
