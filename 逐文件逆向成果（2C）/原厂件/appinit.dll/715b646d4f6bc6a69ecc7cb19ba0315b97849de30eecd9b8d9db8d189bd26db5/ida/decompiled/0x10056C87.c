int __cdecl sub_10056C87(int a1, void *Src, int a3, char *Source)
{
  void *v4; // edi
  int v5; // esi
  void *v6; // ebp
  int v7; // eax
  int v9; // [esp+8h] [ebp-8h] BYREF
  int v10; // [esp+Ch] [ebp-4h] BYREF

  v10 = 0;
  v4 = nullptr;
  v9 = 0;
  if ( a1 != 0 && Src != nullptr && Source != nullptr )
  {
    v5 = sub_1004DB05(*(_DWORD *)(a1 + 8), 3, &v10, &v9);
    if ( v5 != 0 )
      return v5;
    v6 = sub_10014645(v10 + 2);
    if ( v6 == nullptr )
      return 3509;
    v7 = v9;
    if ( v9 > 0 )
    {
      v4 = sub_10014645(v9 + 2);
      if ( v4 == nullptr )
      {
        v5 = 3509;
LABEL_13:
        free(v6);
        if ( v4 != nullptr )
          free(v4);
        return v5;
      }
      v7 = v9;
    }
    v5 = sub_100576A8(*(_DWORD *)(a1 + 8), Source, (char *)v6, v10, (char *)v4, v7);
    if ( v5 == 0 )
      v5 = sub_100222B2(a1, (int)v6, v10, (int)v4, v9, Src, a3 != 1 ? 2 : 0, nullptr, 1);
    goto LABEL_13;
  }
  return 3501;
}
