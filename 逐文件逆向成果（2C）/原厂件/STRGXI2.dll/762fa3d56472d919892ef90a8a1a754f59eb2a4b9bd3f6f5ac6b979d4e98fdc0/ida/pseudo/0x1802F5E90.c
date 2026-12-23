__int64 __fastcall sub_1802F5E90(char **a1, _DWORD *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-18h]
  char *v4; // [rsp+28h] [rbp-10h]

  v4 = *a1;
  v3 = 0;
  *a2 = 0;
  while ( isdigit(*v4) != 0 )
  {
    v3 = 10 * v3 + *v4++ - 48;
    ++*a2;
  }
  *a1 = v4;
  return v3;
}
