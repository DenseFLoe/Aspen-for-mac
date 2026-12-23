__int64 __fastcall std::ios_base::setf(std::ios_base *this, __int16 a2, int a3)
{
  unsigned int v4; // [rsp+0h] [rbp-18h]

  v4 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 6) = (unsigned __int16)(a3 & a2) | ~a3 & v4;
  return v4;
}
