// Hidden C++ exception states: #wind=1
std::filebuf *__fastcall sub_18028B060(std::filebuf *a1, _iobuf *a2)
{
  sub_180247770(a1);
  *(_QWORD *)a1 = &std::filebuf::`vftable';
  std::filebuf::_Init(a1, a2, (enum std::filebuf::_Initfl)0);
  return a1;
}
