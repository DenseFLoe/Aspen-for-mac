int __cdecl sub_1015CB00(void **a1, _DWORD *a2, int a3)
{
  void **v3; // ebx
  _DWORD *v4; // edi
  int v5; // ebp
  int result; // eax
  int v7; // esi
  unsigned int v8; // eax
  int v9; // edi
  int v10; // ebx
  int v11; // esi
  size_t v12; // ecx
  _DWORD *v13; // [esp+10h] [ebp-18h]
  unsigned int v14; // [esp+18h] [ebp-10h]
  int v15; // [esp+1Ch] [ebp-Ch]
  int v16; // [esp+20h] [ebp-8h]
  int v17; // [esp+24h] [ebp-4h]
  char v18; // [esp+34h] [ebp+Ch]

  v3 = a1;
  v4 = a2;
  v5 = a3 / 32;
  v17 = a3 / 32;
  result = (int)sub_10153D90((int)a1, a3 / 32 + a2[1] + 1);
  if ( result != 0 )
  {
    if ( a2[1] != 0 )
    {
      v7 = a3 & 0x1F;
      v14 = ((unsigned int)-(-v7 & 0x1F) >> 8) | -(-v7 & 0x1F);
      v18 = a3 & 0x1F;
      v13 = (char *)*a1 + 4 * v5;
      v15 = *a2;
      v8 = *(_DWORD *)(*a2 + 4 * a2[1] - 4);
      v16 = -v7 & 0x1F;
      v13[a2[1]] = v14 & (v8 >> v16);
      v9 = a2[1] - 1;
      if ( v9 > 0 )
      {
        v10 = v15 - 4 + 4 * v9;
        do
        {
          --v9;
          v10 -= 4;
          v11 = v8 << v18;
          v8 = *(_DWORD *)(v10 + 4);
          v13[v9 + 1] = v11 | v14 & (v8 >> v16);
        }
        while ( v9 > 0 );
        v5 = v17;
        v3 = a1;
        LOBYTE(v7) = v18;
      }
      v4 = a2;
      *v13 = v8 << v7;
      v12 = 4 * v5;
    }
    else
    {
      v12 = 4 * v5;
      *((_DWORD *)*a1 + v5) = 0;
    }
    if ( v5 != 0 )
      memset(*v3, 0, v12);
    v3[3] = (void *)v4[3];
    v3[1] = (void *)(v5 + v4[1] + 1);
    return 1;
  }
  return result;
}
