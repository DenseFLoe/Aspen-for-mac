char __fastcall sub_180294810(char **a1, unsigned __int64 a2)
{
  std::allocator<char> *v3; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = nullptr;
  a1[1] = nullptr;
  a1[2] = nullptr;
  if ( a2 == 0 )
    return 0;
  if ( sub_180294AB0(a1) < a2 )
    sub_180294A40(a1);
  v3 = (std::allocator<char> *)sub_180294960(a1, v4);
  *a1 = sub_180236B50(v3, a2);
  a1[1] = *a1;
  a1[2] = &(*a1)[a2];
  return 1;
}
