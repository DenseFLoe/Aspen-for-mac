int __cdecl sub_1014DBB0(int a1, int a2, void *Size, _DWORD *Src)
{
  int v4; // esi
  int v5; // edi
  void *v7; // eax
  void *v8; // ebx

  v4 = *(_DWORD *)(a1 + 20);
  switch ( a2 )
  {
    case 1:
      *(_DWORD *)(v4 + 4) = Src;
      return 1;
    case 13:
      *Src = *(_DWORD *)(v4 + 4);
      return 1;
    case 4097:
      v5 = sub_10165B90(Size);
      if ( v5 != 0 )
      {
        sub_10164C60(*(void **)v4);
        *(_DWORD *)v4 = v5;
        return 1;
      }
      else
      {
        sub_100F7360(53, 109, 108, (int)"crypto\\sm2\\sm2_pmeth.c", 173);
        return 0;
      }
    case 4098:
      if ( *(_DWORD *)v4 != 0 )
      {
        sub_100F6260(*(_DWORD *)v4, (int)Size);
        return 1;
      }
      else
      {
        sub_100F7360(53, 109, 109, (int)"crypto\\sm2\\sm2_pmeth.c", 182);
        return 0;
      }
    case 4107:
      if ( (int)Size <= 0 )
      {
        sub_100F4610(*(void **)(v4 + 8));
        *(_DWORD *)(v4 + 12) = Size;
        *(_DWORD *)(v4 + 8) = 0;
        *(_DWORD *)(v4 + 16) = 1;
        return 1;
      }
      else
      {
        v7 = sub_100F45E0((int)Size);
        v8 = v7;
        if ( v7 != nullptr )
        {
          memmove(v7, Src, (size_t)Size);
          sub_100F4610(*(void **)(v4 + 8));
          *(_DWORD *)(v4 + 8) = v8;
          *(_DWORD *)(v4 + 12) = Size;
          *(_DWORD *)(v4 + 16) = 1;
          return 1;
        }
        else
        {
          sub_100F7360(53, 109, 65, (int)"crypto\\sm2\\sm2_pmeth.c", 200);
          return 0;
        }
      }
    case 4108:
      memmove(Src, *(const void **)(v4 + 8), *(_DWORD *)(v4 + 12));
      return 1;
    case 4109:
      *Src = *(_DWORD *)(v4 + 12);
      return 1;
    default:
      return -2;
  }
}
