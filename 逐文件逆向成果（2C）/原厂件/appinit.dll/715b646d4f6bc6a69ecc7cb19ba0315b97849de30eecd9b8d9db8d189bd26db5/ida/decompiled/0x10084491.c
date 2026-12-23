int __cdecl sub_10084491(int a1, void *Src, char *a3)
{
  int v3; // esi
  _DWORD *v4; // ebp
  void *v5; // ebx
  int v6; // edi
  int v7; // eax
  int v9; // [esp+Ch] [ebp-Ch] BYREF
  int v10; // [esp+10h] [ebp-8h] BYREF
  int v11; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  v4 = nullptr;
  v10 = 0;
  v5 = nullptr;
  v9 = 0;
  v11 = 0;
  if ( a1 != 0 && a3 != nullptr )
  {
    v6 = sub_1004DB05(*(_DWORD *)(a1 + 8), 2, &v10, &v9);
    if ( v6 != 0 )
    {
LABEL_14:
      free(v4);
      free(v5);
      return v6;
    }
    v4 = sub_10014645(v10 + 2);
    if ( v4 == nullptr )
    {
LABEL_5:
      v6 = 3509;
      goto LABEL_14;
    }
    v7 = v9;
    if ( v9 > 0 )
    {
      v5 = sub_10014645(v9 + 2);
      if ( v5 == nullptr )
        goto LABEL_5;
      v7 = v9;
    }
    v6 = sub_100222B2(a1, (int)v4, v10, (int)v5, v7, Src, 1, &v11, 1);
    if ( v6 == 0 )
    {
      if ( v11 == 1 )
      {
        v3 = v9;
      }
      else
      {
        free(v5);
        v5 = nullptr;
        v9 = 0;
      }
      v6 = sub_1008444A(*(_DWORD *)(a1 + 8), v4, v10, (char *)v5, v3, a3);
    }
    goto LABEL_14;
  }
  return 3501;
}
