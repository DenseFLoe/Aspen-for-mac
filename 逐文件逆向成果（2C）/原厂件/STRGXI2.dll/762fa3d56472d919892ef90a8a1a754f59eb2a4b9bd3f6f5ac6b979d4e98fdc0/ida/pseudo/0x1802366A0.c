void __fastcall std::vector<void *>::_Reserve(
        std::vector<void *, class std::allocator<void *>> *this,
        unsigned __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( sub_180236AB0(this) < a2 )
  {
    v4 = sub_180237FA0(this);
    if ( v4 - sub_180238200(this) < a2 )
      sub_180236AF0(this);
    v2 = sub_180238200(this);
    v3 = sub_180236050((__int64)this, a2 + v2);
    std::vector<void *>::_Reallocate(this, v3);
  }
}
