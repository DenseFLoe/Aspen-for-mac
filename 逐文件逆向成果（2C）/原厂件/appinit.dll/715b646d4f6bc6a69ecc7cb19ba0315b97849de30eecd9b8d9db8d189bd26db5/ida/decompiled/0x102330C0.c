int __cdecl sub_102330C0(_DWORD *a1)
{
  int result; // eax
  WCHAR *v2; // esi
  int v3; // edi
  WCHAR *v4; // ecx
  __int16 v5; // ax

  if ( a1 != nullptr )
    *a1 = 0;
  if ( byte_10412E70 == 0 )
    return -1;
  v2 = nullptr;
  if ( a1 != nullptr )
  {
    v2 = (WCHAR *)sub_1023BCC0();
    *a1 = sub_1023A8D0(v2);
    if ( byte_103D7430 != 0 )
    {
      sub_1023D330(0, "x", "^lui)\\X@_7");
      if ( v2 != nullptr && byte_103D7430 != 0 )
      {
        sub_1023D390(0, "x", v2);
        v3 = sub_10236800(v2);
        goto LABEL_11;
      }
    }
  }
  v3 = sub_10236800(v2);
  if ( v2 != nullptr )
  {
LABEL_11:
    v4 = v2;
    do
      v5 = *v4++;
    while ( v5 != 0 );
    memset(v2, 0, 2 * (v4 - (v2 + 1)));
    free(v2);
  }
  switch ( v3 )
  {
    case 2:
      result = 3;
      break;
    case 3:
      result = 4;
      break;
    case 5:
      result = 14;
      break;
    case 6:
      result = 15;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
