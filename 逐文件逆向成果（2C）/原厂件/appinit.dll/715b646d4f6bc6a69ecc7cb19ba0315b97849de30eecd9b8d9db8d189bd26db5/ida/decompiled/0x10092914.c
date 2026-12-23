int __cdecl sub_10092914(char **Size, char **a2, int a3)
{
  int v3; // ecx
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  int *v8; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax

  v3 = 0;
  if ( Size != nullptr && a2 != nullptr && a3 != 0 )
  {
    v4 = *(_DWORD *)(a3 + 4);
    if ( v4 > 0x2EF )
    {
      v12 = v4 - 752;
      if ( v12 != 0 )
      {
        v13 = v12 - 1;
        if ( v13 != 0 )
        {
          v14 = v13 - 1;
          if ( v14 != 0 )
          {
            v15 = v14 - 246;
            if ( v15 == 0 )
              return v3;
            v16 = v15 - 1;
            if ( v16 == 0 )
            {
              *(_DWORD *)(a3 + 20) = &unk_10405E28;
              *(_DWORD *)(a3 + 24) = &unk_10406034;
              return v3;
            }
            v7 = v16 - 1;
            if ( v7 != 0 )
            {
LABEL_11:
              if ( v7 != 1 )
                return 3516;
              return v3;
            }
            return sub_10091090((_DWORD *)a3);
          }
          else
          {
            return sub_10091310(
                     (size_t)Size,
                     (int)a2,
                     *(_DWORD **)(a3 + 20),
                     *(_DWORD *)(a3 + 8),
                     *(void **)(a3 + 24),
                     *(_DWORD *)(a3 + 12));
          }
        }
        else
        {
          return sub_10092139(Size, a2, a3);
        }
      }
      else
      {
        return sub_100925A3((int)Size, a2, *(_DWORD **)(a3 + 20), *(_DWORD *)(a3 + 8));
      }
    }
    else if ( v4 == 751 )
    {
      return sub_10091D66(Size, a2, (_DWORD *)a3);
    }
    else if ( v4 > 0xA )
    {
      v10 = v4 - 500;
      if ( v10 != 0 )
      {
        v11 = v10 - 1;
        if ( v11 != 0 )
        {
          if ( v11 != 249 )
            return 3516;
          return sub_100913B5((int)Size, (int)a2, *(_DWORD **)(a3 + 20), *(_DWORD *)(a3 + 8));
        }
        else
        {
          return sub_100936A5(a3);
        }
      }
      else
      {
        return sub_10093232(a3);
      }
    }
    else if ( v4 == 10 )
    {
      return sub_100919A4();
    }
    else
    {
      v5 = v4 - 4;
      if ( v5 == 0 )
        return v3;
      v6 = v5 - 3;
      if ( v6 != 0 )
      {
        v7 = v6 - 1;
        if ( v7 == 0 )
          return v3;
        goto LABEL_11;
      }
      v8 = *(int **)(a3 + 20);
      if ( v8 != nullptr )
        v3 = *v8;
      return sub_10092C8F((int)Size, (int)a2, *(void **)a3, *(_DWORD *)(a3 + 8) + *(_DWORD *)(a3 + 12), v3);
    }
  }
  return 3501;
}
