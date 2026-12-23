__int64 __fastcall sub_1801012C0(__int64 a1)
{
  __int64 v2; // rdx
  __int16 v3; // bx
  __int64 result; // rax
  unsigned int *v5; // r11
  int v6; // edi
  int v7; // ebp
  int v8; // esi
  int v9; // r12d
  __int64 v10; // rbx
  unsigned int v11; // edx
  unsigned int v12; // r8d
  int v13; // r10d
  int v14; // r9d
  int v15; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v16[6]; // [rsp+28h] [rbp-40h] BYREF

  if ( (*(_BYTE *)(a1 + 16) & 8) == 0 )
  {
    v2 = *(unsigned __int16 *)(a1 + 2);
    v3 = v2 - 24;
    v15 = *(_DWORD *)(v2 + a1 - 4);
    result = sub_180100A70(&v15, v16);
    v5 = (unsigned int *)(a1 + 20);
    if ( v3 > 0 )
    {
      v6 = v16[3];
      v7 = v16[1];
      v8 = v16[2];
      v9 = v16[0];
      v10 = (unsigned __int16)(((unsigned __int16)(v3 - 1) >> 3) + 1);
      do
      {
        v11 = *v5;
        v12 = v5[1];
        v13 = 32;
        v14 = -957401312;
        do
        {
          v12 -= (v14 + v11) ^ (v6 + (v11 >> 5)) ^ (v8 + 16 * v11);
          result = v14 + v12;
          v14 += 1640531527;
          v11 -= result ^ (v9 + 16 * v12) ^ (v7 + (v12 >> 5));
          --v13;
        }
        while ( v13 != 0 );
        *v5 = v11;
        v5[1] = v12;
        v5 += 2;
        --v10;
      }
      while ( v10 != 0 );
    }
  }
  return result;
}
