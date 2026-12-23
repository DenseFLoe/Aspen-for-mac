int __cdecl sub_10055069(char *Str1, CHAR *lpMultiByteStr, _DWORD *a3)
{
  int v3; // esi
  int v5; // edi
  int v6; // [esp-4h] [ebp-3D40h]
  int v7[3914]; // [esp+Ch] [ebp-3D30h] BYREF
  int v8; // [esp+3D34h] [ebp-8h] BYREF
  int v9; // [esp+3D38h] [ebp-4h] BYREF

  v6 = *(_DWORD *)Str1;
  v9 = 1;
  v3 = sub_10055359(v6);
  if ( v3 == 0 )
    return 821;
  sub_10052C9D(v7);
  sub_1005474F(Str1, lpMultiByteStr, v7, &v8);
  v5 = sub_100549DE((int)Str1, lpMultiByteStr, v7, &v9);
  if ( v5 != 0 )
  {
    *a3 = 0;
    sub_1003063B(v3, (int)off_10408C28, v5, 2);
  }
  else
  {
    if ( v9 == 1 )
    {
      *a3 = 1;
      return 0;
    }
    *a3 = 0;
    v5 = 815;
    sub_1003063B(v3, (int)off_10408C28, 815, 2, lpMultiByteStr);
  }
  return v5;
}
