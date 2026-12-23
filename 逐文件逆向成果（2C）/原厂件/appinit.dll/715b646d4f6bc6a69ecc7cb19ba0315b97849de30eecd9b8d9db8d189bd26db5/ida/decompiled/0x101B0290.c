BOOL __cdecl sub_101B0290(int a1, const char *a2)
{
  int v3[4]; // [esp+4h] [ebp-10h] BYREF

  v3[1] = 24;
  v3[0] = strlen(a2);
  v3[2] = (int)a2;
  v3[3] = 0;
  return sub_10197E60(0, v3) != 0 && (a1 == 0 || sub_1015D590(a1, (int)v3) != 0);
}
