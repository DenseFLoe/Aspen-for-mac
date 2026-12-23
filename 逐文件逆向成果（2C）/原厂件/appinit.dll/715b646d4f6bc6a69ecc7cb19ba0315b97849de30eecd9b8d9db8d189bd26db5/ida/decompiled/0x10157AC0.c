int __cdecl sub_10157AC0(_DWORD *a1, char a2, int a3, int a4, int a5, int a6)
{
  bool v6; // zf
  void *v7; // eax
  _DWORD *v9; // esi
  int v10; // eax
  int v11; // [esp+4h] [ebp-Ch] BYREF
  unsigned __int64 v12; // [esp+8h] [ebp-8h] BYREF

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
  {
    v10 = v12;
    goto LABEL_20;
  }
  if ( sub_1018A290(&v12, &v11, &a2, a3) == 0 )
    return 0;
  if ( (*(_DWORD *)(a6 + 20) & 2) == 0 )
  {
    if ( v11 != 0 )
    {
      sub_100F7360(13, 105, 226, (int)"crypto\\asn1\\x_int64.c", 200);
      return 0;
    }
  }
  else if ( v11 != 0 )
  {
    if ( v12 > 0x80000000 )
    {
      sub_100F7360(13, 105, 224, (int)"crypto\\asn1\\x_int64.c", 205);
      return 0;
    }
    else
    {
      HIDWORD(v12) = -(HIDWORD(v12) + ((_DWORD)v12 != 0) + HIDWORD(v12));
      *v9 = -(int)v12;
      return 1;
    }
  }
  v10 = v12;
  if ( (*(_DWORD *)(a6 + 20) & 2) != 0 )
  {
    if ( v12 <= 0x7FFFFFFF )
      goto LABEL_20;
LABEL_18:
    sub_100F7360(13, 105, 223, (int)"crypto\\asn1\\x_int64.c", 212);
    return 0;
  }
  if ( HIDWORD(v12) != 0 )
    goto LABEL_18;
LABEL_20:
  *v9 = v10;
  return 1;
}
