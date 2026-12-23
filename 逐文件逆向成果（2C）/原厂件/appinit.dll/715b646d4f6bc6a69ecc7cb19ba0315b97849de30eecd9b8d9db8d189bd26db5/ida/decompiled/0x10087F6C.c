int __cdecl sub_10087F6C(int a1, void *Src, int a3, char *Source, int a5)
{
  void *v5; // edi
  int v6; // esi
  void *v7; // ebp
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v12; // [esp+8h] [ebp-8h] BYREF
  int v13; // [esp+Ch] [ebp-4h] BYREF

  v13 = 0;
  v5 = nullptr;
  v12 = 0;
  if ( a1 != 0 && Src != nullptr && Source != nullptr )
  {
    v6 = sub_1004DB05(*(_DWORD *)(a1 + 8), a5, &v13, &v12);
    if ( v6 != 0 )
      return v6;
    v7 = sub_10014645(v13 + 2);
    if ( v7 == nullptr )
      return 3509;
    v8 = v12;
    if ( v12 > 0 )
    {
      v5 = sub_10014645(v12 + 2);
      if ( v5 == nullptr )
      {
        v6 = 3509;
LABEL_20:
        free(v7);
        if ( v5 != nullptr )
          free(v5);
        return v6;
      }
      v8 = v12;
    }
    v6 = 0;
    if ( v5 == nullptr )
      goto LABEL_17;
    v9 = *(_DWORD *)(a1 + 8);
    if ( v9 != 0 )
    {
      if ( v9 == 1 && v13 == 120 && v8 == 68 )
      {
        v10 = sub_10088191(Source, (char *)v7, (char *)v5);
        v8 = v12;
        v6 = v10;
      }
      else
      {
LABEL_17:
        v6 = 3501;
      }
    }
    if ( v6 == 0 )
      v6 = sub_100222B2(a1, (int)v7, v13, (int)v5, v8, Src, a3 != 1 ? 2 : 0, nullptr, 1);
    goto LABEL_20;
  }
  return 3501;
}
