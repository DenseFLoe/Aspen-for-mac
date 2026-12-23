char **__thiscall sub_101F2240(char **this, int a2)
{
  unsigned int v2; // edi
  const void *v4; // ebx
  void *v6; // eax
  size_t v7; // edi
  char *v8; // [esp+18h] [ebp+8h]

  v2 = *(_DWORD *)(a2 + 4);
  v4 = *(const void **)a2;
  if ( v2 == 0 )
  {
    *this = nullptr;
    return this;
  }
  v8 = sub_101F21B0(v2);
  v6 = v8 + 24;
  v7 = 2 * v2;
  if ( v7 != 0 )
  {
    if ( v8 != (char *)-24 )
    {
      if ( v4 != nullptr )
      {
        memmove(v6, v4, v7);
        *this = v8;
        return this;
      }
      memset(v6, 0, v7);
    }
    *_errno() = 22;
    _invalid_parameter_noinfo();
  }
  *this = v8;
  return this;
}
