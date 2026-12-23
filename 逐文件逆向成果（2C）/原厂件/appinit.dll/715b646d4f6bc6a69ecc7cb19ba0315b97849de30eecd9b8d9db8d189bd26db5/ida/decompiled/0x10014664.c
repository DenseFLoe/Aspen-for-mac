int __cdecl sub_10014664(int a1)
{
  DWORD v2; // eax

  if ( (a1 < 1 || a1 > 2) && a1 != 8 )
  {
    if ( a1 == 9 )
    {
LABEL_11:
      v2 = 15000;
      goto LABEL_13;
    }
    if ( a1 != 10 )
      return 11;
  }
  switch ( a1 )
  {
    case 1:
    case 8:
      goto LABEL_11;
    case 2:
      v2 = 20000;
      goto LABEL_13;
    default:
      break;
  }
  v2 = 15000;
LABEL_13:
  if ( sub_10015785(a1, 0, v2) != 0 )
    return 133;
  if ( a1 == 9 || a1 == 1 || a1 == 8 || a1 == 10 )
  {
    dword_104F6D8C = 0;
  }
  else
  {
    dword_104F6D88 = 0;
    dword_104F6D90 = GetCurrentThreadId();
  }
  return 0;
}
