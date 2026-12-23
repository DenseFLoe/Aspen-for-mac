__int64 __fastcall std::istreambuf_iterator<wchar_t>::operator*(std::istreambuf_iterator<wchar_t> *this)
{
  __int64 v2; // rcx
  __int16 *v3; // r8
  int v4; // edx
  __int16 v5; // ax

  if ( *((_BYTE *)this + 8) == 0 )
  {
    v2 = *(_QWORD *)this;
    if ( v2 == 0
      || ((v3 = **(__int16 ***)(v2 + 56)) == nullptr ? (v4 = 0) : (v4 = **(_DWORD **)(v2 + 80)),
          v4 <= 0 ? (v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2)) : (v5 = *v3),
          v5 == -1) )
    {
      *(_QWORD *)this = 0;
    }
    else
    {
      *((_WORD *)this + 5) = v5;
    }
    *((_BYTE *)this + 8) = 1;
  }
  return *((unsigned __int16 *)this + 5);
}
