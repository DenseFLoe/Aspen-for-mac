__int64 sub_18013E420()
{
  _QWORD *v0; // rax

  v0 = qword_18053C440;
  do
  {
    if ( *v0 != 0 )
      *v0 = 0;
    ++v0;
  }
  while ( (__int64)v0 < (__int64)&dword_18053E380 );
  dword_18053C430 = 0;
  return sub_1801466B0(0, &dword_18053E380);
}
