char *__fastcall sub_180033F10(char *a1, _BYTE *a2)
{
  _QWORD *v2; // rdi
  char *v5; // r9
  unsigned __int8 *v6; // rax
  int v7; // ecx
  int v8; // edx
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  DWORD CurrentProcessId; // eax
  __int64 v13; // rax
  int v14; // ecx

  v2 = qword_1804F68C8;
  v5 = (char *)qword_1804F68C8;
  if ( qword_1804F68C8 == nullptr )
  {
LABEL_8:
    v9 = sub_180025470(0x68u);
    v10 = v9;
    if ( v9 == nullptr )
      return nullptr;
    sub_18002F740(v9, a1, 70);
    sub_18002F740((char *)v10 + 70, a2, 12);
    v10[12] = 0;
    v11 = sub_180008830();
    if ( v11 == 0 )
    {
      if ( (unsigned int)sub_180008F80() != 0 )
      {
LABEL_18:
        free(v10);
        return nullptr;
      }
      v11 = sub_180008830();
    }
    CurrentProcessId = j_GetCurrentProcessId();
    v13 = sub_180009830(v11, CurrentProcessId);
    if ( v13 != 0 )
    {
      v14 = *(_DWORD *)(v13 + 152);
      *((_DWORD *)v10 + 22) = 10;
      *((_DWORD *)v10 + 21) = v14;
      *((_DWORD *)v10 + 23) = *(_DWORD *)(v13 + 108);
      if ( v2 != nullptr )
        v2[12] = v10;
      else
        qword_1804F68C8 = v10;
      return (char *)v10;
    }
    goto LABEL_18;
  }
  while ( 1 )
  {
    if ( strcmp(v5, a1) == 0 )
    {
      v6 = (unsigned __int8 *)(v5 + 70);
      do
      {
        v7 = v6[a2 - (v5 + 70)];
        v8 = *v6 - v7;
        if ( v8 != 0 )
          break;
        ++v6;
      }
      while ( v7 != 0 );
      if ( v8 == 0 )
        return v5;
    }
    v2 = v5;
    v5 = *((char **)v5 + 12);
    if ( v5 == nullptr )
      goto LABEL_8;
  }
}
