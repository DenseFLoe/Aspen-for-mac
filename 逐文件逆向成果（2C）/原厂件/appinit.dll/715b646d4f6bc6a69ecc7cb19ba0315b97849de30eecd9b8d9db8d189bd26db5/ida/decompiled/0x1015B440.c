int __cdecl sub_1015B440(_DWORD *a1, _DWORD *a2, void *a3, int a4)
{
  _DWORD *v4; // esi
  int v5; // edi
  int v6; // eax
  const void *v7; // eax
  size_t v9; // [esp-4h] [ebp-Ch]

  LOBYTE(v4) = 0;
  v5 = -1;
  if ( *a1 != 16 )
    goto LABEL_11;
  if ( a1[1] == 0 )
    goto LABEL_11;
  v4 = (_DWORD *)sub_1015ABF0((int)&unk_10382744, a1);
  if ( v4 == nullptr )
    goto LABEL_11;
  if ( a2 != nullptr )
    *a2 = *v4;
  v5 = sub_100F5B70(v4[1]);
  v6 = a4;
  if ( a4 > v5 )
    v6 = v5;
  if ( a3 != nullptr )
  {
    v9 = v6;
    v7 = (const void *)sub_100F6140(v4[1]);
    memmove(a3, v7, v9);
  }
  if ( v5 == -1 )
LABEL_11:
    sub_100F7360(13, 134, 109, (int)"crypto\\asn1\\evp_asn1.c", 111);
  sub_101582E0((char)v4, (int)&unk_10382744);
  return v5;
}
