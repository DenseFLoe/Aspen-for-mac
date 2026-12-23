int __cdecl sub_100BCD62(void *a1)
{
  sub_100149D8(2, off_1040AE58[0], 319, "( %p )", a1);
  if ( dword_1053A688 == 0 )
  {
    sub_100BCA28();
    dword_1053A688 = 1;
  }
  memmove(a1, byte_1053A690, 0x300u);
  return 0;
}
