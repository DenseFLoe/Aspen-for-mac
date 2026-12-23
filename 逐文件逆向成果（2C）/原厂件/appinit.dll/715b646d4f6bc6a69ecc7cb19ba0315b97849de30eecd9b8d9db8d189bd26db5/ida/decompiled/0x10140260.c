int __cdecl sub_10140260(int (__cdecl **a1)(), int a2)
{
  int result; // eax

  switch ( a2 )
  {
    case 11:
      result = 55;
      break;
    case 13:
      result = 56;
      break;
    case 15:
      result = 0;
      break;
    case 29:
      *a1 = sub_101F47F0;
      result = 2;
      break;
    default:
      if ( a1[4] != nullptr || a2 != 28 )
      {
        *a1 = sub_101F47F0;
        result = -1;
      }
      else
      {
        result = 59;
      }
      break;
  }
  return result;
}
