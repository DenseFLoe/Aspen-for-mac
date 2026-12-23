int __cdecl sub_100EF5D0(unsigned __int8 **Src, int a2, int a3, int *a4)
{
  int result; // eax

  result = sub_100EE8E0(Src, 0, Src[36], a2, a3, a4);
  if ( result == 0 )
    return sub_100EAD00((int)Src) == 0;
  return result;
}
