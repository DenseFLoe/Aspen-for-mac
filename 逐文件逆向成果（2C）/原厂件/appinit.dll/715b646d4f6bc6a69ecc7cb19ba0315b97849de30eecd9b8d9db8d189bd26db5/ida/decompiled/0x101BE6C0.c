int __cdecl sub_101BE6C0(int a1, int a2, unsigned int a3)
{
  unsigned int v4; // ecx
  int v5; // edi
  int v6; // ebx
  unsigned int v7; // esi
  int v8; // esi
  int v9; // edx
  int v11; // [esp+10h] [ebp-18h]
  int v12; // [esp+14h] [ebp-14h]
  __int64 v13; // [esp+18h] [ebp-10h]
  unsigned int v14; // [esp+2Ch] [ebp+4h]

  v11 = *(_QWORD *)(a1 + 48) >> 29;
  v4 = *(_DWORD *)(a1 + 360);
  v5 = 8 * *(_DWORD *)(a1 + 48);
  v6 = 8 * *(_DWORD *)(a1 + 56);
  v12 = *(_QWORD *)(a1 + 56) >> 29;
  v14 = v4;
  if ( v4 != 0 )
  {
    v7 = (v4 + 15) & 0xFFFFFFF0;
    memset((void *)(v4 + a1 + 376), 0, v7 - v4);
    v14 = v7;
    if ( v7 == 48 )
    {
      sub_101BEBC0(a1 + 64, a1 + 96, a1 + 376, 48);
      v14 = 0;
    }
  }
  else if ( *(_DWORD *)(a1 + 364) != 0 )
  {
    sub_101BEE00(a1 + 64, a1 + 96);
  }
  *(_DWORD *)(a1 + 52) = v11;
  *(_DWORD *)(a1 + 56) = v6;
  *(_DWORD *)(a1 + 60) = v12;
  *(_DWORD *)(a1 + 48) = v5;
  v8 = *(unsigned __int8 *)(a1 + 59)
     | ((*(unsigned __int8 *)(a1 + 58) | ((*(unsigned __int8 *)(a1 + 57) | (*(unsigned __int8 *)(a1 + 56) << 8)) << 8)) << 8);
  v9 = *(unsigned __int8 *)(a1 + 63)
     | ((*(unsigned __int8 *)(a1 + 62) | ((*(unsigned __int8 *)(a1 + 61) | (*(unsigned __int8 *)(a1 + 60) << 8)) << 8)) << 8);
  LODWORD(v13) = *(unsigned __int8 *)(a1 + 55)
               | ((*(unsigned __int8 *)(a1 + 54)
                 | ((*(unsigned __int8 *)(a1 + 53) | (*(unsigned __int8 *)(a1 + 52) << 8)) << 8)) << 8);
  HIDWORD(v13) = *(unsigned __int8 *)(a1 + 51)
               | ((*(unsigned __int8 *)(a1 + 50)
                 | ((*(unsigned __int8 *)(a1 + 49) | (*(unsigned __int8 *)(a1 + 48) << 8)) << 8)) << 8);
  *(_QWORD *)(v14 + a1 + 376) = v13;
  *(_QWORD *)(v14 + a1 + 384) = __PAIR64__(v8, v9);
  sub_101BEBC0(a1 + 64, a1 + 96, a1 + 376, v14 + 16);
  *(_DWORD *)(a1 + 64) ^= *(_DWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 68) ^= *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 72) ^= *(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 76) ^= *(_DWORD *)(a1 + 44);
  if ( a2 != 0 && a3 <= 0x10 )
    return sub_10141BB0((_BYTE *)(a1 + 64), a2, a3);
  else
    return -1;
}
