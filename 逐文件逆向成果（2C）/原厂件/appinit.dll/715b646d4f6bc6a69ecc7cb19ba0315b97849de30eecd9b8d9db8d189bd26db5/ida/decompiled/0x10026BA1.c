void __cdecl sub_10026BA1(char *a1, __int16 a2, unsigned __int16 a3)
{
  int v3; // edx
  char v4; // cl
  int v5; // edx
  __int16 v6; // cx
  unsigned __int16 v7; // bx
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // dx
  unsigned __int16 i; // si
  __int16 v11; // ax
  int v12; // esi

  switch ( a2 )
  {
    case 1:
      v3 = a3;
      v4 = *a1;
      if ( a3 != 0 )
      {
        do
        {
          v4 = __ROL1__(v4, 1);
          v3 += 0xFFFF;
        }
        while ( (_WORD)v3 != 0 );
      }
      *a1 = v4;
      break;
    case 2:
      v5 = a3;
      v6 = *(_WORD *)a1;
      if ( a3 != 0 )
      {
        do
        {
          v5 += 0xFFFF;
          v6 = __ROL2__(v6, 1);
        }
        while ( (_WORD)v5 != 0 );
      }
      *(_WORD *)a1 = v6;
      break;
    case 4:
      v7 = a3;
      v8 = *((_WORD *)a1 + 1);
      v9 = *(_WORD *)a1;
      for ( i = v8; v7 != 0; i = v8 )
      {
        --v7;
        v11 = v9 & 0x8000;
        if ( (v9 & 0x8000) == 0 )
          v8 *= 2;
        v12 = i & 0x8000;
        if ( v12 == 0 )
          v9 *= 2;
        if ( v11 != 0 )
          v8 = (2 * v8) | 1;
        if ( (_WORD)v12 != 0 )
          v9 = (2 * v9) | 1;
      }
      *(_DWORD *)a1 = v9 | (v8 << 16);
      break;
    default:
      break;
  }
}
