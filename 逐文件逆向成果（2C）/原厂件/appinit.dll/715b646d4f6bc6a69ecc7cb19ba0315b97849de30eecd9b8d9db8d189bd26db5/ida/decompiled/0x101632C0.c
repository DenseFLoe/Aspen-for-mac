BOOL __cdecl sub_101632C0(int a1, _DWORD *a2)
{
  int v3; // eax
  int v4; // [esp+0h] [ebp-Ch] BYREF
  int v5; // [esp+4h] [ebp-8h] BYREF
  int v6; // [esp+8h] [ebp-4h] BYREF

  sub_10157470(&v4, &v5, &v6, a2);
  if ( sub_10142F80(v4) != 912 || v5 == -1 )
    return true;
  if ( v5 == 16 )
  {
    v3 = sub_101633C0(a2);
    *(_DWORD *)(a1 + 52) = v3;
    return v3 != 0;
  }
  else
  {
    sub_100F7360(4, 164, 149, (int)"crypto\\rsa\\rsa_ameth.c", 66);
    return false;
  }
}
