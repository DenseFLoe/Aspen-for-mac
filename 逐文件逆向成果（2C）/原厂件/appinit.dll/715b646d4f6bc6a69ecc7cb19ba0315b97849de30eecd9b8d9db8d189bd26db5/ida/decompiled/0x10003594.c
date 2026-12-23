int __cdecl sub_10003594(void *Src, int a2, int a3, int a4)
{
  int v5[22]; // [esp+0h] [ebp-58h] BYREF

  if ( a4 < 16 )
    return -1;
  sub_100035D0(v5);
  sub_100035F8((int)v5, Src, a2);
  sub_1000352F(a3, v5);
  return 0;
}
