void *__cdecl sub_101C12B0(int a1, unsigned int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // esi
  unsigned int v5; // ecx
  unsigned int v6; // eax
  void *result; // eax
  int v8; // esi
  _BYTE *v9; // eax
  _BYTE *v10; // edi
  char v11; // bl
  unsigned int v12; // [esp+18h] [ebp+4h]

  v3 = *(_DWORD *)(a1 + 20);
  v4 = a2;
  if ( a2 > v3 )
  {
    v5 = *(_DWORD *)(a1 + 24);
    if ( a2 >= v5 )
    {
      v6 = v5 + ((a2 - v5 + 4) & 0xFFFFFFFC);
      *(_DWORD *)(a1 + 24) = v6;
      result = sub_100F4630(*(void **)(a1 + 64), 16 * v6, (int)"crypto\\modes\\ocb128.c", 113);
      if ( result == nullptr )
        return result;
      *(_DWORD *)(a1 + 64) = result;
    }
    if ( v3 < a2 )
    {
      v8 = 16 * v3;
      v12 = a2 - v3;
      do
      {
        v9 = (_BYTE *)(v8 + *(_DWORD *)(a1 + 64));
        v10 = v9 + 16;
        v11 = -(*v9 >> 7) & 0x87;
        sub_101C1120((int)v9, 1, (int)(v9 + 16));
        v10[15] ^= v11;
        v8 += 16;
        --v12;
      }
      while ( v12 != 0 );
      v4 = a2;
      v3 = a2;
    }
    *(_DWORD *)(a1 + 20) = v3;
  }
  return (void *)(*(_DWORD *)(a1 + 64) + 16 * v4);
}
