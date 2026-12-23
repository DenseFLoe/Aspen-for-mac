int __cdecl sub_101A7400(int a1, _DWORD *a2)
{
  _DWORD *v2; // eax
  int v3; // eax

  if ( a1 != 0 && (v2 = (_DWORD *)sub_1016D380(*(_DWORD *)(a1 + 44))) != nullptr && (v3 = sub_100F5870(v2, a2)) != -2 )
  {
    if ( v3 == -1 )
    {
      sub_100F7360(11, 128, 115, (int)"crypto\\x509\\x509_cmp.c", 297);
      return 0;
    }
    if ( v3 == 0 )
    {
      sub_100F7360(11, 128, 116, (int)"crypto\\x509\\x509_cmp.c", 294);
      return 0;
    }
    if ( v3 > 0 )
      return 1;
  }
  else
  {
    sub_100F7360(11, 128, 117, (int)"crypto\\x509\\x509_cmp.c", 300);
  }
  return 0;
}
