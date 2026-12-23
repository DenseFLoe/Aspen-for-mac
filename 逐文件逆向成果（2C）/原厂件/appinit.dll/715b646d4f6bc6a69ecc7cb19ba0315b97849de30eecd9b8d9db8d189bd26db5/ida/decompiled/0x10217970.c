_DWORD *__cdecl sub_10217970(_DWORD *a1, int a2)
{
  int v3[10]; // [esp-18h] [ebp-6Ch] BYREF
  _DWORD v4[6]; // [esp+10h] [ebp-44h] BYREF
  char Str[40]; // [esp+28h] [ebp-2Ch] BYREF

  v3[9] = 0;
  v3[8] = (int)v3;
  sub_101F83B0(v3, "SLMLOG: Entering SprintfHexNumber()");
  sub_10217C80(v3[0], v3[1], v3[2], v3[3], v3[4]);
  v3[7] = 40;
  sub_1020DAB0((int)Str, "%lx", a2);
  strlen(Str);
  v3[6] = (int)v3;
  sub_101F83B0(v3, "SLMLOG: Exiting SprintfHexNumber()");
  sub_10217C80(v3[0], v3[1], v3[2], v3[3], v3[4]);
  if ( a2 == 4354 )
  {
    sub_101F83B0(v4, Str);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v4);
  }
  sub_101F83B0(a1, Str);
  return a1;
}
