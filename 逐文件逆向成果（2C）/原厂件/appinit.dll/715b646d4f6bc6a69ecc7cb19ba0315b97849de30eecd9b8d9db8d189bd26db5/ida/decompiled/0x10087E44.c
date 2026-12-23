int __cdecl sub_10087E44(int a1, void *Src, char *Destination)
{
  _DWORD *v3; // edi
  int v4; // esi
  void *v5; // ebp
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v10; // [esp+8h] [ebp-Ch] BYREF
  int v11; // [esp+Ch] [ebp-8h] BYREF
  int v12; // [esp+10h] [ebp-4h] BYREF

  v11 = 0;
  v3 = nullptr;
  v10 = 0;
  v12 = 0;
  if ( a1 != 0 && Destination != nullptr )
  {
    v4 = sub_1004DB05(*(_DWORD *)(a1 + 8), 10, &v11, &v10);
    if ( v4 != 0 )
      return v4;
    v5 = sub_10014645(v11 + 2);
    if ( v5 == nullptr )
      return 3509;
    v6 = v10;
    if ( v10 > 0 )
    {
      v3 = sub_10014645(v10 + 2);
      if ( v3 == nullptr )
      {
        v4 = 3509;
LABEL_23:
        free(v5);
        if ( v3 != nullptr )
          free(v3);
        return v4;
      }
      v6 = v10;
    }
    v4 = sub_100222B2(a1, (int)v5, v11, (int)v3, v6, Src, 1, &v12, 1);
    if ( v4 == 0 )
    {
      if ( v12 == 1 )
      {
        v7 = v10;
      }
      else
      {
        if ( v3 != nullptr )
          free(v3);
        v3 = nullptr;
        v7 = 0;
        v10 = 0;
      }
      v8 = *(_DWORD *)(a1 + 8);
      v4 = 0;
      if ( v8 != 0 )
      {
        if ( v8 == 1 && v11 == 33 && (v3 == nullptr || v7 == 4) )
          v4 = sub_10087DFA((char *)v5, v3, Destination);
        else
          v4 = 3501;
      }
    }
    goto LABEL_23;
  }
  return 3501;
}
