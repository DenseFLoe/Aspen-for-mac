std::_Fac_node *__fastcall std::_Fac_node::`scalar deleting destructor'(std::_Fac_node *this, char a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rax

  v4 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
  if ( v4 != nullptr )
    (**v4)(v4, 1);
  if ( (a2 & 1) != 0 )
    j_free(this);
  return this;
}
