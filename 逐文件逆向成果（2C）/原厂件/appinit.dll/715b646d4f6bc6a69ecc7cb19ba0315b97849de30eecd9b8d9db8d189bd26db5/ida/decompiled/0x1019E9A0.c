size_t __cdecl sub_1019E9A0(int a1, void *a2, void *Src, size_t Size)
{
  int v4; // edi
  size_t result; // eax
  size_t v6; // ebx
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  BOOL v12; // [esp+Ch] [ebp-4h]

  v4 = sub_10141F70(a1);
  v12 = sub_10141F80(a1) == 4;
  if ( Src == nullptr )
    return 0;
  v6 = Size;
  if ( Size == 0 || sub_100F6140(a1) == 0 && (Size < 0x10 || (Size & 7) != 0) || !v12 && (Size & 7) != 0 )
    return -1;
  if ( sub_10168030((int)a2, (int)Src, Size) )
  {
    sub_100F7360(6, 170, 162, (int)"crypto\\evp\\e_aes.c", 3758);
    return 0;
  }
  else
  {
    v7 = sub_100F6140(a1);
    if ( a2 != nullptr )
    {
      if ( v12 )
      {
        if ( v7 != 0 )
        {
          v8 = sub_101C03A0(v4, *(_DWORD *)(v4 + 248), a2, Src, Size, (int)sub_101A7EE0);
          result = 0xFFFFFFFF;
          if ( v8 != 0 )
            return v8;
        }
        else
        {
          v9 = sub_101C0140(v4, *(_DWORD *)(v4 + 248), a2, (int)Src, Size, (int)sub_101A7940);
          result = 0xFFFFFFFF;
          if ( v9 != 0 )
            return v9;
        }
      }
      else if ( v7 != 0 )
      {
        v10 = sub_101C0290(v4, *(_DWORD *)(v4 + 248), (int)a2, Src, Size, (int)sub_101A7EE0);
        result = 0xFFFFFFFF;
        if ( v10 != 0 )
          return v10;
      }
      else
      {
        v11 = sub_101C00D0(v4, *(_DWORD *)(v4 + 248), a2, (int)Src, Size, (int)sub_101A7940);
        result = 0xFFFFFFFF;
        if ( v11 != 0 )
          return v11;
      }
    }
    else if ( v7 != 0 )
    {
      if ( v12 )
        v6 = (Size + 7) & 0xFFFFFFF8;
      return v6 + 8;
    }
    else
    {
      return Size - 8;
    }
  }
  return result;
}
