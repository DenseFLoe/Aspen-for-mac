void *__cdecl sub_1016B650(char *a1, size_t Size, int a3, unsigned int a4, int a5, unsigned int a6, _DWORD *a7)
{
  size_t v7; // edi
  void *result; // eax
  void *v9; // esi
  size_t v10; // ebp
  int v11; // ebx
  int v12; // [esp+8h] [ebp-44h]
  _BYTE Src[64]; // [esp+Ch] [ebp-40h] BYREF

  v12 = 0;
  if ( a6 > 0x40000000 )
    return nullptr;
  v7 = Size;
  if ( Size > 0x40000000 || a4 > 0x40000000 )
    return nullptr;
  result = sub_100F4DE0();
  v9 = result;
  if ( result != nullptr )
  {
    v10 = sub_101425F0((int)a7);
    v11 = 1;
    if ( sub_100F4A90((int)v9, a7, nullptr) != 0 )
    {
      while ( sub_100F4C40((int)v9) != 0 && sub_100F4C40((int)v9) != 0 && sub_100F4C40((int)v9) != 0 )
      {
        if ( v7 < v10 )
        {
          if ( sub_100F4930(v9, (int)Src, 0) == 0 )
            break;
          memmove(a1, Src, v7);
          sub_10141B90(Src, v10);
LABEL_16:
          v12 = 1;
          break;
        }
        if ( sub_100F4930(v9, (int)a1, 0) == 0 )
          break;
        v7 -= v10;
        if ( v7 == 0 )
          goto LABEL_16;
        a1 += v10;
        ++v11;
        if ( sub_100F4A90((int)v9, a7, nullptr) == 0 )
          break;
      }
    }
    sub_100F4DC0(v9);
    return (void *)v12;
  }
  return result;
}
