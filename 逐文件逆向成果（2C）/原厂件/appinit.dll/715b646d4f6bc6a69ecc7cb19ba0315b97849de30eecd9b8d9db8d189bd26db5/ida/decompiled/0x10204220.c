void __thiscall sub_10204220(void **this)
{
  void **v1; // esi

  v1 = this + 1;
  *this = &ATL::CRegObject::`vftable';
  sub_10204D40(this + 1);
  sub_10204D40(v1);
  if ( *v1 != nullptr )
  {
    free(*v1);
    *v1 = nullptr;
  }
  if ( v1[1] != nullptr )
  {
    free(v1[1]);
    v1[1] = nullptr;
  }
  v1[2] = nullptr;
}
