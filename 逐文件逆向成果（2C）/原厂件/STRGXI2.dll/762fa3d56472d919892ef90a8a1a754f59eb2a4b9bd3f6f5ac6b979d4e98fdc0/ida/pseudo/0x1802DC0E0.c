_QWORD *__fastcall sub_1802DC0E0(_QWORD *a1, char a2)
{
  *a1 = &ATL::CAtlStringMgr::`vftable';
  byte_18054AF41 = 0;
  if ( (a2 & 1) != 0 )
    j_free(a1);
  return a1;
}
