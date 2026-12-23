_DWORD *__thiscall sub_10200B10(_DWORD *this, _DWORD *a2)
{
  void *v2; // edx

  v2 = (void *)*(this + 2);
  a2[4] = 0;
  a2[5] = 0;
  *a2 = 0;
  a2[4] = 0;
  a2[5] = 15;
  *(_BYTE *)a2 = 0;
  std::string::assign(a2, v2, strlen((const char *)v2));
  return a2;
}
