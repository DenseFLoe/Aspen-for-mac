int __cdecl sub_10232E90(int a1, int a2, _DWORD *a3)
{
  const WCHAR *v3; // esi
  int v5; // eax

  v3 = nullptr;
  if ( a3 != nullptr )
  {
    v3 = (const WCHAR *)sub_1023BCC0();
    *a3 = sub_1023A8D0(v3);
    if ( byte_103D7430 != 0 )
    {
      sub_1023D330(0, "x", "^lui)\\X@_7");
      if ( v3 != nullptr && byte_103D7430 != 0 )
        sub_1023D390(0, "x", v3);
    }
  }
  if ( byte_10412E70 == 0 )
    return -1;
  v5 = sub_10236AC0(dword_10412E74, a1, a2, v3) - 1;
  if ( v5 != 0 )
  {
    if ( v5 == 1 )
      return 6;
    else
      return 5;
  }
  else
  {
    dword_10412E74 = 0;
    return 0;
  }
}
