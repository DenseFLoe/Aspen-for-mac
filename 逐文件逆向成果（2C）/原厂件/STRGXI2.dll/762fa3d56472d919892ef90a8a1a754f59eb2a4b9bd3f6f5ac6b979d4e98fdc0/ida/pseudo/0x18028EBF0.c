// Hidden C++ exception states: #wind=1
std::filebuf *__fastcall sub_18028EBF0(std::filebuf *a1, char *a2)
{
  const std::locale::facet *v3; // rax
  _iobuf *v4; // [rsp+20h] [rbp-38h]
  std::locale *v5; // [rsp+30h] [rbp-28h]
  _QWORD v6[4]; // [rsp+38h] [rbp-20h] BYREF

  v6[1] = -2;
  if ( *((_QWORD *)a1 + 18) != 0 )
    return nullptr;
  v4 = (_iobuf *)sub_180344F18(a2);
  if ( v4 == nullptr )
    return nullptr;
  std::filebuf::_Init(a1, v4, (enum std::filebuf::_Initfl)1);
  v5 = sub_18028E820((__int64)a1, (std::locale *)v6);
  v3 = sub_18028AC90(v5);
  sub_18028D880(a1, (__int64)v3);
  sub_180249380(v6);
  return a1;
}
