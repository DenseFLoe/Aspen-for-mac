char *__cdecl sub_1000C803(int a1)
{
  char *result; // eax

  switch ( a1 )
  {
    case 0:
      return dword_104F37C4;
    case 1:
      return dword_104F3BC8;
    case 2:
      return (char *)dword_104F3BCC;
    default:
      break;
  }
  result = nullptr;
  if ( a1 == 3 )
    return dword_104F3BD0;
  return result;
}
