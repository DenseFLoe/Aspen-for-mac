char __stdcall sub_102252B0(_DWORD *a1, int *a2)
{
  size_t Size; // [esp+4h] [ebp-1018h]
  int v4; // [esp+Ch] [ebp-1010h]
  char v5; // [esp+17h] [ebp-1005h]
  char Str[4096]; // [esp+18h] [ebp-1004h] BYREF

  v5 = 0;
  Str[0] = 0;
  v4 = sub_100131FC(Str, 0x1000u);
  if ( a2 != nullptr )
    *a2 = v4;
  if ( v4 == 0 )
  {
    Size = strlen(Str);
    std::string::assign(a1, Str, Size);
    return 1;
  }
  return v5;
}
