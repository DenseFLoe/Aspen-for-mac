char *__cdecl sub_10006C35(int a1, char *Destination)
{
  _BYTE v3[1024]; // [esp+0h] [ebp-800h] BYREF
  char Source[1024]; // [esp+400h] [ebp-400h] BYREF

  sub_10005219(a1, 10, 19, (int)Source);
  sub_10005219(a1, 27, 46, (int)v3);
  return strcpy(Destination, Source);
}
