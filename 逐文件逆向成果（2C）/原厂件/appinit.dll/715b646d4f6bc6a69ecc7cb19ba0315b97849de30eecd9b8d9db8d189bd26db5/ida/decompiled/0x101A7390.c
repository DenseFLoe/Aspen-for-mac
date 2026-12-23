void *__cdecl sub_101A7390(int a1)
{
  const char *v1; // eax
  void *result; // eax
  _BYTE v3[2]; // [esp+4h] [ebp-14h] BYREF
  unsigned __int16 v4; // [esp+6h] [ebp-12h]

  sub_10198990(a1, 0);
  v1 = sub_100F57A0();
  result = sub_100F48A0(*(_DWORD *)(a1 + 12), *(_DWORD *)(a1 + 16), (int)v3, 0, (int)v1, 0);
  if ( result != nullptr )
    return (void *)(v3[0] | ((v3[1] | (v4 << 8)) << 8));
  return result;
}
