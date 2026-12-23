void sub_101D2010()
{
  _DWORD *i; // eax

  for ( i = (_DWORD *)sub_10147B90((int *)dword_1053E4F0); i != nullptr; i = (_DWORD *)sub_10147B90((int *)dword_1053E4F0) )
    sub_10142760(i);
  sub_10147A00((void **)dword_1053E4F0);
  dword_1053E4F0 = nullptr;
}
