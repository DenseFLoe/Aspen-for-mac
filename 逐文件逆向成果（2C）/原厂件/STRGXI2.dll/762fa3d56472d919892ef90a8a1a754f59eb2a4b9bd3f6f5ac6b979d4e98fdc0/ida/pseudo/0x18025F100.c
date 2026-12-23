// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18025F100(unsigned int a1, unsigned __int8 a2)
{
  _QWORD *v3; // [rsp+20h] [rbp-38h]
  __int64 v5; // [rsp+30h] [rbp-28h]

  v5 = 0;
  if ( a1 != 0 )
  {
    v3 = operator new(0x48u);
    if ( v3 != nullptr )
      return sub_180241180(v3, a1, a2);
    else
      return nullptr;
  }
  return (_QWORD *)v5;
}
