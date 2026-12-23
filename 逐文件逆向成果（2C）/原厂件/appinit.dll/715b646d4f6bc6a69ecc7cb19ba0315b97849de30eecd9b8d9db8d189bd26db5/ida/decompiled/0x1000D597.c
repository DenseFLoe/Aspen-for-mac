int __cdecl sub_1000D597()
{
  DWORD CurrentProcessId_0; // edi
  int v1; // eax
  DWORD *v2; // esi
  void *v4; // edi

  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  if ( sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0) == 0 )
  {
    v1 = sub_10014645(0xD8u);
    v2 = (DWORD *)v1;
    if ( v1 == 0 )
      return -1;
    sub_10022554(&dword_104F3BD4, v1);
    memset(v2, 0, 0xD8u);
    *v2 = CurrentProcessId_0;
    v2[6] = 1;
    v2[3] = 0;
    v2[4] = CurrentProcessId_0 + ((unsigned int)j_unknown_libname_169(0) << 16);
    sub_1001E204(v2 + 7);
    v2[10] = 0xFFFFFFFF;
    v2[11] = 0xFFFFFFFF;
    v2[8] = 0;
    v2[9] = 0;
    v2[5] = 0;
    v2[13] = 0;
    v2[12] = 5093;
    v2[14] = 0;
    v2[15] = 3;
    v2[16] = 9;
    v2[17] = 30;
    v2[18] = 0;
    v2[34] = 0;
    sub_10022764(v2 + 19);
    v2[20] = 0;
    v2[21] = 0;
    v2[22] = 0;
    v2[23] = 0;
    v2[24] = 0xFFFFFFFF;
    v2[25] = 0;
    v2[26] = 0;
    v2[27] = 0;
    dword_104F4FDC = 0;
    v2[28] = 0;
    v2[29] = 0;
    v2[30] = 0;
    v2[31] = 1;
    v2[33] = 0;
    v4 = (void *)sub_10013860("VMN_215C_CLTRC");
    if ( v4 != nullptr )
      v2[10] = 2;
    v2[35] = 1;
    memset(v2 + 36, 0, 0x20u);
    memset(v2 + 44, 0, 0x20u);
    v2[52] = 0;
    if ( v4 != nullptr )
      free(v4);
  }
  return 0;
}
