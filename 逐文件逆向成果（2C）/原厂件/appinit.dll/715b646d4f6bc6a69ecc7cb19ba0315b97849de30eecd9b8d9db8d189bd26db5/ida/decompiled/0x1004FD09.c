int __cdecl sub_1004FD09(char *Source)
{
  int v1; // esi
  FILE *v2; // edi

  v1 = 0;
  sub_100149D8(2, off_10405D98[0], 289, "Entered..");
  v2 = (FILE *)sub_10050068(Source, "r");
  if ( v2 != nullptr )
  {
    v1 = 1;
    sub_100149D8(2, off_10405D98[0], 295, "Usage file already exists..");
    fclose(v2);
  }
  return v1;
}
