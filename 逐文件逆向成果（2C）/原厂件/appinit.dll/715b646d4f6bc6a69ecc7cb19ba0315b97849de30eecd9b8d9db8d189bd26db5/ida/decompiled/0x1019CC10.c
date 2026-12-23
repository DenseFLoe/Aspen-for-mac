int __cdecl sub_1019CC10(int a1, void *Src, void *a3, unsigned int Size)
{
  if ( Size >= 0x40000000 || (Size & 7) != 0 )
    return -1;
  if ( sub_10168030((int)Src, (int)a3, Size) )
  {
    sub_100F7360(6, 171, 162, (int)"crypto\\evp\\e_des3.c", 398);
    return 0;
  }
  else if ( sub_100F6140(a1) != 0 )
  {
    return sub_1019D580(a1, (int)Src, a3, Size);
  }
  else
  {
    return sub_1019D410(a1, Src, (int)a3, Size);
  }
}
