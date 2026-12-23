int __cdecl sub_10143820(unsigned int *a1)
{
  char *v2; // eax
  char *v3; // eax

  if ( a1 == nullptr )
    return 0;
  v2 = sub_10142EE0(*a1);
  if ( sub_1015DCD0(v2, 2, a1) == 0 )
    return 0;
  v3 = sub_10142DB0(*a1);
  return sub_1015DCD0(v3, 2, a1);
}
