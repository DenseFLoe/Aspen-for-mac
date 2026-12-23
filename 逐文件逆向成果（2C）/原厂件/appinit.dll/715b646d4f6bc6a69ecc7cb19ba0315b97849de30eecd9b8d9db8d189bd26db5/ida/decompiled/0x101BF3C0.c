int __cdecl sub_101BF3C0(int a1, _BYTE *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  int result; // eax
  _BYTE *v6; // ebp
  bool v7; // cf
  _BYTE *v9; // eax
  void (__cdecl *v10)(int, int, _DWORD); // [esp+Ch] [ebp+4h]

  v3 = a3;
  result = *(_DWORD *)(a1 + 40);
  v10 = (void (__cdecl *)(int, int, _DWORD))result;
  if ( a3 != 0 )
  {
    *(_BYTE *)a1 |= 0x40u;
    v6 = (_BYTE *)(a1 + 16);
    ((void (__cdecl *)(int, int, _DWORD))result)(a1, a1 + 16, *(_DWORD *)(a1 + 44));
    v7 = __CFADD__((*(_DWORD *)(a1 + 32))++, 1);
    *(_DWORD *)(a1 + 36) += v7;
    if ( a3 >= 0xFF00 )
    {
      *(_BYTE *)(a1 + 17) ^= 0xFEu;
      *v6 = ~*v6;
      *(_BYTE *)(a1 + 18) ^= HIBYTE(a3);
      *(_BYTE *)(a1 + 19) ^= BYTE2(a3);
      *(_BYTE *)(a1 + 20) ^= BYTE1(a3);
      *(_BYTE *)(a1 + 21) ^= a3;
      result = 6;
    }
    else
    {
      *v6 ^= BYTE1(a3);
      *(_BYTE *)(a1 + 17) ^= a3;
      result = 2;
    }
    do
    {
      v9 = (_BYTE *)(a1 + result + 16);
      do
      {
        if ( v3 == 0 )
          break;
        *v9++ ^= *a2++;
        --v3;
      }
      while ( (unsigned int)&v9[-16 - a1] < 0x10 );
      v10(a1 + 16, a1 + 16, *(_DWORD *)(a1 + 44));
      ++*(_QWORD *)(a1 + 32);
      result = 0;
    }
    while ( v3 != 0 );
  }
  return result;
}
