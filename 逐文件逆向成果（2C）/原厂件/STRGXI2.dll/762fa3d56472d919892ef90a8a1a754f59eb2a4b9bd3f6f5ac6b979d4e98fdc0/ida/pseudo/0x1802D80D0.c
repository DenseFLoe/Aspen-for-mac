void __fastcall std::vector<void *>::resize(void ***this, unsigned __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  v6 = -2;
  if ( a2 >= sub_180258080(this) )
  {
    if ( sub_180258080(this) < a2 )
    {
      sub_18024DB00((__int64)this, (__int64)v5);
      v3 = sub_180258080(this);
      std::vector<void *>::_Reserve((std::vector<void *, class std::allocator<void *>> *)this, a2 - v3);
      try
      {
        v4 = sub_180258080(this);
        std::_Uninitialized_default_fill_n<void * *,unsigned __int64,std::_Wrap_alloc<std::allocator<void *>>>(
          *(this + 1),
          a2 - v4,
          (std::_Wrap_alloc<class std::allocator<void *>> *)v5);
      }
      catch ( ... )
      {
        sub_180250C60((__int64 *)this);
        throw;
      }
      *(this + 1) += 4 * (a2 - sub_180258080(this));
    }
  }
  else
  {
    v2 = sub_180258080(this);
    sub_1802D7A30((__int64)this, v2 - a2);
  }
}
