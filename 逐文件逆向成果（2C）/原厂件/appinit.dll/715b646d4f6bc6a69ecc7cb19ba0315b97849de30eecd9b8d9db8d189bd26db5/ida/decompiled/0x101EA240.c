void *__cdecl sub_101EA240(int a1, _DWORD *a2, const char *a3)
{
  int v3; // eax
  void *v5; // esi
  int v6; // ecx
  int v7; // eax
  const char *v8; // eax
  int v9; // [esp+4h] [ebp-4Ch] BYREF
  int v10; // [esp+8h] [ebp-48h] BYREF
  size_t Size; // [esp+Ch] [ebp-44h] BYREF
  char Src[64]; // [esp+10h] [ebp-40h] BYREF

  v3 = strcmp(a3, "hash");
  if ( v3 != 0 )
    v3 = v3 < 0 ? -1 : 1;
  if ( v3 != 0 )
    return (void *)sub_101EA380(a1, a2, a3);
  v5 = (void *)sub_10157290();
  if ( v5 == nullptr )
  {
    sub_100F7360(34, 115, 65, (int)"crypto\\x509v3\\v3_skey.c", 69);
    return nullptr;
  }
  if ( a2 == nullptr )
    goto LABEL_19;
  if ( *a2 == 1 )
    return v5;
  v6 = a2[3];
  if ( v6 == 0 )
  {
    if ( a2[2] != 0 )
    {
      v7 = *(_DWORD *)(a2[2] + 44);
      goto LABEL_14;
    }
LABEL_19:
    sub_100F7360(34, 115, 114, (int)"crypto\\x509v3\\v3_skey.c", 77);
    goto LABEL_20;
  }
  v7 = *(_DWORD *)(v6 + 20);
LABEL_14:
  if ( v7 != 0 )
  {
    sub_1016D3E0(nullptr, &v10, &v9, nullptr, v7);
    v8 = sub_100F57A0();
    if ( sub_100F48A0(v10, v9, (int)Src, (int)&Size, (int)v8, 0) != nullptr )
    {
      if ( sub_1017D290((int)v5, Src, Size) != 0 )
        return v5;
      sub_100F7360(34, 115, 65, (int)"crypto\\x509v3\\v3_skey.c", 97);
    }
  }
  else
  {
    sub_100F7360(34, 115, 114, (int)"crypto\\x509v3\\v3_skey.c", 87);
  }
LABEL_20:
  sub_10157180(v5);
  return nullptr;
}
