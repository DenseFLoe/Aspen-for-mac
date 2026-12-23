__int64 __fastcall sub_1801B59D0(int *a1, char *a2, __int64 a3, char *a4)
{
  __int64 v9; // rax
  int v10; // edi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // r15d
  int v15; // eax
  unsigned int v16; // r14d
  __int64 v17; // rcx
  char v18; // al
  int v19; // eax
  unsigned int v20; // ebx
  char *v21; // rdx
  char *v22; // rcx
  char *v23; // r8
  char v24; // al
  char *v25; // rcx
  char v26; // al
  char ArgList; // [rsp+20h] [rbp-48h]
  char ArgLista; // [rsp+20h] [rbp-48h]
  __int64 v29; // [rsp+30h] [rbp-38h]
  char *v30; // [rsp+70h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v9 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v10 = v9;
  if ( v9 == 0 )
    return 9;
  if ( a2 != nullptr && a3 != 0 && a4 != nullptr )
  {
    if ( (unsigned int)sub_1801F8E30(a3) != 0 )
    {
LABEL_9:
      sub_1801EBB00(v10, (int)&off_1804E4690, 11, 2, ArgList);
      return 11;
    }
    v11 = -1;
    v12 = -1;
    do
      ++v12;
    while ( *(_BYTE *)(a3 + v12) != 0 );
    if ( v12 <= 0x3C )
    {
      do
        ++v11;
      while ( a4[v11] != 0 );
      if ( v11 <= 0x9C4 )
      {
        if ( a1[264] == 0 )
          goto LABEL_9;
        v13 = sub_1801F8640(v10, (__int64)&v30);
        v14 = v13;
        if ( v13 != 0 )
        {
          sub_1801EBB00(v10, (int)&off_1804E4690, v13, 2, ArgLista);
          return v14;
        }
        else
        {
          v15 = sub_1801F87C0(v10);
          v16 = v15;
          if ( v15 != 0 )
          {
            sub_1801EBB00(v10, (int)&off_1804E4690, v15, 2, ArgLista);
            return v16;
          }
          else
          {
            v17 = v29 + 61;
            do
            {
              v18 = *a4;
              ++v17;
              ++a4;
              *(_BYTE *)(v17 - 1) = v18;
            }
            while ( v18 != 0 );
            v19 = sub_1801F7750(v10);
            v20 = v19;
            if ( v19 != 0 )
            {
              sub_1801EBB00(v10, (int)&off_1804E4690, v19, 2, ArgLista);
              return v20;
            }
            else
            {
              v21 = v30;
              v22 = v30;
              v23 = (char *)(a2 - v30);
              do
              {
                v24 = *v22++;
                v22[(_QWORD)v23 - 1] = v24;
              }
              while ( v24 != 0 );
              v25 = v21 + 77;
              do
              {
                v26 = *v25++;
                v25[a2 - v21 - 1] = v26;
              }
              while ( v26 != 0 );
              *((_DWORD *)a2 + 25) = *((_DWORD *)v21 + 29);
              *((_DWORD *)a2 + 27) = *((_DWORD *)v21 + 30);
              *((_DWORD *)a2 + 26) = *((_DWORD *)v21 + 28);
              *((_DWORD *)a2 + 28) = *((_DWORD *)v21 + 31);
              return 0;
            }
          }
        }
      }
      else
      {
        sub_1801EBB00(v10, (int)&off_1804E4690, 21, 2, ArgList);
        return 21;
      }
    }
    else
    {
      sub_1801EBB00(v10, (int)&off_1804E4690, 16, 2, ArgList);
      return 16;
    }
  }
  else
  {
    sub_1801EBB00(v9, (int)&off_1804E4690, 11, 2, ArgList);
    return 11;
  }
}
