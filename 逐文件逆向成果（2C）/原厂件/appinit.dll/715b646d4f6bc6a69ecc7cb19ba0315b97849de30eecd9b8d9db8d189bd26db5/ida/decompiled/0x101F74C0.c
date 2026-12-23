_DWORD *__cdecl sub_101F74C0(_DWORD *a1, unsigned int a2)
{
  int v2; // eax
  _BYTE v4[3]; // [esp+21h] [ebp-7h] BYREF

  v2 = sub_101F7480((int)v4, a2);
  a1[4] = 0;
  a1[5] = 0;
  *a1 = 0;
  a1[4] = 0;
  a1[5] = 15;
  *(_BYTE *)a1 = 0;
  if ( (_BYTE *)v2 != v4 )
    std::string::assign(a1, (void *)v2, (size_t)&v4[-v2]);
  return a1;
}
