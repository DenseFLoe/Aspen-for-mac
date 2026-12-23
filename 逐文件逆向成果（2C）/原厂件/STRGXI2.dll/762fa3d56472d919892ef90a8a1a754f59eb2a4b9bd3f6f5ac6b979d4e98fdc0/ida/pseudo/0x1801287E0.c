__int64 __fastcall sub_1801287E0(__int64 a1, unsigned int *a2, int a3)
{
  int v3; // r8d

  switch ( a3 )
  {
    case 1:
      v3 = 899200713;
      break;
    case 2:
      v3 = 915128999;
      break;
    case 3:
      v3 = 1041359399;
      break;
    default:
      v3 = 1072895399;
      break;
  }
  if ( a1 > 0 && a1 < v3 )
    return 1;
  if ( a1 == -1 )
    *a2 = 0;
  else
    *a2 = ((int)a1 - v3) / 0x15180u;
  return 0;
}
