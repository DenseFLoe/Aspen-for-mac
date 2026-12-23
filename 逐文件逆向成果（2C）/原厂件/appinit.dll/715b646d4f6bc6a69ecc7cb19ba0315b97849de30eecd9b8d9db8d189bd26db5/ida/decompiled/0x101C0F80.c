int __cdecl sub_101C0F80(int a1, void *Src, size_t Size, int a4)
{
  char v4; // bl
  int v5; // esi
  int v7; // [esp-20h] [ebp-60h]
  __int128 v8; // [esp+8h] [ebp-38h] BYREF
  __int128 v9; // [esp+18h] [ebp-28h]
  __int128 v10; // [esp+28h] [ebp-18h] BYREF
  __int64 v11; // [esp+38h] [ebp-8h]

  if ( Size - 1 > 0xE || (unsigned int)(a4 - 1) > 0xF )
    return -1;
  memset((void *)(a1 + 72), 0, 0x50u);
  LOBYTE(v9) = 16 * a4;
  *(_QWORD *)((char *)&v9 + 1) = 0;
  *(_DWORD *)((char *)&v9 + 9) = 0;
  *(_WORD *)((char *)&v9 + 13) = 0;
  HIBYTE(v9) = 0;
  memmove((char *)&v10 - Size, Src, Size);
  v7 = *(_DWORD *)(a1 + 8);
  ((_BYTE *)&v9 - Size)[15] |= 1u;
  v10 = v9;
  HIBYTE(v10) = HIBYTE(v9) & 0xC0;
  (*(void (__cdecl **)(__int128 *, __int128 *, int))a1)(&v10, &v8, v7);
  v11 = *(_QWORD *)((char *)&v8 + 1) ^ v8;
  v4 = HIBYTE(v9) & 7;
  v5 = (unsigned __int8)(HIBYTE(v9) & 0x3F) >> 3;
  v10 = v8;
  sub_101C1120((char *)&v10 + v5, HIBYTE(v9) & 7, a1 + 120);
  *(_BYTE *)(a1 + 135) |= (unsigned __int8)((-1 << (8 - v4)) & *((_BYTE *)&v11 + v5)) >> (8 - v4);
  return 1;
}
