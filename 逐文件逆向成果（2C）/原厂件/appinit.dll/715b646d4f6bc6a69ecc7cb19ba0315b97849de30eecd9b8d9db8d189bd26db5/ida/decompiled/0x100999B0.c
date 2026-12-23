__int16 __cdecl sub_100999B0(int a1)
{
  int v1; // eax
  char v2; // al

  sub_10097470(a1);
  if ( a1 != 0 && *(_WORD *)(v1 = sub_10097470(a1) + 24) == 29250 )
  {
    if ( (*(_BYTE *)(v1 + 18) & 4) != 0 )
    {
      v2 = *(_BYTE *)(v1 + 50);
      switch ( v2 & 0xF )
      {
        case 0:
          v1 = (v2 & 0x20) != 0 ? 128 : 64;
          break;
        case 1:
          LOWORD(v1) = 128;
          break;
        case 2:
          LOWORD(v1) = 256;
          break;
        case 3:
          LOWORD(v1) = 512;
          break;
        case 4:
          LOWORD(v1) = 1024;
          break;
        case 5:
          LOWORD(v1) = 2048;
          break;
        case 6:
          LOWORD(v1) = 4096;
          break;
        case 7:
          LOWORD(v1) = 0x2000;
          break;
        default:
          LOWORD(v1) = 64;
          break;
      }
    }
    else
    {
      *(_WORD *)(v1 + 6) = 2873;
      LOWORD(v1) = 57;
    }
  }
  else
  {
    LOWORD(v1) = 2;
  }
  return v1;
}
