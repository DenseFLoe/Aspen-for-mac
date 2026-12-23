int __cdecl sub_1002186E(LPCCH lpMultiByteStr, int a2, int *a3)
{
  int v3; // esi
  wchar_t *v4; // edi

  v3 = 0;
  if ( lpMultiByteStr != nullptr && *lpMultiByteStr != 0 )
  {
    v4 = sub_10019E86(lpMultiByteStr, "r");
    if ( v4 != nullptr )
    {
      sub_100149D8(4, off_10405864[0], 312, (const char *)0x6A);
      v3 = 1;
      fclose((FILE *)v4);
    }
    *a3 = v3;
    return 0;
  }
  else
  {
    sub_100149D8(4, off_10405864[0], 302, (const char *)0x65);
    return 901;
  }
}
