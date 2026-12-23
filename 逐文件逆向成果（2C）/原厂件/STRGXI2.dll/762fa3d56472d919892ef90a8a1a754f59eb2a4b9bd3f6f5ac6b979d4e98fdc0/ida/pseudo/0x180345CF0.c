char __fastcall std::istreambuf_iterator<char>::operator*(std::istreambuf_iterator<char> *this)
{
  __int64 v2; // rcx
  unsigned __int8 *v3; // r8
  int v4; // edx
  int v5; // eax

  if ( *((_BYTE *)this + 8) == 0 )
  {
    v2 = *(_QWORD *)this;
    if ( v2 == 0
      || ((v3 = **(unsigned __int8 ***)(v2 + 56)) == nullptr ? (v4 = 0) : (v4 = **(_DWORD **)(v2 + 80)),
          v4 <= 0 ? (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2)) : (v5 = *v3),
          v5 == -1) )
    {
      *(_QWORD *)this = 0;
    }
    else
    {
      *((_BYTE *)this + 9) = v5;
    }
    *((_BYTE *)this + 8) = 1;
  }
  return *((_BYTE *)this + 9);
}
