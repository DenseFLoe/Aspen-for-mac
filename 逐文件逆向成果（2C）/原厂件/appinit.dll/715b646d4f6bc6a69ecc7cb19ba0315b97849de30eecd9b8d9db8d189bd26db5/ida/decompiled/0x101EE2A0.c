int *__cdecl sub_101EE2A0(unsigned __int64 a1, int a2)
{
  int *result; // eax
  int *v3; // ebp
  const char *v4; // eax
  char v5[20]; // [esp+4h] [ebp-14h] BYREF

  result = (int *)sub_101571F0();
  v3 = result;
  if ( result != nullptr )
  {
    sub_101B01F0(result, 0, a1 / 0x5265C00, a1 % 0x5265C00 / 0x3E8);
    v4 = (const char *)sub_100F6140((int)v3);
    sub_10148E60((int)v5, 20, "%.14s.%03dZ", v4, (unsigned int)(a1 % 0x3E8));
    if ( sub_101B0290((int)v3, v5) )
      sub_101B0270(a2, v3);
    return (int *)sub_10157180(v3);
  }
  return result;
}
