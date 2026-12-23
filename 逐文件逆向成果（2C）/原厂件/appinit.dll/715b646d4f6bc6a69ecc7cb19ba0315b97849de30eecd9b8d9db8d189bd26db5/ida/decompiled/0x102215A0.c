_DWORD *__cdecl sub_102215A0(int a1, _DWORD *a2)
{
  size_t Size; // [esp+0h] [ebp-64h]
  int i; // [esp+Ch] [ebp-58h]
  char Str[80]; // [esp+10h] [ebp-54h] BYREF

  for ( i = 0; i < 16; ++i )
    sub_1020DAB0((int)&Str[2 * i], "%02x", *(unsigned __int8 *)(i + a1));
  Str[64] = 0;
  Size = strlen(Str);
  return std::string::assign(a2, Str, Size);
}
