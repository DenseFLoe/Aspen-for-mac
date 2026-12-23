int __cdecl sub_10087842(int a1, void *Src, int a3, char *Source)
{
  void *v4; // edi
  int v5; // esi
  void *v6; // ebp
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  int v11; // [esp+8h] [ebp-8h] BYREF
  int v12; // [esp+Ch] [ebp-4h] BYREF

  v12 = 0;
  v4 = nullptr;
  v11 = 0;
  if ( a1 != 0 && Src != nullptr && Source != nullptr )
  {
    v5 = sub_1004DB05(*(_DWORD *)(a1 + 8), 10, &v12, &v11);
    if ( v5 != 0 )
      return v5;
    v6 = sub_10014645(v12 + 2);
    if ( v6 == nullptr )
      return 3509;
    v7 = v11;
    if ( v11 > 0 )
    {
      v4 = sub_10014645(v11 + 2);
      if ( v4 == nullptr )
      {
        v5 = 3509;
LABEL_20:
        free(v6);
        if ( v4 != nullptr )
          free(v4);
        return v5;
      }
      v7 = v11;
    }
    v5 = 0;
    if ( v4 == nullptr )
      goto LABEL_17;
    v8 = *(_DWORD *)(a1 + 8);
    if ( v8 != 0 )
    {
      if ( v8 == 1 && v12 == 33 && v7 == 4 )
      {
        v9 = sub_10087958(Source, (char *)v6, v4);
        v7 = v11;
        v5 = v9;
      }
      else
      {
LABEL_17:
        v5 = 3501;
      }
    }
    if ( v5 == 0 )
      v5 = sub_100222B2(a1, (int)v6, v12, (int)v4, v7, Src, a3 != 1 ? 2 : 0, nullptr, 1);
    goto LABEL_20;
  }
  return 3501;
}
