int __cdecl sub_10141400(_DWORD *a1, int a2)
{
  int result; // eax
  int (__cdecl *v3)(int, int); // eax

  switch ( a2 )
  {
    case 15:
      result = 33;
      break;
    case 17:
      v3 = (int (__cdecl *)(int, int))sub_10141540;
      if ( a1[4] == 0 )
        v3 = sub_101416C0;
      *a1 = v3;
      result = 33;
      break;
    case 18:
    case 41:
      *a1 = sub_10141200;
      result = 22;
      break;
    default:
      if ( a1[4] != 0 || a2 != 28 )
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
