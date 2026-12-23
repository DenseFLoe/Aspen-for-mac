int __cdecl sub_10066292(char *Destination, int a2, int a3)
{
  char *v3; // ebx
  char *v4; // eax
  char *v5; // edi

  v3 = sub_1005E113(a3);
  v4 = sub_10023853("!!!", 2);
  v5 = v4;
  if ( v4 != nullptr )
  {
    strncpy(Destination, v4, 0x1D4Bu);
    Destination[7499] = 0;
    free(v5);
  }
  free(v3);
  return 0;
}
