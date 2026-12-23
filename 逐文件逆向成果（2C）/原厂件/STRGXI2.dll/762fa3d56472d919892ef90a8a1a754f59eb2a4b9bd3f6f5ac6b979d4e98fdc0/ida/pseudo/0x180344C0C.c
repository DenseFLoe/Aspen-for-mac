void __fastcall std::ios_base::_Callfns(std::ios_base *this, unsigned int a2)
{
  __int64 **i; // rbx

  for ( i = *((__int64 ***)this + 7); i != nullptr; i = (__int64 **)*i )
    ((void (__fastcall *)(_QWORD, std::ios_base *, _QWORD))i[2])(a2, this, *((unsigned int *)i + 2));
}
