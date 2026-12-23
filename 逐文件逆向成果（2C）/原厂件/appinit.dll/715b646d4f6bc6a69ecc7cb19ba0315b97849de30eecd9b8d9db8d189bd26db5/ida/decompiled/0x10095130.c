void __cdecl sub_10095130(char *Destination, int a2)
{
  int v2; // eax
  unsigned __int16 *v3; // edi
  _DWORD *v4; // ebx
  int v5; // eax
  unsigned __int16 *v6; // ebx
  _DWORD *v7; // edi
  char Source[72]; // [esp+Ch] [ebp-4Ch] BYREF

  switch ( dword_1054E298[8 * a2] )
  {
    case -2:
      v5 = sub_10094CF0(a2, 0);
      v6 = (unsigned __int16 *)v5;
      if ( v5 == 0 )
      {
        memset(Source, 0, 0x46u);
LABEL_16:
        sub_100A56D0(Source, "0%s0%s", "###", "###");
        strcat_s(Destination, 0x8Cu, Source);
        return;
      }
      v7 = sub_10094EB0(v5, 0);
      memset(Source, 0, 0x46u);
      if ( v7 == nullptr )
        goto LABEL_16;
      sub_100A56D0(Source, "%d%s%ld%s", *v6, "###", *v7, "###");
      strcat_s(Destination, 0x8Cu, Source);
      if ( v7[1] == 0 )
      {
        sub_100B5F20(v6 + 4, v7);
        free(v7);
        if ( *((_DWORD *)v6 + 2) == 0 )
        {
          sub_100B5F20(&dword_1054E29C[8 * a2], v6);
          free(v6);
        }
      }
      return;
    case -1:
      memset(Source, 0, 0x46u);
      if ( word_1054E28A[16 * a2] == 1 )
        goto LABEL_3;
      goto LABEL_4;
    case 1:
      memset(Source, 0, 0x46u);
      if ( word_1054E28A[16 * a2] == 1 )
LABEL_3:
        sub_100A56D0(Source, "%ld%s", 0, "###");
      else
LABEL_4:
        sub_100A56D0(Source, "%ld%s", dword_10525184, "###");
      strcat_s(Destination, 0x8Cu, Source);
      return;
    case 2:
      goto LABEL_7;
    case 3:
      memset(Source, 0, 0x46u);
      sub_100A56D0(Source, "%ld%s", dword_10525184, "###");
      strcat_s(Destination, 0x8Cu, Source);
LABEL_7:
      v2 = sub_10094CF0(a2, 0);
      v3 = (unsigned __int16 *)v2;
      if ( v2 == 0 )
      {
        memset(Source, 0, 0x46u);
LABEL_9:
        sub_100A56D0(Source, "%s0%s0", "###", "###");
        strcat_s(Destination, 0x8Cu, Source);
        return;
      }
      v4 = sub_10094EB0(v2, 0);
      memset(Source, 0, 0x46u);
      if ( v4 == nullptr )
        goto LABEL_9;
      sub_100A56D0(Source, "%d%s%ld%s", *v3, "###", *v4, "###");
      strcat_s(Destination, 0x8Cu, Source);
      return;
    default:
      return;
  }
}
