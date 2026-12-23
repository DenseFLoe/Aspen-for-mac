_DWORD *__cdecl sub_10217900(_DWORD *a1, int a2)
{
  char Str[40]; // [esp+8h] [ebp-2Ch] BYREF

  sub_1020DAB0((int)Str, "%d", a2);
  strlen(Str);
  sub_101F83B0(a1, Str);
  return a1;
}
