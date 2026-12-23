int __cdecl sub_101ACB90(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  void **v4; // ebx
  int v5; // ebp
  _DWORD *v6; // edi
  int result; // eax
  int v8; // eax
  int v9; // [esp+Ch] [ebp-4h]
  int v10; // [esp+18h] [ebp+8h]

  v4 = nullptr;
  v5 = 0;
  if ( a2[5] != 0 || sub_10165450(a1, a2) != 0 )
    return 1;
  v6 = a3;
  if ( a3 != nullptr || (result = (int)sub_10163ED0(), v4 = (void **)result, v6 = (_DWORD *)result, result != 0) )
  {
    sub_10163F60(v6);
    v10 = sub_10163E60(v6);
    v8 = sub_10163E60(v6);
    v9 = v8;
    if ( v8 != 0
      && sub_10165320(a1, a2, v10, v8, (int)v6) != 0
      && sub_10153360(a2[2], v10) != 0
      && sub_10153360(a2[3], v9) != 0
      && sub_101538B0(a2[4], 1) != 0 )
    {
      a2[5] = 1;
      v5 = 1;
    }
    sub_10163DE0(v6);
    sub_10163E20(v4);
    return v5;
  }
  return result;
}
