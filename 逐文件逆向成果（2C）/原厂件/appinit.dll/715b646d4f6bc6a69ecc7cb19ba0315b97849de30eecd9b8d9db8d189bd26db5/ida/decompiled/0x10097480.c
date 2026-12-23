char __stdcall sub_10097480(_BYTE *a1, __int16 a2, unsigned __int16 a3)
{
  int v3; // eax
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx

  LOBYTE(v3) = a2;
  switch ( a2 )
  {
    case 1:
      LOBYTE(v3) = *a1;
      v4 = a3;
      if ( a3 != 0 )
      {
        do
        {
          v4 += 0xFFFF;
          LOBYTE(v3) = __ROL1__(v3, 1);
        }
        while ( (_WORD)v4 != 0 );
      }
      *a1 = v3;
      break;
    case 2:
      LOWORD(v3) = *(_WORD *)a1;
      v5 = a3;
      if ( a3 != 0 )
      {
        do
        {
          v5 += 0xFFFF;
          LOWORD(v3) = __ROL2__(v3, 1);
        }
        while ( (_WORD)v5 != 0 );
      }
      *(_WORD *)a1 = v3;
      break;
    case 4:
      v3 = *(_DWORD *)a1;
      v6 = a3;
      if ( a3 != 0 )
      {
        do
        {
          v6 += 0xFFFF;
          v3 = __ROL4__(v3, 1);
        }
        while ( (_WORD)v6 != 0 );
      }
      *(_DWORD *)a1 = v3;
      break;
    default:
      break;
  }
  return v3;
}
