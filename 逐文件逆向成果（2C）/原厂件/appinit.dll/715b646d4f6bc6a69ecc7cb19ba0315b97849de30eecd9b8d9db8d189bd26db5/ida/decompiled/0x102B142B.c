char *__cdecl common_asctime_s_write_value<char>(char *a1, int a2, bool a3)
{
  char v3; // al

  if ( a2 >= 10 || a3 )
    v3 = a2 / 10 + 48;
  else
    v3 = 32;
  *a1 = v3;
  a1[1] = a2 % 10 + 48;
  return a1 + 2;
}
