__int64 __fastcall sub_1802A0DD0(__int64 (__fastcall ****a1)(_QWORD, _QWORD, _QWORD), __int64 a2, _QWORD *a3)
{
  unsigned int v4; // [rsp+20h] [rbp-18h]

  v4 = 0x80004002;
  if ( a3 != nullptr )
  {
    if ( (unsigned __int8)sub_1802A12C0(a2, &unk_1803DFD60) != 0 )
    {
      *a3 = a1;
      ((void (__fastcall *)(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*a1)[1])(a1);
      return 0;
    }
    else
    {
      return (unsigned int)(**a1[4])(a1[4], a2, a3);
    }
  }
  return v4;
}
