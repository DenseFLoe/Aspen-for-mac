unsigned int __cdecl sub_10199E70(int a1, int a2, int a3, char a4)
{
  unsigned int v4; // eax
  unsigned int v5; // esi
  unsigned int v6; // ebx
  unsigned int v7; // ebp
  int v8; // edi
  unsigned __int8 v9; // cl
  unsigned __int64 v10; // rax
  int v11; // ecx
  int v12; // ecx
  int v13; // edx
  unsigned int v14; // esi
  int i; // edx
  unsigned int v16; // ecx
  int v17; // eax
  unsigned int v19; // [esp+Ch] [ebp-60h]
  int v20; // [esp+10h] [ebp-5Ch]
  int v21; // [esp+18h] [ebp-54h]
  unsigned int v22; // [esp+28h] [ebp-44h]
  _DWORD v23[8]; // [esp+2Ch] [ebp-40h] BYREF
  int v24; // [esp+4Ch] [ebp-20h]
  unsigned int v25; // [esp+68h] [ebp-4h]

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v21 = 0;
  v7 = 0;
  v8 = 0;
  v19 = 0;
  v20 = 0;
  do
  {
    if ( v6 < 0x1C )
    {
      do
      {
        if ( v5 >= 0x38 )
          break;
        v9 = *(_BYTE *)(v5 + a2);
        if ( v5 == 55 )
          v9 &= ~a4;
        v10 = (unsigned __int64)v9 << v6;
        v6 += 8;
        v8 |= v10;
        v7 |= HIDWORD(v10);
        ++v5;
      }
      while ( v6 < 0x1C );
      v4 = v19;
    }
    v11 = v8;
    if ( v4 >= 0xF )
    {
      v22 = v7;
    }
    else
    {
      v11 = v8 & 0xFFFFFFF;
      v22 = 0;
    }
    v8 = __PAIR64__(v7, v8) >> 28;
    *(_DWORD *)(a1 + 4 * v4) = v11;
    v6 -= 28;
    v7 >>= 28;
    v12 = (__PAIR64__(v21, v20) + (unsigned int)v11 - (unsigned __int64)(unsigned int)dword_103960D8[v19]) >> 32;
    v21 = v12 >> 31;
    v4 = v19 + 1;
    v20 = v12;
    v19 = v4;
  }
  while ( v4 < 0x10 );
  if ( a3 != 0 )
  {
    v13 = -1;
  }
  else
  {
    sub_1017BA90((int)v23, a1, a1);
    v14 = v25 >> 28;
    v24 += v25 >> 28;
    for ( i = 15; i != 0; v23[i + 1] = v17 + v16 )
    {
      v16 = v23[i - 1] >> 28;
      v17 = v23[i--] & 0xFFFFFFF;
    }
    v23[0] = v14 + (v23[0] & 0xFFFFFFF);
    sub_1019A530(v23);
    v12 = v20;
    v13 = (v23[0] & 1) - 1;
  }
  return v13 & -((v8 >= 0) & ((unsigned int)(v8 - 1) >> 31)) & (((v12 >= 0) & ((unsigned int)(v12 - 1) >> 31)) - 1);
}
