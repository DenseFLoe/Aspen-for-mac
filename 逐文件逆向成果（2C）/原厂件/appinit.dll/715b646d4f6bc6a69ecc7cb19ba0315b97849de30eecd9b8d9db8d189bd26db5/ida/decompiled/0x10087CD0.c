int __cdecl sub_10087CD0(int a1, void *Src, char *Destination, int a4)
{
  void *v4; // edi
  int v5; // esi
  void *v6; // ebp
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v11; // [esp+8h] [ebp-Ch] BYREF
  int v12; // [esp+Ch] [ebp-8h] BYREF
  int v13; // [esp+10h] [ebp-4h] BYREF

  v12 = 0;
  v4 = nullptr;
  v11 = 0;
  v13 = 0;
  if ( a1 != 0 && Destination != nullptr )
  {
    v5 = sub_1004DB05(*(_DWORD *)(a1 + 8), a4, &v12, &v11);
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
LABEL_23:
        free(v6);
        if ( v4 != nullptr )
          free(v4);
        return v5;
      }
      v7 = v11;
    }
    v5 = sub_100222B2(a1, (int)v6, v12, (int)v4, v7, Src, 1, &v13, 1);
    if ( v5 == 0 )
    {
      if ( v13 == 1 )
      {
        v8 = v11;
      }
      else
      {
        if ( v4 != nullptr )
          free(v4);
        v4 = nullptr;
        v8 = 0;
        v11 = 0;
      }
      v9 = *(_DWORD *)(a1 + 8);
      v5 = 0;
      if ( v9 != 0 )
      {
        if ( v9 == 1 && v12 == 120 && (v4 == nullptr || v8 == 68) )
          v5 = sub_100879A7((char *)v6, (char *)v4, Destination);
        else
          v5 = 3501;
      }
    }
    goto LABEL_23;
  }
  return 3501;
}
