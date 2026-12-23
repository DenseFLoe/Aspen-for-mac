int __fastcall sub_18004E320(char *Source, __int64 a2, int a3, int a4, _DWORD *a5)
{
  const char **v5; // rsi
  char *v6; // rbp
  int v10; // ebx
  __int64 v11; // rbx
  __int64 v12; // rax
  int result; // eax
  char *v15; // rax
  const char *v16; // rax
  int v17; // [rsp+28h] [rbp-30h]

  v5 = (const char **)qword_1804FA608;
  v6 = nullptr;
  if ( dword_1804FA610 <= 0 )
  {
    if ( Source == nullptr )
      goto LABEL_17;
    if ( a5 == nullptr )
      goto LABEL_17;
    v11 = -1;
    v12 = -1;
    do
      ++v12;
    while ( Source[v12] != 0 );
    if ( (unsigned int)(v12 - 1) <= 0x3FE )
    {
      sub_180025630(2u, off_180497BA0[0], 463, "Called with store name %s, store property %d", Source, a3);
      if ( v5 != nullptr )
      {
        result = stricmp(*v5, Source);
        if ( result == 0 )
        {
          *((_DWORD *)v5 + 4) = a3;
          *a5 = 0;
          return result;
        }
      }
      v5 = (const char **)sub_180025470(0x28u);
      while ( Source[++v11] != 0 )
        ;
      v15 = (char *)sub_180025470((unsigned int)(v11 + 2));
      v6 = v15;
      if ( v5 != nullptr && v15 != nullptr )
      {
        memset(v15, 0, (int)v11 + 2);
        strncpy(v6, Source, (int)v11 + 1);
        ++dword_1804FA610;
        v5[1] = nullptr;
        *((_DWORD *)v5 + 5) = 0;
        v5[4] = nullptr;
        *v5 = v6;
        *((_DWORD *)v5 + 4) = a3;
        *((_DWORD *)v5 + 6) = a4;
        *a5 = 0;
        v17 = *((_DWORD *)v5 + 4);
        v16 = *v5;
        qword_1804FA608 = v5;
        sub_180025630(2u, off_180497BA0[0], 518, "license store set to %s with store property %u", v16, v17);
        return 0;
      }
      v10 = 903;
    }
    else
    {
LABEL_17:
      v10 = 901;
    }
  }
  else
  {
    v10 = 936;
  }
  if ( v5 != nullptr )
    free(v5);
  if ( v6 != nullptr )
    free(v6);
  sub_18009EAE0();
  return v10;
}
