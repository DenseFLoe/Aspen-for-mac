const std::locale::facet *__fastcall std::locale::_Getfacet(std::locale *this, unsigned __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h]
  __int64 v4; // [rsp+30h] [rbp-18h]

  if ( a2 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
    v3 = 0;
  else
    v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 16LL) + 8 * a2);
  if ( v3 != 0 || *(_BYTE *)(*(_QWORD *)this + 36LL) == 0 )
    return (const std::locale::facet *)v3;
  v4 = sub_180344820();
  if ( a2 >= *(_QWORD *)(v4 + 24) )
    return nullptr;
  else
    return *(const std::locale::facet **)(*(_QWORD *)(v4 + 16) + 8 * a2);
}
