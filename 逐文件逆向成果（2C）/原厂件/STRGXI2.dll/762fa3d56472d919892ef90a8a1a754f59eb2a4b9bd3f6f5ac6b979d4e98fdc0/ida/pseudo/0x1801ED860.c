__int64 __fastcall sub_1801ED860(__int64 a1, __int64 a2)
{
  char *v3; // rax
  char v4; // cl

  if ( a1 == 0 )
    return 817;
  v3 = (char *)(a1 + 15668);
  if ( a1 == -15668 )
  {
    do
    {
      v4 = *v3++;
      v3[a2 - 1] = v4;
    }
    while ( v4 != 0 );
  }
  return 0;
}
