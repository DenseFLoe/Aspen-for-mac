int __cdecl sub_100635E9(int a1, _DWORD *a2)
{
  _BYTE v3[16]; // [esp+0h] [ebp-10h] BYREF

  memset(&v3[12], 0, 3u);
  memset(&v3[8], 0, 3u);
  memset(v3, 0, 5u);
  switch ( a1 )
  {
    case 1:
      *a2 = 899200713;
      break;
    case 2:
      *a2 = 915128999;
      break;
    case 3:
      *a2 = 1041359399;
      break;
    default:
      *a2 = 1072895399;
      break;
  }
  return 0;
}
