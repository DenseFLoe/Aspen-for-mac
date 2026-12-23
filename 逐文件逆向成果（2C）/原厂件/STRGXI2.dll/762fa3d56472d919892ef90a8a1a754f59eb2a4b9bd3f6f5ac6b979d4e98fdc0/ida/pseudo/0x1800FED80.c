void __fastcall sub_1800FED80(char *a1, __int16 a2, __int16 a3)
{
  char i; // al
  __int16 j; // ax
  int k; // eax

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
      for ( k = *(_DWORD *)a1; a3 != 0; --a3 )
        k = __ROL4__(k, 1);
      *(_DWORD *)a1 = k;
      break;
    default:
      break;
  }
}
