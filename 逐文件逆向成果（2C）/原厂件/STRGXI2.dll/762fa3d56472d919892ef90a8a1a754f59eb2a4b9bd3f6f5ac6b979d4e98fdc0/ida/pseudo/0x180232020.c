char *__fastcall std::_Allocate<char>(size_t a1, char *a2)
{
  void *v3; // [rsp+20h] [rbp-18h]

  v3 = nullptr;
  if ( a1 != 0 )
  {
    v3 = operator new(a1);
    if ( v3 == nullptr )
      std::_Xbad_alloc();
  }
  return (char *)v3;
}
