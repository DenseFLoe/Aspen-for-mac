int __usercall sub_1013ED60@<eax>(int a1@<eax>)
{
  int result; // eax

  switch ( a1 )
  {
    case 9:
    case 10:
    case 13:
    case 32:
      result = 1;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
