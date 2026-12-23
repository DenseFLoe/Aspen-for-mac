__int64 __fastcall _ld12mul(__int64 a1, __int64 a2)
{
  __int16 v2; // ax
  __int64 v3; // r8
  __int16 v4; // cx
  __int16 v6; // si
  unsigned __int16 v7; // cx
  __int64 result; // rax
  unsigned __int16 v9; // r9
  int v10; // r10d
  int v11; // r14d
  unsigned int *v12; // rdx
  int v13; // r15d
  unsigned __int16 *v14; // r12
  unsigned __int16 *v15; // r13
  int v16; // r11d
  unsigned int v17; // ecx
  unsigned int v18; // ebx
  unsigned int v19; // r10d
  unsigned int v20; // r11d
  __int16 v21; // r9
  int v22; // edx
  int v23; // r8d
  __int64 v24; // rdx
  unsigned int v25; // eax
  bool v26; // zf
  unsigned __int16 v27; // ax
  __int16 v28; // ax
  __int16 v29; // [rsp+0h] [rbp-30h]
  _WORD v31[8]; // [rsp+10h] [rbp-20h] BYREF

  v2 = *(_WORD *)(a2 + 10);
  v3 = a1;
  v4 = *(_WORD *)(a1 + 10);
  v6 = (v4 ^ v2) & 0x8000;
  v7 = v4 & 0x7FFF;
  result = v2 & 0x7FFF;
  memset(v31, 0, 12);
  v9 = v7 + result;
  v29 = v7 + result;
  if ( v7 >= 0x7FFFu || (unsigned __int16)result >= 0x7FFFu || v9 > 0xBFFDu )
  {
    *(_QWORD *)v3 = 0;
  }
  else
  {
    if ( v9 <= 0x3FBFu )
    {
LABEL_5:
      *(_QWORD *)(v3 + 4) = 0;
      *(_DWORD *)v3 = 0;
      return result;
    }
    if ( v7 == 0 )
    {
      v29 = ++v9;
      if ( (*(_DWORD *)(v3 + 8) & 0x7FFFFFFF) == 0 && *(_DWORD *)(v3 + 4) == 0 && *(_DWORD *)v3 == 0 )
      {
        *(_WORD *)(v3 + 10) = 0;
        return result;
      }
    }
    if ( (_WORD)result == 0 )
    {
      v29 = v9 + 1;
      if ( (*(_DWORD *)(a2 + 8) & 0x7FFFFFFF) == 0 && *(_DWORD *)(a2 + 4) == 0 && *(_DWORD *)a2 == 0 )
        goto LABEL_5;
    }
    v10 = 5;
    v11 = 0;
    v12 = (unsigned int *)v31;
    do
    {
      v13 = v10;
      v14 = (unsigned __int16 *)(a2 + 8);
      v15 = (unsigned __int16 *)(v3 + 2 * v11);
      do
      {
        v16 = 0;
        v17 = *v15 * *v14;
        v18 = *v12 + v17;
        if ( v18 < *v12 || v18 < v17 )
          v16 = 1;
        *v12 = v18;
        if ( v16 != 0 )
          ++*((_WORD *)v12 + 2);
        --v13;
        ++v15;
        --v14;
      }
      while ( v13 > 0 );
      --v10;
      v12 = (unsigned int *)((char *)v12 + 2);
      ++v11;
    }
    while ( v10 > 0 );
    v19 = *(_DWORD *)&v31[4];
    v20 = *(_DWORD *)v31;
    v21 = v29 - 16382;
    if ( (__int16)(v29 - 16382) > 0 )
    {
      do
      {
        if ( (v19 & 0x80000000) != 0 )
          break;
        v22 = (unsigned __int64)v20 >> 31;
        v20 *= 2;
        --v21;
        v19 = (*(_DWORD *)&v31[2] >> 31) | (2 * v19);
        *(_DWORD *)v31 = v20;
        *(_DWORD *)&v31[2] = v22 | (2 * *(_DWORD *)&v31[2]);
        *(_DWORD *)&v31[4] = v19;
      }
      while ( v21 > 0 );
      if ( v21 > 0 )
        goto LABEL_36;
    }
    if ( --v21 >= 0 )
      goto LABEL_36;
    v23 = 0;
    v24 = (unsigned __int16)-v21;
    v21 = 0;
    do
    {
      if ( (v31[0] & 1) != 0 )
        ++v23;
      v25 = v19 << 31;
      v19 >>= 1;
      v20 = (*(_DWORD *)&v31[2] << 31) | (v20 >> 1);
      *(_DWORD *)&v31[2] = v25 | (*(_DWORD *)&v31[2] >> 1);
      *(_DWORD *)v31 = v20;
      --v24;
    }
    while ( v24 != 0 );
    v26 = v23 == 0;
    v3 = a1;
    *(_DWORD *)&v31[4] = v19;
    if ( v26 )
    {
LABEL_36:
      v27 = v31[0];
    }
    else
    {
      v27 = v20 | 1;
      v31[0] = v20 | 1;
      v20 = *(_DWORD *)v31;
    }
    if ( v27 > 0x8000u || (v20 & 0x1FFFF) == 0x18000 )
    {
      if ( *(_DWORD *)&v31[1] == -1 )
      {
        *(_DWORD *)&v31[1] = 0;
        if ( *(_DWORD *)&v31[3] == -1 )
        {
          *(_DWORD *)&v31[3] = 0;
          if ( v31[5] == 0xFFFF )
          {
            v31[5] = 0x8000;
            ++v21;
          }
          else
          {
            ++v31[5];
          }
        }
        else
        {
          ++*(_DWORD *)&v31[3];
        }
        v19 = *(_DWORD *)&v31[4];
      }
      else
      {
        ++*(_DWORD *)&v31[1];
      }
    }
    if ( (unsigned __int16)v21 < 0x7FFFu )
    {
      v28 = v31[1];
      *(_DWORD *)(v3 + 6) = v19;
      *(_WORD *)v3 = v28;
      result = *(unsigned int *)&v31[2];
      *(_WORD *)(v3 + 10) = v6 | v21;
      *(_DWORD *)(v3 + 2) = result;
      return result;
    }
    *(_QWORD *)v3 = 0;
  }
  result = v6 != 0 ? -32768 : 2147450880;
  *(_DWORD *)(v3 + 8) = result;
  return result;
}
