__int64 sub_18004E610()
{
  _QWORD *v0; // rbx

  v0 = qword_1804FA608;
  if ( qword_1804FA608 != nullptr )
  {
    if ( *(_QWORD *)qword_1804FA608 != 0 )
    {
      free(*(void **)qword_1804FA608);
      *v0 = 0;
    }
    free(v0);
    qword_1804FA608 = nullptr;
  }
  dword_1804FA610 = 0;
  qword_1804FA618 = 0;
  sub_18009EAE0();
  return 0;
}
