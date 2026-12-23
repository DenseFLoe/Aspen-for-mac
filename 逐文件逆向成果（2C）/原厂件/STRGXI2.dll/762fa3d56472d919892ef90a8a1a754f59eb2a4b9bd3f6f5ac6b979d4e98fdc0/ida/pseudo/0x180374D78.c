void _endstdio()
{
  flushall();
  if ( byte_18054FE6C != 0 )
    fcloseall();
  free(qword_18057C3D0);
  qword_18057C3D0 = nullptr;
}
