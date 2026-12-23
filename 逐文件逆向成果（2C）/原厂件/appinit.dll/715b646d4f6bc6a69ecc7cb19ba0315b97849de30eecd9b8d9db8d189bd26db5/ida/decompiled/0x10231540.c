int __cdecl sub_10231540(LPCCH lpMultiByteStr)
{
  WCHAR *v2; // esi
  WCHAR *v3; // ecx
  __int16 v4; // ax

  if ( lpMultiByteStr == nullptr )
    return 2;
  if ( byte_103D7430 != 0 )
    return 20;
  v2 = (WCHAR *)sub_1023A870(lpMultiByteStr);
  sub_1023D210(v2);
  if ( v2 != nullptr )
  {
    v3 = v2;
    do
      v4 = *v3++;
    while ( v4 != 0 );
    memset(v2, 0, 2 * (v3 - (v2 + 1)));
    free(v2);
  }
  return 0;
}
