__int64 __fastcall std::vector<void *>::_Ucopy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  sub_18024DB00(a1, v5);
  return std::_Uninitialized_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>,void * *,std::_Wrap_alloc<std::allocator<void *>>>(
           a2,
           a3,
           a4,
           v5);
}
