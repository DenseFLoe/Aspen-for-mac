int __cdecl sub_100701B1(_DWORD *a1, int a2)
{
  int v3; // [esp-4h] [ebp-4h]

  switch ( a2 )
  {
    case 15:
      return 39;
    case 21:
      *a1 = sub_100701FE;
      return 39;
    case 24:
      v3 = 45;
      break;
    case 36:
      v3 = 46;
      break;
    default:
      *a1 = sub_101F47F0;
      return -1;
  }
  *a1 = sub_1006FEB6;
  a1[2] = 39;
  return v3;
}
