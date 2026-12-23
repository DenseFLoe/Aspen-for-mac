void __fastcall sub_18018FDF0(char *a1, __int16 a2, __int16 a3)
{
  char i; // al
  __int16 j; // ax
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // dx
  unsigned __int16 k; // cx
  __int16 v9; // r10
  __int16 v10; // cx

  switch ( a2 )
  {
    case 1:
      for ( i = *a1; a3 != 0; --a3 )
        i = __ROL1__(i, 1);
      *a1 = i;
      break;
    case 2:
      for ( j = *(_WORD *)a1; a3 != 0; --a3 )
        j = __ROL2__(j, 1);
      *(_WORD *)a1 = j;
      break;
    case 4:
      v6 = *((_WORD *)a1 + 1);
      v7 = *(_WORD *)a1;
      for ( k = v6; a3 != 0; k = v6 )
      {
        --a3;
        v9 = v7 & 0x8000;
        if ( (v7 & 0x8000) == 0 )
          v6 *= 2;
        v10 = k & 0x8000;
        if ( v10 == 0 )
          v7 *= 2;
        if ( v9 != 0 )
          v6 = (2 * v6) | 1;
        if ( v10 != 0 )
          v7 = (2 * v7) | 1;
      }
      *(_DWORD *)a1 = v7 | (v6 << 16);
      break;
    default:
      break;
  }
}
