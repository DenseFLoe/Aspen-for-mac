int __cdecl sub_1014C680(_DWORD *Size, void *Src, size_t *a3)
{
  int v3; // esi
  int v4; // edi
  int v5; // eax
  int v6; // edi
  int v7; // ebx
  char v8; // al
  int result; // eax
  int v10; // ecx
  size_t *v11; // eax
  void *v12; // eax
  void *v13; // ebp
  int v14; // eax
  size_t v15; // edi
  int v16; // [esp+8h] [ebp-4h]
  size_t Sizea; // [esp+10h] [ebp+4h]

  v3 = Size[5];
  v4 = Size[2];
  if ( v4 != 0 && (v5 = Size[3]) != 0 )
  {
    v6 = *(_DWORD *)(v4 + 24);
    v7 = *(_DWORD *)(*(_DWORD *)(v5 + 24) + 20);
    v8 = *(_BYTE *)(v3 + 40);
    if ( v8 == 1 )
    {
      if ( Src == nullptr )
      {
        *a3 = sub_1014B0E0(v6);
        return 1;
      }
      if ( *(_DWORD *)(v3 + 16) != 0 )
        result = sub_10166840(Src, v7, v6);
      else
        result = sub_10166830(Src, v7, v6);
      v10 = result;
      if ( result >= 0 )
      {
        v11 = a3;
LABEL_11:
        *v11 = v10;
        return 1;
      }
    }
    else
    {
      if ( v8 != 2 )
        return 0;
      v10 = *(_DWORD *)(v3 + 60);
      if ( v10 == 0 || *(_DWORD *)(v3 + 44) == 0 )
        return 0;
      v11 = a3;
      if ( Src == nullptr )
        goto LABEL_11;
      if ( *a3 == v10 )
      {
        v16 = 0;
        Sizea = sub_1014B0E0(v6);
        v12 = sub_100F45E0(Sizea);
        v13 = v12;
        if ( v12 != nullptr )
        {
          v14 = sub_10166840(v12, v7, v6);
          v15 = Sizea;
          if ( v14 > 0
            && sub_10168430(
                 Src,
                 *a3,
                 (int)v13,
                 Sizea,
                 *(_DWORD *)(v3 + 44),
                 *(_DWORD *)(v3 + 52),
                 *(_DWORD *)(v3 + 56),
                 *(_DWORD *)(v3 + 48)) != 0 )
          {
            *a3 = *(_DWORD *)(v3 + 60);
            v16 = 1;
          }
        }
        else
        {
          v15 = Sizea;
        }
        sub_100F46D0(v13, v15);
        return v16;
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    sub_100F7360(5, 112, 108, (int)"crypto\\dh\\dh_pmeth.c", 428);
    return 0;
  }
  return result;
}
