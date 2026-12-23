int __cdecl VLSsetCustomExFunc(int a1)
{
  DWORD CurrentProcessId_0; // eax
  int v3; // eax
  int v4; // eax
  int v5; // esi
  int v6; // eax

  if ( sub_10014664(1) != 0 )
    return 133;
  sub_100149D8(2, off_103ECE3C[0], 2672, "Entered");
  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  v3 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  if ( v3 == 0 )
  {
    v6 = sub_1001E2E2(-939519993);
    goto LABEL_7;
  }
  *(_DWORD *)(v3 + 128) = a1;
  v4 = sub_1000D0C9();
  v5 = v4;
  if ( v4 != 0 )
  {
    v6 = sub_1001E2E2(v4);
LABEL_7:
    v5 = v6;
  }
  if ( dword_104F6D8C != 0 )
    v5 = -939519993;
  sub_10014704(1);
  return v5;
}
