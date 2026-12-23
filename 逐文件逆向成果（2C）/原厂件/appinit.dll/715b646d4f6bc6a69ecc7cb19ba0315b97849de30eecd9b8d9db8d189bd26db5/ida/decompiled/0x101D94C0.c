int __cdecl sub_101D94C0(_DWORD **a1, int *a2)
{
  void *v2; // eax
  _DWORD *v3; // esi
  unsigned int v4; // eax
  char *v5; // eax
  int v6; // eax
  int v8; // [esp-4h] [ebp-8h]

  v2 = sub_101D89C0();
  v3 = sub_101487A0((int)v2);
  if ( v3 == nullptr )
  {
    v8 = 60;
LABEL_10:
    sub_100F7360(33, 125, 32, (int)"crypto\\pkcs7\\pk7_doit.c", v8);
    goto LABEL_11;
  }
  v4 = sub_10142F80(*a2);
  v5 = sub_10142EE0(v4);
  v6 = sub_10143920((int)v5);
  if ( v6 != 0 )
  {
    sub_10148200(v3, 111, 0, v6);
    if ( *a1 != nullptr )
    {
      if ( sub_101488A0(*a1, (int)v3) == nullptr )
      {
        v8 = 74;
        goto LABEL_10;
      }
    }
    else
    {
      *a1 = v3;
    }
    return 1;
  }
  sub_100F7360(33, 125, 109, (int)"crypto\\pkcs7\\pk7_doit.c", 66);
LABEL_11:
  sub_10148310((char *)v3);
  return 0;
}
