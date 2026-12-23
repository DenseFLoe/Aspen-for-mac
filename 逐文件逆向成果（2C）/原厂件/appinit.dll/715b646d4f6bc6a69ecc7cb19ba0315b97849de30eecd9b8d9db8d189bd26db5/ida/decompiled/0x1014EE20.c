int __cdecl sub_1014EE20(int a1, int a2)
{
  int result; // eax
  int v3; // eax
  void *v4; // edi
  void *v5; // ecx
  int v6; // esi
  int v7; // [esp+0h] [ebp-Ch] BYREF
  int v8; // [esp+4h] [ebp-8h] BYREF
  int v9; // [esp+8h] [ebp-4h] BYREF

  result = sub_1016D1C0(0, &v7, &v8, &v9, a2);
  if ( result != 0 )
  {
    v3 = sub_10157360(0, &v7, v8);
    v4 = (void *)v3;
    if ( v3 != 0 )
    {
      v7 = sub_100F6140(v3);
      v3 = sub_100F5B70((int)v4);
      v5 = (void *)v7;
    }
    else
    {
      v5 = nullptr;
      v7 = 0;
    }
    v8 = v3;
    v6 = sub_1014EEC0(a1, **(_DWORD **)(a1 + 12), v9, v5, v3, 1);
    sub_10157180(v4);
    return v6;
  }
  return result;
}
