_DWORD *__cdecl sub_1018AEA0(char a1, int a2, _DWORD **a3)
{
  _DWORD *v3; // edi
  int v5; // eax

  if ( a3 == nullptr || (v3 = *a3, *a3 == nullptr) )
  {
    v3 = sub_1015D6A0();
    if ( v3 == nullptr )
    {
      sub_100F7360(13, 198, 65, (int)"crypto\\asn1\\asn_pack.c", 22);
      return nullptr;
    }
  }
  sub_100F4610((void *)v3[2]);
  v3[2] = 0;
  v5 = sub_1015A150(a1, (int)(v3 + 2), a2);
  *v3 = v5;
  if ( v5 == 0 )
  {
    sub_100F7360(13, 198, 112, (int)"crypto\\asn1\\asn_pack.c", 33);
    goto LABEL_9;
  }
  if ( v3[2] == 0 )
  {
    sub_100F7360(13, 198, 65, (int)"crypto\\asn1\\asn_pack.c", 37);
LABEL_9:
    if ( a3 == nullptr || *a3 == nullptr )
      sub_1015D650(v3);
    return nullptr;
  }
  if ( a3 != nullptr && *a3 == nullptr )
    *a3 = v3;
  return v3;
}
