_DWORD *__cdecl sub_100357EE(int a1, int a2, _BYTE *a3)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi

  v3 = sub_10030B6B(a1, a2, a3, 0);
  v4 = v3;
  if ( v3 == nullptr || *((_BYTE *)v3 + 232) == 0 || sub_100326C9(v3, "xml=http://www.w3.org/XML/1998/namespace") != 0 )
    return v4;
  sub_10035A9A(v4);
  return nullptr;
}
