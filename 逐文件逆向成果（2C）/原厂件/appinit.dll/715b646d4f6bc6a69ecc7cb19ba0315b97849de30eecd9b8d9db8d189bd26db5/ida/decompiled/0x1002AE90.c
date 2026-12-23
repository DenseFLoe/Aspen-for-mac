int __cdecl sub_1002AE90(_DWORD *a1, int a2)
{
  if ( !sub_10002113((int)a1) || !sub_100020FC((int)a1) )
    return 0;
  sub_1020DAB0(
    a2,
    "%.3s %.3s %02d %.2d:%.2d:%.2d %d\n",
    &byte_10405988[4 * a1[6]],
    &byte_104059A4[4 * a1[4]],
    a1[3],
    a1[2],
    a1[1],
    *a1,
    a1[5] + 1900);
  return a2;
}
