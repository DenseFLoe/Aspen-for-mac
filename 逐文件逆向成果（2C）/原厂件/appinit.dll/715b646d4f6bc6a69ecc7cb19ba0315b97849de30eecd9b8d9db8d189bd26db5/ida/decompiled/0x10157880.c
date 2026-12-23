int __cdecl sub_10157880(_DWORD *a1, char a2, int a3, int a4, int a5, int a6)
{
  bool v6; // zf
  void *v7; // eax
  _DWORD *v9; // esi
  int v10; // ecx
  int v11; // [esp+4h] [ebp-Ch] BYREF
  __int64 v12; // [esp+8h] [ebp-8h] BYREF

  v6 = *a1 == 0;
  v12 = 0;
  v11 = 0;
  if ( v6 )
  {
    v7 = sub_100F4840(8u);
    *a1 = v7;
    if ( v7 == nullptr )
    {
      sub_100F7360(13, 141, 65, (int)"crypto\\asn1\\x_int64.c", 32);
      return 0;
    }
  }
  v9 = (_DWORD *)*a1;
  if ( a3 == 0 )
    goto LABEL_18;
  if ( sub_1018A290(&v12, &v11, &a2, a3) == 0 )
    return 0;
  if ( (*(_DWORD *)(a6 + 20) & 2) == 0 && v11 != 0 )
  {
    sub_100F7360(13, 112, 226, (int)"crypto\\asn1\\x_int64.c", 97);
    return 0;
  }
  if ( (*(_DWORD *)(a6 + 20) & 2) == 0 )
  {
    if ( v11 == 0 )
      goto LABEL_18;
LABEL_17:
    HIDWORD(v12) = (unsigned __int64)-v12 >> 32;
    *v9 = -(int)v12;
    v9[1] = HIDWORD(v12);
    return 1;
  }
  if ( v11 != 0 )
    goto LABEL_17;
  if ( HIDWORD(v12) >= 0x7FFFFFFF )
  {
    if ( HIDWORD(v12) > 0x7FFFFFFF )
    {
      sub_100F7360(13, 112, 223, (int)"crypto\\asn1\\x_int64.c", 102);
      return 0;
    }
    v10 = v12;
    goto LABEL_19;
  }
LABEL_18:
  v10 = v12;
LABEL_19:
  *v9 = v10;
  v9[1] = HIDWORD(v12);
  return 1;
}
