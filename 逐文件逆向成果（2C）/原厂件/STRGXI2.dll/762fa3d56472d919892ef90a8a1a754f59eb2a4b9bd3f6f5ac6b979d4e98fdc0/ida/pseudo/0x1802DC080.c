_QWORD *__fastcall sub_1802DC080(_QWORD *a1, char a2)
{
  *a1 = &std::num_get<char,std::istreambuf_iterator<char>>::`vftable';
  *a1 = &std::locale::facet::`vftable';
  *a1 = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_free(a1);
  return a1;
}
