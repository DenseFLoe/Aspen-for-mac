unsigned __int64 __cdecl sub_1002B8B8(int *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  int v4; // ebp
  BOOL v6; // ecx
  unsigned int v7; // ebx
  int v11; // ecx
  unsigned int v12; // et0
  __int64 v13; // [esp-10h] [ebp-34h]
  __int64 v14; // [esp-10h] [ebp-34h]
  unsigned __int64 v15; // [esp+10h] [ebp-14h]
  unsigned int v16; // [esp+18h] [ebp-Ch]
  unsigned int v17; // [esp+1Ch] [ebp-8h]
  int v18; // [esp+1Ch] [ebp-8h]
  signed __int64 v19; // 0:eax.4,4:ecx.4
  __int64 v20; // 0:ebx.4,4:ebp.4
  __int64 v21; // 0:ebx.4,4:ebp.4
  signed __int64 v22; // 0:esi.4,4:edi.4
  signed __int64 v23; // 0:esi.4,4:edi.4

  HIDWORD(v22) = a1[5] >> 31;
  LODWORD(v22) = a1[5];
  if ( (int)v22 > 100LL || SHIDWORD(v22) <= -1 && (SHIDWORD(v22) < -1 || (unsigned int)a1[5] < 0xFFFFFED4) )
  {
    v2 = (v22 - 100) / 400;
    v22 -= 400 * (int)v2;
    v3 = 146097LL * (int)v2;
    HIDWORD(v15) = HIDWORD(v3);
  }
  else
  {
    HIDWORD(v15) = 0;
    LODWORD(v3) = 0;
  }
  v4 = 1;
  LODWORD(v15) = v3;
  LODWORD(v20) = 70;
  if ( v22 >= 0 )
  {
    if ( SHIDWORD(v22) > 0 || (unsigned int)v22 > 0x46 )
    {
      HIDWORD(v20) = 0;
      if ( SHIDWORD(v22) <= 0 )
        goto LABEL_18;
      do
      {
        do
        {
          HIDWORD(v13) = __CFADD__((_DWORD)v20, 1900) + HIDWORD(v20);
          LODWORD(v13) = v20 + 1900;
          v17 = v20 + 1900;
          v6 = v13 % 400 == 0 || __SPAIR64__(HIDWORD(v13), v17) % 4 == 0 && __SPAIR64__(HIDWORD(v13), v17) % 100 != 0;
          v15 += dword_102E7280[v6];
          ++v20;
        }
        while ( SHIDWORD(v20) < SHIDWORD(v22) );
        if ( SHIDWORD(v20) > SHIDWORD(v22) )
          break;
LABEL_18:
        ;
      }
      while ( (unsigned int)v20 < (unsigned int)v22 );
      v4 = 1;
      goto LABEL_20;
    }
    if ( (unsigned int)v22 >= 0x46 )
    {
LABEL_20:
      v7 = v15;
      goto LABEL_21;
    }
  }
  v19 = 69;
  v18 = 69;
  v16 = 0;
  do
  {
    LODWORD(v21) = v19 + 1900;
    HIDWORD(v21) = __CFADD__((_DWORD)v19, 1900) + HIDWORD(v19);
    HIDWORD(v14) = HIDWORD(v21);
    LODWORD(v14) = v19 + 1900;
    if ( v14 % 400 != 0 && (v21 % 4 != 0 || v21 % 100 == 0) )
    {
      v11 = 0;
      v4 = 1;
    }
    else
    {
      v4 = 1;
      v11 = 1;
    }
    v12 = (v15 - dword_102E7280[v11 != 0]) >> 32;
    v7 = v15 - dword_102E7280[v11 != 0];
    v19 = __PAIR64__(v16, v18) - 1;
    v15 = __PAIR64__(v12, v7);
    --v18;
    v16 = HIDWORD(v19);
  }
  while ( v19 >= v22 );
LABEL_21:
  v23 = v22 + 1900;
  if ( v23 % 400 != 0 && (v23 % 4 != 0 || v23 % 100 == 0) )
    v4 = 0;
  return 60 * a1[1]
       + 3600 * a1[2]
       + 86400 * (__PAIR64__(HIDWORD(v15), v7) + a1[3] - 1 + (__int64)dword_102E7220[12 * (v4 != 0) + a1[4]])
       + *a1;
}
