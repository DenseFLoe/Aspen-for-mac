int __cdecl sub_1015B4E0(_DWORD *a1, void *a2, int a3)
{
  int v3; // eax
  const void *v4; // esi
  int v5; // eax
  size_t v6; // ecx
  int v7; // edi

  if ( *a1 == 4 && (v3 = a1[1]) != 0 )
  {
    v4 = (const void *)sub_100F6140(v3);
    v5 = sub_100F5B70(a1[1]);
    v6 = a3;
    v7 = v5;
    if ( v5 < a3 )
      v6 = v5;
    memmove(a2, v4, v6);
    return v7;
  }
  else
  {
    sub_100F7360(13, 135, 109, (int)"crypto\\asn1\\evp_asn1.c", 36);
    return -1;
  }
}
