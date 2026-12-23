char *__fastcall sub_180035770(_BYTE *a1, int a2, __int64 a3, __int64 a4)
{
  int v7; // edi
  int *v8; // rbx
  _BYTE *v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rax
  bool v12; // zf
  char *v13; // rdi
  char Source[7504]; // [rsp+20h] [rbp-1D78h] BYREF
  int v15; // [rsp+1DA8h] [rbp+10h] BYREF
  __int64 v16; // [rsp+1DB0h] [rbp+18h]
  __int64 v17; // [rsp+1DB8h] [rbp+20h]

  v15 = a2;
  v16 = a3;
  v17 = a4;
  memset(Source, 0, 0x1D4Cu);
  if ( a2 != 0 )
  {
    v7 = 1;
    if ( a2 >= 1 )
    {
      v8 = &v15;
      do
      {
        v9 = *((_BYTE **)v8 + 1);
        v8 += 2;
        if ( v9 != nullptr && *v9 != 0 )
          sub_18002F7A0(Source, v9, 7500);
        sub_18002F7A0(Source, a1, 7500);
        ++v7;
      }
      while ( v7 <= v15 );
    }
    v10 = -1;
    v11 = -1;
    do
      v12 = Source[++v11] == 0;
    while ( !v12 );
    v13 = (char *)sub_180025470((unsigned int)(v11 + 1));
    if ( v13 != nullptr )
    {
      do
        v12 = Source[++v10] == 0;
      while ( !v12 );
      strncpy(v13, Source, v10 + 1);
    }
    return v13;
  }
  else
  {
    if ( (unsigned int)sub_180008D00() == 1038 )
      sub_180025630(4u, off_180491FF0[0], 248, (const char *)0x203);
    return nullptr;
  }
}
