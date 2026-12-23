__int64 __fastcall sub_180064F30(unsigned int a1)
{
  __int64 v1; // rax

  v1 = qword_1804FC650[a1];
  if ( v1 != 0 && a1 <= 0x7CF )
    return *(_QWORD *)(v1 + 28048);
  else
    return -1;
}
