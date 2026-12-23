_DWORD *__thiscall sub_102020D0(int this, _DWORD *a2)
{
  int v3; // edx
  unsigned int v4; // ecx
  void **v5; // eax
  void *v6; // edx
  size_t v7; // ecx
  int v8; // ebx

  a2[4] = 0;
  a2[5] = 0;
  *a2 = 0;
  a2[4] = 0;
  a2[5] = 15;
  *(_BYTE *)a2 = 0;
  v3 = *(_DWORD *)(this + 84);
  if ( (v3 & 0x22) == 2 || (v4 = **(_DWORD **)(this + 56)) == 0 )
  {
    if ( (v3 & 4) != 0 || (v8 = **(_DWORD **)(this + 52)) == 0 )
    {
      v7 = 0;
      v6 = nullptr;
    }
    else
    {
      v6 = **(void ***)(this + 36);
      v7 = v8 + **(_DWORD **)(this + 68) - (_DWORD)v6;
    }
  }
  else
  {
    v5 = *(void ***)(this + 40);
    if ( v4 < *(_DWORD *)(this + 80) )
      v4 = *(_DWORD *)(this + 80);
    v6 = *v5;
    v7 = v4 - (_DWORD)*v5;
  }
  if ( v6 != nullptr )
    std::string::assign(a2, v6, v7);
  return a2;
}
