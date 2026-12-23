_DWORD *__usercall sub_100A1200@<eax>(int a1@<ebx>, _DWORD *a2@<edi>)
{
  _DWORD *i; // esi

  if ( dword_10535804 != nullptr )
    dword_10535804(0);
  for ( i = (_DWORD *)dword_1053580C; i != nullptr; i = (_DWORD *)*i )
  {
    if ( sub_100BACA0(i[2], a1) != 0 )
      break;
    if ( a2 != nullptr )
      *a2 = i;
  }
  if ( dword_10535808 != nullptr )
    dword_10535808(0);
  return i;
}
