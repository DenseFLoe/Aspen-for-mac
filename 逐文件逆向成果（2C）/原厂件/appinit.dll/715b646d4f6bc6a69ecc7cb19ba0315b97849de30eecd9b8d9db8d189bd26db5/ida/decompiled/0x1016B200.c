int __cdecl sub_1016B200(void *a1, int a2)
{
  _DWORD *v2; // eax
  char v3; // si
  int v5; // edi

  v2 = sub_1016A0A0(a1, 0);
  v3 = (char)v2;
  if ( v2 != nullptr )
  {
    v5 = sub_1015A150((char)v2, a2, (int)&unk_10389138);
    if ( v5 != 0 )
    {
      sub_101582E0(v3, (int)&unk_10389138);
      return v5;
    }
    else
    {
      sub_100F7360(16, 191, 121, (int)"crypto\\ec\\ec_asn1.c", 882);
      sub_101582E0(v3, (int)&unk_10389138);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 191, 120, (int)"crypto\\ec\\ec_asn1.c", 878);
    return 0;
  }
}
