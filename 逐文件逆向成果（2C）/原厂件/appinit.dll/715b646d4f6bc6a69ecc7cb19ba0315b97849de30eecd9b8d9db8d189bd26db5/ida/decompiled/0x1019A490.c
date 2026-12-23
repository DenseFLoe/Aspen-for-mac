int __cdecl sub_1019A490(int a1, const void *a2)
{
  unsigned int v2; // ebp
  unsigned int v3; // esi
  unsigned int v4; // ebx
  int v5; // ecx
  int result; // eax
  unsigned __int64 v7; // rax
  unsigned int v8; // [esp+10h] [ebp-4Ch]
  _DWORD v9[16]; // [esp+1Ch] [ebp-40h] BYREF
  int v10; // [esp+64h] [ebp+8h]

  v8 = 0;
  v2 = 0;
  qmemcpy(v9, a2, sizeof(v9));
  sub_1019A530(v9);
  v3 = 0;
  v4 = 0;
  v5 = a1;
  result = 0;
  v10 = 0;
  do
  {
    if ( v2 < 8 && v8 < 0x10 )
    {
      v7 = (unsigned __int64)(unsigned int)v9[v8] << v2;
      v5 = a1;
      v4 |= v7;
      result = v10;
      v3 |= HIDWORD(v7);
      v2 += 28;
      ++v8;
    }
    *(_BYTE *)(result + v5) = v4;
    v4 = __PAIR64__(v3, v4) >> 8;
    ++result;
    v2 -= 8;
    v3 >>= 8;
    v10 = result;
  }
  while ( result < 56 );
  return result;
}
