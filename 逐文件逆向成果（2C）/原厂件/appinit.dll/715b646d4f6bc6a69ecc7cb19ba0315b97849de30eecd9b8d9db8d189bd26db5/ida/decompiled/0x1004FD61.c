int __cdecl sub_1004FD61(char *Source)
{
  FILE *v1; // eax

  sub_100149D8(2, off_10405D9C[0], 343, "Entered..");
  v1 = (FILE *)sub_10050068(Source, "w+");
  if ( v1 != nullptr )
  {
    fclose(v1);
    return 0;
  }
  else
  {
    if ( *_errno() == 13 )
      sub_100149D8(2, off_10405D9C[0], 349, "Failed to create usage log file: Permission denied.");
    else
      sub_100149D8(2, off_10405D9C[0], 351, "Failed to create usage log file.");
    return -1;
  }
}
