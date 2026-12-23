int __cdecl sub_10013089(char *Destination, int Size)
{
  char *v2; // edi
  int v4; // esi

  if ( Destination == nullptr || Size <= 0 )
    return sub_1001E2E2(11);
  v2 = (char *)sub_10014645(0x400u);
  if ( v2 == nullptr )
    return sub_1001E2E2(-939519993);
  sub_100149D8(2, off_103ECFE0[0], 985, "Entered");
  v4 = sub_1001323B("011", "oil", (int)"LM8.3", (int)"getLeader", (int)"dummy", v2, 0, (int)"dummy", 1);
  if ( v4 == 0 )
  {
    if ( strcmp(v2, "different application") == 0 )
    {
      memset(Destination, 0, Size);
      strncpy(Destination, "Unknown", Size - 1);
      v4 = 53;
    }
    else
    {
      memset(Destination, 0, Size);
      strncpy(Destination, v2, Size - 1);
      v4 = 0;
      if ( (int)strlen(v2) > Size )
        v4 = -939519986;
    }
  }
  if ( strcmp(v2, "unknown_leader") == 0 )
    v4 = 47;
  if ( strcmp(v2, "NON_REDUNDANT_SERVER") == 0 )
    v4 = 53;
  if ( strcmp(v2, "SERVER_SYNC_IN_PROGRESS") == 0 )
    v4 = 82;
  if ( strcmp(v2, "NON_REDUNDANT_FEATURE") == 0 )
    v4 = 65;
  if ( strcmp(v2, "DIFF_LIB_VER") == 0 )
    v4 = 52;
  free(v2);
  if ( v4 != 0 )
    return sub_1001E2E2(v4);
  sub_100149D8(2, off_103ECFE0[0], 1037, "Leaving , no errors");
  return 0;
}
