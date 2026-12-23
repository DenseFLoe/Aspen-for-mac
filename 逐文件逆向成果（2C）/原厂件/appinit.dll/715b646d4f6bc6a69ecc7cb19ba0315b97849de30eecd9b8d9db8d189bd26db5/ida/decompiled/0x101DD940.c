const char *__cdecl sub_101DD940(unsigned int a1)
{
  unsigned int v1; // eax

  v1 = a1;
  if ( a1 == 258 || a1 == 266 )
    v1 = a1 & 0xFFFFFEFF;
  if ( v1 > 0x1E )
    return "(unknown)";
  else
    return (const char *)*(&off_103B9240 + v1);
}
