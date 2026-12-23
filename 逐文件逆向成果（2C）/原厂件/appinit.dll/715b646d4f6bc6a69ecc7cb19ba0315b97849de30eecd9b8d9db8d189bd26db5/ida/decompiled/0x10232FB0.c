int __cdecl sub_10232FB0(_DWORD *a1)
{
  const WCHAR *v1; // esi

  v1 = nullptr;
  if ( a1 != nullptr )
  {
    v1 = (const WCHAR *)sub_1023BCC0();
    *a1 = sub_1023A8D0(v1);
    if ( byte_103D7430 != 0 )
    {
      sub_1023D330(0, "x", "^lui)\\X@_7");
      if ( v1 != nullptr && byte_103D7430 != 0 )
        sub_1023D390(0, "x", v1);
    }
  }
  if ( byte_10412E70 == 0 )
    return -1;
  if ( sub_10236A40(dword_10412E74, v1) == 0 )
    return 5;
  dword_10412E74 = 0;
  return 0;
}
