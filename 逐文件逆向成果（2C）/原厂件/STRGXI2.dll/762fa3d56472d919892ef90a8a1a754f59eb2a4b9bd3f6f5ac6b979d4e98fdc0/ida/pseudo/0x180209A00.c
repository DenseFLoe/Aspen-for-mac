__int64 sub_180209A00()
{
  unsigned int v0; // ebx

  dword_18055FF50 = 0;
  if ( qword_180551250 != nullptr )
    v0 = qword_180551250(&byte_180560220);
  else
    v0 = 3525;
  sub_1801AADE0(2u, off_1804E4FB8[0], 721, "CPD cleanup device returned with code %d ", v0);
  return sub_180209A70(v0);
}
