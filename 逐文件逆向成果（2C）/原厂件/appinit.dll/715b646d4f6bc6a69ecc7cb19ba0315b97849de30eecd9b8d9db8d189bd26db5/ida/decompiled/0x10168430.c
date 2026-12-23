void *__cdecl sub_10168430(char *a1, size_t Size, int a3, unsigned int a4, int a5, int a6, int a7, _DWORD *a8)
{
  void *result; // eax
  void *v9; // esi
  size_t v10; // edi
  size_t v11; // ebp
  int i; // ebx
  _BYTE *v13; // ecx
  void *Block; // [esp+0h] [ebp-50h] BYREF
  int v15; // [esp+4h] [ebp-4Ch]
  _BYTE *v16; // [esp+8h] [ebp-48h] BYREF
  int v17; // [esp+Ch] [ebp-44h]
  _BYTE Src[64]; // [esp+10h] [ebp-40h] BYREF

  v15 = 0;
  Block = nullptr;
  if ( a4 > 0x40000000 )
    return nullptr;
  result = sub_100F4DE0();
  v9 = result;
  if ( result != nullptr )
  {
    v10 = Size;
    v11 = sub_101425F0((int)a8);
    v17 = sub_101685C0(&Block, &v16, a5, Size, a6, a7);
    if ( v17 != 0 )
    {
      for ( i = 1; sub_100F4A90((int)v9, a8, nullptr) != 0; ++i )
      {
        if ( sub_100F4C40((int)v9) == 0 )
          break;
        v13 = v16;
        v16[3] = i;
        v13[2] = BYTE1(i);
        v13[1] = BYTE2(i);
        *v13 = HIBYTE(i);
        if ( sub_100F4C40((int)v9) == 0 )
          break;
        if ( v10 < v11 )
        {
          if ( sub_100F4930(v9, (int)Src, 0) == 0 )
            break;
          memmove(a1, Src, v10);
          sub_10141B90(Src, v11);
LABEL_15:
          v15 = 1;
          break;
        }
        if ( sub_100F4930(v9, (int)a1, 0) == 0 )
          break;
        v10 -= v11;
        if ( v10 == 0 )
          goto LABEL_15;
        a1 += v11;
      }
    }
    sub_100F4610(Block);
    sub_100F4DC0(v9);
    return (void *)v15;
  }
  return result;
}
