_QWORD *__fastcall sub_180247770(_QWORD *a1)
{
  std::locale *v2; // [rsp+20h] [rbp-18h]
  std::locale *v3; // [rsp+28h] [rbp-10h]

  *a1 = &std::streambuf::`vftable';
  v2 = (std::locale *)operator new(8u);
  if ( v2 != nullptr )
    v3 = std::locale::locale(v2);
  else
    v3 = nullptr;
  a1[12] = v3;
  sub_18024E530(a1);
  return a1;
}
