int __cdecl sub_101B8FB0(int *a1, _DWORD *a2)
{
  unsigned int v2; // eax
  int v3; // edi
  unsigned int v4; // esi
  int v5; // ebp
  unsigned int v6; // eax
  int v7; // ebx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // ecx
  int result; // eax
  _DWORD *v14; // [esp+10h] [ebp-8h]
  _DWORD *v15; // [esp+10h] [ebp-8h]
  int v16; // [esp+14h] [ebp-4h]

  v2 = a1[1];
  LOWORD(v3) = *a1;
  v4 = HIWORD(*a1);
  v5 = (unsigned __int16)v2;
  v6 = HIWORD(v2);
  v16 = 3;
  v7 = 5;
  v14 = a2;
  while ( 1 )
  {
    do
    {
      v8 = *v14 + (v5 & v6) + (v4 & ~v6);
      v15 = v14 + 1;
      v3 = (2 * (unsigned __int16)(v3 + v8)) | ((unsigned __int16)(v3 + v8) >> 15);
      v9 = *v15++ + (v3 & v6) + (v5 & ~v3);
      v4 = (4 * (unsigned __int16)(v4 + v9)) | ((unsigned __int16)(v4 + v9) >> 14);
      v10 = *v15++ + (v3 & v4) + (v6 & ~v4);
      v5 = (8 * (unsigned __int16)(v5 + v10)) | ((unsigned __int16)(v5 + v10) >> 13);
      v11 = *v15 + (v4 & v5) + (v3 & ~v5);
      v14 = v15 + 1;
      v6 = (32 * (unsigned __int16)(v6 + v11)) | ((unsigned __int16)(v6 + v11) >> 11);
      --v7;
    }
    while ( v7 != 0 );
    v12 = --v16;
    if ( v16 == 0 )
      break;
    LOBYTE(v7) = v12 == 2;
    v3 += a2[v6 & 0x3F];
    v7 += 5;
    v4 += a2[v3 & 0x3F];
    v5 += a2[v4 & 0x3F];
    v6 += a2[v5 & 0x3F];
  }
  *a1 = (unsigned __int16)v3 | (v4 << 16);
  result = (unsigned __int16)v5 | (v6 << 16);
  a1[1] = result;
  return result;
}
