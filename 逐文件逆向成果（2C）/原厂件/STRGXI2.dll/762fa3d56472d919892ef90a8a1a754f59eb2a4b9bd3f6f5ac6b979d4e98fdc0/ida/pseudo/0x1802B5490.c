char __fastcall sub_1802B5490(char a1)
{
  char result; // al

  switch ( a1 )
  {
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
      result = a1 - 48;
      break;
    case 'A':
    case 'B':
    case 'C':
    case 'D':
    case 'E':
    case 'F':
      result = a1 - 55;
      break;
    case 'a':
    case 'b':
    case 'c':
    case 'd':
    case 'e':
    case 'f':
      result = a1 - 87;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
