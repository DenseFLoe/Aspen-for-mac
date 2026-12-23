__int64 __fastcall get_int_arg(_QWORD *a1)
{
  *a1 += 8LL;
  return *(unsigned int *)(*a1 - 8LL);
}
