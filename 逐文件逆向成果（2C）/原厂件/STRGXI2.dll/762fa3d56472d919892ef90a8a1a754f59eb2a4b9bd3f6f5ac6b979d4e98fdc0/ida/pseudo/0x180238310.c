_QWORD *__fastcall sub_180238310(_QWORD *a1, char a2)
{
  sub_180238270(a1);
  if ( (a2 & 1) != 0 )
    j_free(a1);
  return a1;
}
