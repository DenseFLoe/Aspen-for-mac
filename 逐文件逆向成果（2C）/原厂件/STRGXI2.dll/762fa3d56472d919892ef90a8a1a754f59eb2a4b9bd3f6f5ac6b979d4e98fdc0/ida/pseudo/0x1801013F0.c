__int64 __fastcall sub_1801013F0(__int64 a1)
{
  __int64 v2; // rdx
  __int16 v3; // di
  __int16 v4; // edx^2
  char v5; // ch
  __int64 result; // rax
  unsigned int *v7; // rdx
  int v8; // ebp
  int v9; // esi
  int v10; // r12d
  __int64 v11; // rbx
  int v12; // edi
  unsigned int v13; // r8d
  unsigned int v14; // r9d
  int v15; // r10d
  int i; // r11d
  int v17; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v18[6]; // [rsp+28h] [rbp-40h] BYREF

  if ( (*(_BYTE *)(a1 + 16) & 8) == 0 )
  {
    v2 = *(unsigned __int16 *)(a1 + 2);
    v3 = v2 - 24;
    v17 = *(_DWORD *)(v2 + a1 - 4);
    sub_180100A70(&v17, v18);
    v4 = HIWORD(v17);
    v5 = BYTE1(v17);
    *(_BYTE *)(*(unsigned __int16 *)(a1 + 2) + a1 - 4) = v17;
    *(_BYTE *)(*(unsigned __int16 *)(a1 + 2) + a1 - 3) = v5;
    *(_BYTE *)(*(unsigned __int16 *)(a1 + 2) + a1 - 2) = v4;
    result = *(unsigned __int16 *)(a1 + 2);
    *(_BYTE *)(result + a1 - 1) = HIBYTE(v4);
    v7 = (unsigned int *)(a1 + 20);
    if ( v3 > 0 )
    {
      v8 = v18[1];
      v9 = v18[2];
      v10 = v18[0];
      v11 = (unsigned __int16)(((unsigned __int16)(v3 - 1) >> 3) + 1);
      v12 = v18[3];
      do
      {
        v13 = *v7;
        v14 = v7[1];
        v15 = 0;
        for ( i = 32; i != 0; --i )
        {
          v15 -= 1640531527;
          v13 += (v15 + v14) ^ (v8 + (v14 >> 5)) ^ (v10 + 16 * v14);
          result = v15 + v13;
          v14 += result ^ (v12 + (v13 >> 5)) ^ (v9 + 16 * v13);
        }
        *v7 = v13;
        v7[1] = v14;
        v7 += 2;
        --v11;
      }
      while ( v11 != 0 );
    }
  }
  return result;
}
