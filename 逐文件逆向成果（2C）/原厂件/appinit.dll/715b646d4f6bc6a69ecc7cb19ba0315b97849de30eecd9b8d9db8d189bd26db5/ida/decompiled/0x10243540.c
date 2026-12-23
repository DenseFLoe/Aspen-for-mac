void __cdecl sub_10243540(LPCWCH lpWideCharStr)
{
  WCHAR *v1; // eax
  WCHAR *v2; // esi
  char *v3; // ecx
  __int16 v4; // ax

  v1 = sub_1023B580();
  v2 = v1;
  if ( v1 != nullptr )
  {
    sub_102435A0((int)&unk_102DAF00, v1, lpWideCharStr);
    v3 = (char *)v2;
    do
    {
      v4 = *(_WORD *)v3;
      v3 += 2;
    }
    while ( v4 != 0 );
    memset(v2, 0, 2 * ((v3 - (char *)(v2 + 1)) >> 1));
    free(v2);
  }
}
