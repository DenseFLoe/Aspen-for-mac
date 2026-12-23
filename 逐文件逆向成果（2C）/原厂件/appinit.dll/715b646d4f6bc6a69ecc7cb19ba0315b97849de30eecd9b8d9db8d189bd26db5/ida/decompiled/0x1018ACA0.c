size_t *__cdecl sub_1018ACA0(size_t **a1, char **a2, int a3)
{
  size_t *v3; // esi
  __int16 v4; // ax
  char *v5; // ebp
  unsigned int v6; // ecx
  size_t v7; // edi
  char *v8; // eax
  void *v10; // [esp-Ch] [ebp-20h]
  char v11; // [esp+10h] [ebp-4h]
  char *v12; // [esp+20h] [ebp+Ch]

  v3 = nullptr;
  if ( a3 < 1 )
  {
    v4 = 152;
LABEL_11:
    sub_100F7360(13, 189, v4, (int)"crypto\\asn1\\a_bitstr.c", 137);
    if ( a1 == nullptr || *a1 != v3 )
      sub_10157180(v3);
    return nullptr;
  }
  if ( a1 == nullptr || (v3 = *a1, *a1 == nullptr) )
  {
    v3 = (size_t *)sub_101571A0();
    if ( v3 == nullptr )
      return nullptr;
  }
  v5 = *a2 + 1;
  v6 = (unsigned __int8)**a2;
  v11 = **a2;
  if ( v6 > 7 )
  {
    v4 = 220;
    goto LABEL_11;
  }
  v3[3] = v6 | v3[3] & 0xFFFFFFF8 | 8;
  v7 = a3 - 1;
  if ( a3 <= 1 )
  {
    v12 = nullptr;
  }
  else
  {
    v8 = (char *)sub_100F45E0(v7);
    v12 = v8;
    if ( v8 == nullptr )
    {
      v4 = 65;
      goto LABEL_11;
    }
    memmove(v8, v5, v7);
    v12[v7 - 1] &= -1 << v11;
    v5 += v7;
  }
  v10 = (void *)v3[2];
  *v3 = v7;
  sub_100F4610(v10);
  v3[2] = (size_t)v12;
  v3[1] = 3;
  if ( a1 != nullptr )
    *a1 = v3;
  *a2 = v5;
  return v3;
}
