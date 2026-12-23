void *sub_1015C030()
{
  void *v0; // eax
  void *v1; // esi

  if ( (sub_10148040(&dword_1053E1A8, (void (*)(void))sub_1015C210) ? dword_1053E1AC : 0) != 0
    && (v0 = sub_100F4840(0x64u), v1 = v0, v0 != nullptr) )
  {
    *((_DWORD *)v0 + 20) = 1;
    if ( sub_10155140(10, (int)v0, (int **)v0 + 22) != nullptr )
    {
      return v1;
    }
    else
    {
      sub_100F4610(v1);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(38, 122, 65, (int)"crypto\\engine\\eng_lib.c", 35);
    return nullptr;
  }
}
