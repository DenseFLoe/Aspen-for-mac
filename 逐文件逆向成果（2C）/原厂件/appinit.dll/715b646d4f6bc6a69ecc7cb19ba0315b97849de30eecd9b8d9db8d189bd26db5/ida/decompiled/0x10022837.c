BOOL __cdecl sub_10022837(int a1, DWORD (__cdecl **a2)(char *Destination))
{
  bool v2; // zf

  switch ( a1 )
  {
    case 1:
      v2 = *a2 == sub_10022829;
      break;
    case 2:
      v2 = (char *)a2[1] == (char *)sub_10022881;
      break;
    case 3:
      v2 = (char *)a2[2] == (char *)sub_10022792;
      break;
    case 4:
      v2 = (char *)a2[3] == (char *)sub_1002272B;
      break;
    default:
      return false;
  }
  return !v2;
}
