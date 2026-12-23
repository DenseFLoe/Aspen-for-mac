void sub_10242410()
{
  WCHAR *v0; // eax
  WCHAR *v1; // esi
  char *v2; // ecx
  __int16 v3; // ax

  v0 = sub_1023B580();
  v1 = v0;
  if ( v0 != nullptr )
  {
    sub_102425E0((int)&unk_102DAF00, v0);
    v2 = (char *)v1;
    do
    {
      v3 = *(_WORD *)v2;
      v2 += 2;
    }
    while ( v3 != 0 );
    memset(v1, 0, 2 * ((v2 - (char *)(v1 + 1)) >> 1));
    free(v1);
  }
}
