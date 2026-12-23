int __usercall sub_100A6A40@<eax>(
        const char *a1@<ecx>,
        int *a2@<ebx>,
        char *a3,
        char *Source,
        int a5,
        unsigned __int16 *a6)
{
  void *v6; // esi
  int v8; // esi
  bool v9; // cc
  const char *v10; // edi
  int v11; // eax
  __int16 v12; // si
  int v13; // eax
  int v14; // [esp+8h] [ebp-898h]
  char v16[64]; // [esp+10h] [ebp-890h] BYREF
  _BYTE v17[72]; // [esp+50h] [ebp-850h] BYREF
  _BYTE v18[52]; // [esp+98h] [ebp-808h] BYREF
  char Destination[999]; // [esp+CCh] [ebp-7D4h] BYREF
  char v20; // [esp+4B3h] [ebp-3EDh]
  _BYTE v21[1000]; // [esp+4B4h] [ebp-3ECh] BYREF

  v6 = (void *)sub_100B6790(a3);
  if ( v6 == nullptr )
    return 66;
  if ( sub_100B65A0("###", 3, v6, v16, v18, v17) != 0 )
  {
    free(v6);
    return 66;
  }
  free(v6);
  v16[63] = 0;
  if ( strcmp(v16, "error") == 0 )
    return 1;
  if ( sub_100B65A0("!!!", 2, v17, Destination, v21) != 0 )
    return 66;
  v20 = 0;
  if ( Source != nullptr && strlen(Source) != 0 && strcmp(Destination, Source) != 0 )
    strcpy_s(Destination, 0x40u, Source);
  v8 = 0;
  v9 = *a2 <= 0;
  v20 = 0;
  v14 = 1;
  if ( !v9 )
  {
    v10 = a1;
    do
    {
      if ( v14 != 1 )
        break;
      if ( strcmp(Destination, v10) == 0 )
        v14 = 0;
      ++v8;
      v10 += 66;
    }
    while ( v8 < *a2 );
  }
  if ( (v21[999] = 0, v14 != 0)
    && ((v11 = unknown_libname_126(v21), v12 = v11, a5 != 4) || v11 > 0)
    && ((strcpy_s((char *)&a1[66 * *a2], 0x40u, Destination),
         *(_WORD *)&a1[66 * *a2 + 64] = v12,
         ++*a2,
         v13 = *a2,
         a5 == 1)
     || v13 == *a6
     || a5 == 4 && *(_WORD *)&a1[66 * v13 - 2] != 0) )
  {
    return 0;
  }
  else
  {
    return 1;
  }
}
