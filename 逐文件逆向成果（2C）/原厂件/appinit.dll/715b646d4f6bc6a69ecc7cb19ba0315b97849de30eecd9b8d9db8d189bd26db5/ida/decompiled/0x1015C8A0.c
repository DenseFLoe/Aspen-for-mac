int __cdecl sub_1015C8A0(int a1, _DWORD *a2, int a3)
{
  int result; // eax
  int v5; // edi
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // kr00_4
  int v9; // edx
  int v10; // ecx
  unsigned int *v11; // esi
  unsigned int *v12; // edi
  unsigned int v13; // ebx
  int v14; // ebp
  _DWORD *v15; // esi
  unsigned int v16; // edx
  unsigned int v17; // ebx
  int v18; // [esp+4h] [ebp-Ch]
  char v19; // [esp+Ch] [ebp-4h]
  char v20; // [esp+1Ch] [ebp+Ch]

  if ( a3 < 0 )
  {
    sub_100F7360(3, 146, 119, (int)"crypto\\bn\\bn_shift.c", 163);
    return 0;
  }
  v5 = a3 / 32;
  v18 = a3 / 32;
  v6 = a3 & 0x8000001F;
  v19 = 32 - (a3 & 0x1F);
  v7 = a2[1];
  v20 = a3 & 0x1F;
  if ( v5 >= v7 || v7 == 0 )
  {
    sub_101538B0(a1, 0);
    return 1;
  }
  v8 = 31 - a3 + sub_10153680(a2);
  v9 = a1;
  if ( (_DWORD *)a1 == a2 )
  {
    if ( a3 == 0 )
      return 1;
  }
  else
  {
    result = (int)sub_10153D90(a1, v8 / 32);
    if ( result == 0 )
      return result;
    v9 = a1;
    *(_DWORD *)(a1 + 12) = a2[3];
  }
  v10 = a2[1] - v18;
  v11 = (unsigned int *)(*a2 + 4 * v5);
  v12 = *(unsigned int **)v9;
  *(_DWORD *)(v9 + 4) = v8 / 32;
  if ( v6 != 0 )
  {
    v13 = *v11;
    v14 = v10 - 1;
    v15 = v11 + 1;
    if ( v10 != 1 )
    {
      do
      {
        ++v12;
        ++v15;
        v16 = v13 >> v20;
        v13 = *(v15 - 1);
        *(v12 - 1) = v16 | (v13 << v19);
        --v14;
      }
      while ( v14 != 0 );
      v9 = a1;
    }
    v17 = v13 >> v20;
    if ( v17 != 0 )
      *v12 = v17;
  }
  else
  {
    for ( ; v10 != 0; --v10 )
      *v12++ = *v11++;
  }
  if ( *(_DWORD *)(v9 + 4) == 0 )
  {
    *(_DWORD *)(v9 + 12) = 0;
    return 1;
  }
  return 1;
}
