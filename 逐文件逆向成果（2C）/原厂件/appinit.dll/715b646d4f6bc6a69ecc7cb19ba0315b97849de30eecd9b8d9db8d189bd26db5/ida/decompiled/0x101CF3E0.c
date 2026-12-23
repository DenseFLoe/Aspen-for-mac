unsigned int __cdecl sub_101CF3E0(int a1, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v3; // ebx
  unsigned __int8 *v5; // ebp
  unsigned int v6; // edi
  int v7; // eax
  int v8; // ecx
  int v9; // edx
  int v10; // ebx
  unsigned int result; // eax
  int v12; // [esp+4h] [ebp-9Ch]
  int v13; // [esp+4h] [ebp-9Ch]
  int v14; // [esp+8h] [ebp-98h]
  unsigned int v15; // [esp+8h] [ebp-98h]
  int v16; // [esp+10h] [ebp-90h] BYREF
  int v17; // [esp+14h] [ebp-8Ch]
  int v18; // [esp+18h] [ebp-88h] BYREF
  int v19; // [esp+1Ch] [ebp-84h]
  _DWORD v20[32]; // [esp+20h] [ebp-80h] BYREF

  if ( a3 != 0 )
  {
    v3 = (unsigned __int8 *)(a1 + 20);
    v5 = (unsigned __int8 *)(a1 + 12);
    v6 = ((unsigned int)(a3 - 1) >> 3) + 1;
    do
    {
      v7 = a2[5] << 8;
      v12 = (a2[3] << 24) | (a2[2] << 16) | *(unsigned __int16 *)a2;
      v18 = v12;
      v16 = v12;
      v8 = (a2[7] << 24) | (a2[6] << 16) | v7 | a2[4];
      *v5 = *v5 & 0x9F | 0x40;
      LOBYTE(v7) = *v3 & 0x9F | 0x20;
      v14 = v8;
      a2 += 8;
      v19 = v8;
      v17 = v8;
      *v3 = v7;
      sub_101B5D00(v5);
      sub_101B5AC0((unsigned __int16 *)v5, v20);
      sub_101B2DF0(&v16, v20, 1);
      sub_101B5D00(v3);
      sub_101B5AC0((unsigned __int16 *)v3, v20);
      sub_101B2DF0(&v18, v20, 1);
      v9 = v14 ^ v19;
      v10 = v12 ^ v18;
      v15 = v17 ^ v14;
      v13 = v16 ^ v12;
      *v5 = v13;
      *(_BYTE *)(a1 + 13) = BYTE1(v13);
      *(_WORD *)(a1 + 14) = HIWORD(v13);
      *(_DWORD *)(a1 + 16) = v9;
      *(_DWORD *)(a1 + 20) = v10;
      *(_DWORD *)(a1 + 24) = v15;
      result = HIWORD(v15);
      v3 = (unsigned __int8 *)(a1 + 20);
      --v6;
    }
    while ( v6 != 0 );
  }
  return result;
}
