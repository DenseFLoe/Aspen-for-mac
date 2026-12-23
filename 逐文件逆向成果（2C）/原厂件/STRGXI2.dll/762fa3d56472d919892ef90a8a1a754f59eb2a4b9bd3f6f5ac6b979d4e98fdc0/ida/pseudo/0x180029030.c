__int64 __fastcall sub_180029030(char *a1)
{
  CHAR *v2; // rax
  CHAR *v3; // rcx
  signed __int64 v4; // rbx
  CHAR v5; // dl

  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2u, off_180479298[0], 216, aEntered_10);
  strcpy(a1, "local");
  v2 = sub_180027CF0(aDisplay);
  if ( v2 != nullptr )
  {
    v3 = v2;
    v4 = a1 - v2;
    do
    {
      v5 = *v3++;
      v3[v4 - 1] = v5;
    }
    while ( v5 != 0 );
    free(v2);
  }
  return 0;
}
