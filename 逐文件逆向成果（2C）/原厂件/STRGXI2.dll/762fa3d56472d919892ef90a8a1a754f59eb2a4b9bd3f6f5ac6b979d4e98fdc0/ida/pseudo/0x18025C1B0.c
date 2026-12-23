void *__fastcall sub_18025C1B0(void **a1)
{
  void *v2; // [rsp+20h] [rbp-28h]
  void *v3; // [rsp+30h] [rbp-18h]

  if ( *a1 == nullptr )
  {
    v2 = operator new(0x5DFu);
    if ( v2 != nullptr )
    {
      memset(v2, 0, 0x5DFu);
      v3 = v2;
    }
    else
    {
      v3 = nullptr;
    }
    *a1 = v3;
    if ( (unsigned int)sub_18000AFA0(*a1) != 0 )
    {
      j_free(*a1);
      *a1 = nullptr;
    }
  }
  return *a1;
}
