__int64 __fastcall std::ios_base::width(std::ios_base *this, __int64 a2)
{
  __int64 v3; // [rsp+0h] [rbp-18h]

  v3 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = a2;
  return v3;
}
