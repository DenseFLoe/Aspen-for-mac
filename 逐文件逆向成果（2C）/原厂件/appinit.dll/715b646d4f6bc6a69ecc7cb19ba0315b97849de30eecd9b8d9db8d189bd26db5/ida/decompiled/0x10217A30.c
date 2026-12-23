char __cdecl sub_10217A30(int a1, _DWORD *a2)
{
  size_t Size; // [esp+0h] [ebp-8Ch]
  char Str[128]; // [esp+8h] [ebp-84h] BYREF

  sub_1020DAB0((int)Str, "%lx", a1);
  strlen(Str);
  sub_102173D0(Str);
  Size = strlen(Str);
  std::string::assign(a2, Str, Size);
  return 1;
}
