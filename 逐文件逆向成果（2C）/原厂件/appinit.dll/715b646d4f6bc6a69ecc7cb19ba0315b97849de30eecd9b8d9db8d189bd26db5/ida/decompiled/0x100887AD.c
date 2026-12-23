int __cdecl sub_100887AD(int a1, int a2, int *a3, int a4, int a5)
{
  int v5; // edx

  v5 = a2;
  if ( a5 != 95 )
  {
LABEL_8:
    if ( a5 == 255 )
      v5 = a4 ^ (255 - v5);
    goto LABEL_10;
  }
  if ( a2 >= 32 )
  {
    if ( a2 <= 126 )
      v5 = (a4 - a2 + 110) % 95 + 32;
    if ( v5 >= 32 && v5 <= 126 )
    {
LABEL_10:
      *a3 = v5;
      return 0;
    }
  }
  v5 = a4 ^ (95 - a2);
  goto LABEL_8;
}
