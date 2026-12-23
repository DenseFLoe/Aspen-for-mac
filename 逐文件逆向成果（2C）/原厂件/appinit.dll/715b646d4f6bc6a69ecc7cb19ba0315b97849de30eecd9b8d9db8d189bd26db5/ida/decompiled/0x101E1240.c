int __cdecl sub_101E1240(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  void **v4; // ebx
  int v5; // ebp
  _DWORD *v6; // esi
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
    if ( v8 != 0 && sub_10165320(a1, a2, v10, v8, (int)v6) != 0 && sub_10165730(a1, a2, v10, v9, (int)v6) != 0 )
    {
      if ( a2[5] != 0 )
        v5 = 1;
      else
        sub_100F7360(16, 102, 68, (int)"crypto\\ec\\ecp_smpl.c", 1190);
    }
    sub_10163DE0(v6);
    sub_10163E20(v4);
    return v5;
  }
  return result;
}
