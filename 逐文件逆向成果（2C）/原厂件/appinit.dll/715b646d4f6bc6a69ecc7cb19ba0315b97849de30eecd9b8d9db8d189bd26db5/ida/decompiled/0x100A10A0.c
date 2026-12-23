int __usercall sub_100A10A0@<eax>(char a1@<al>)
{
  int result; // eax

  switch ( a1 )
  {
    case ' ':
    case '!':
    case '#':
    case '&':
    case '\'':
    case '*':
    case '+':
    case '-':
    case '.':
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
    case '@':
    case 'I':
    case 'L':
    case 'R':
    case 'Z':
    case '^':
    case 'h':
    case 'j':
    case 'l':
    case 'q':
    case 't':
    case 'w':
    case 'z':
      result = 1;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
