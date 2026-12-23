int *__cdecl sub_1017D8C0(int a1, void **Block)
{
  int *result; // eax
  void **v4; // esi
  void **v5; // edi
  void **v6; // eax
  int *v7; // [esp+8h] [ebp-4h]
  void **Blocka; // [esp+14h] [ebp+8h]

  v7 = nullptr;
  if ( Block != nullptr )
  {
    v4 = Block;
  }
  else
  {
    result = sub_10163ED0();
    v4 = (void **)result;
    if ( result == nullptr )
      return result;
  }
  sub_10163F60(v4);
  v5 = (void **)sub_10163E60(v4);
  if ( v5 != nullptr )
  {
    v5 = *(void ***)(a1 + 20);
    if ( v5 != nullptr
      || (v5 = (void **)sub_1017DA30(*(_DWORD *)(a1 + 24), *(_DWORD *)(a1 + 28), *(_DWORD *)(a1 + 32), v4)) != nullptr )
    {
      v6 = (void **)sub_10153640();
      Blocka = v6;
      if ( v6 != nullptr )
      {
        sub_10153960(v6, *(_DWORD **)(a1 + 16), 4);
        v7 = sub_101554F0(0, (int)v5, (int)Blocka, (int)v4, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 24), *(_DWORD *)(a1 + 68));
        sub_10153470(Blocka);
        if ( v7 != nullptr )
          sub_101558E0((int)v7);
        else
          sub_100F7360(4, 136, 3, (int)"crypto\\rsa\\rsa_crpt.c", 155);
      }
      else
      {
        sub_100F7360(4, 136, 65, (int)"crypto\\rsa\\rsa_crpt.c", 144);
      }
    }
    else
    {
      sub_100F7360(4, 136, 140, (int)"crypto\\rsa\\rsa_crpt.c", 133);
    }
  }
  else
  {
    sub_100F7360(4, 136, 65, (int)"crypto\\rsa\\rsa_crpt.c", 126);
  }
  sub_10163DE0(v4);
  if ( v4 != Block )
    sub_10163E20(v4);
  if ( v5 != *(void ***)(a1 + 20) )
    sub_10153470(v5);
  return v7;
}
