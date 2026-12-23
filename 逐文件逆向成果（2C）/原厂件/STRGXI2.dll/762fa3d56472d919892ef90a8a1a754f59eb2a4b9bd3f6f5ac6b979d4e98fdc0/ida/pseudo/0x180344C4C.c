static void __fastcall std::ios_base::_Ios_base_dtor(std::ios_base *this)
{
  __int64 v1; // rax
  _QWORD *v3; // rbx
  void (__fastcall ***v4)(_QWORD, __int64); // rax

  v1 = *((_QWORD *)this + 1);
  if ( v1 == 0 || (--byte_18054F270[v1], (char)byte_18054F270[v1] <= 0) )
  {
    std::ios_base::_Tidy(this);
    v3 = *((_QWORD **)this + 8);
    if ( v3 != nullptr )
    {
      if ( *v3 != 0 )
      {
        v4 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 16LL))(*v3);
        if ( v4 != nullptr )
          (**v4)(v4, 1);
      }
      j_free(v3);
    }
  }
}
