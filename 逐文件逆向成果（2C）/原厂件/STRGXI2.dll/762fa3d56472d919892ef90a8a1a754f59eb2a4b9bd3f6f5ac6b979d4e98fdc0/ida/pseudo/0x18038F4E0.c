int __fastcall un_inc_0(int a1, FILE *a2)
{
  int result; // eax

  if ( a1 != -1 )
    return ungetc_nolock(a1, a2);
  return result;
}
