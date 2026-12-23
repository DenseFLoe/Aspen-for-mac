void __fastcall std::ios_base::_Tidy(std::ios_base *this)
{
  __int64 **i; // rbx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx

  for ( i = *((__int64 ***)this + 7); i != nullptr; i = (__int64 **)*i )
    ((void (__fastcall *)(_QWORD, std::ios_base *, _QWORD))i[2])(0, this, *((unsigned int *)i + 2));
  v3 = *((_QWORD **)this + 6);
  if ( v3 != nullptr )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      j_free(v3);
      v3 = v4;
    }
    while ( v4 != nullptr );
  }
  v5 = *((_QWORD **)this + 7);
  *((_QWORD *)this + 6) = 0;
  if ( v5 != nullptr )
  {
    do
    {
      v6 = (_QWORD *)*v5;
      j_free(v5);
      v5 = v6;
    }
    while ( v6 != nullptr );
  }
  *((_QWORD *)this + 7) = 0;
}
