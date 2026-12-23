__int64 __fastcall sub_18008FE90(int *a1, char *a2, __int64 a3, char *a4)
{
  __int64 v9; // rax
  __int64 v10; // rdi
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
  __int64 v27; // [rsp+30h] [rbp-38h]
  char *v28; // [rsp+70h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v9 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v10 = v9;
  if ( v9 == 0 )
    return 9;
  if ( a2 != nullptr && a3 != 0 && a4 != nullptr )
  {
    if ( (unsigned int)sub_180106B50(a3) != 0 )
    {
LABEL_9:
      sub_180081F10(v10, (__int64)&off_1804ABC30, 11, 2);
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
        v13 = sub_180106360(v10, (__int64)&v28);
        v14 = v13;
        if ( v13 != 0 )
        {
          sub_180081F10(v10, (__int64)&off_1804ABC30, v13, 2);
          return v14;
        }
        else
        {
          v15 = sub_1801064E0(v10);
          v16 = v15;
          if ( v15 != 0 )
          {
            sub_180081F10(v10, (__int64)&off_1804ABC30, v15, 2);
            return v16;
          }
          else
          {
            v17 = v27 + 61;
            do
            {
              v18 = *a4;
              ++v17;
              ++a4;
              *(_BYTE *)(v17 - 1) = v18;
            }
            while ( v18 != 0 );
            v19 = sub_180105470(v10);
            v20 = v19;
            if ( v19 != 0 )
            {
              sub_180081F10(v10, (__int64)&off_1804ABC30, v19, 2);
              return v20;
            }
            else
            {
              v21 = v28;
              v22 = v28;
              v23 = (char *)(a2 - v28);
              do
              {
                v24 = *v22++;
                v22[(_QWORD)v23 - 1] = v24;
              }
              while ( v24 != 0 );
              v25 = v21 + 72;
              do
              {
                v26 = *v25++;
                v25[a2 - v21 - 1] = v26;
              }
              while ( v26 != 0 );
              *((_DWORD *)a2 + 24) = *((_DWORD *)v21 + 27);
              *((_DWORD *)a2 + 26) = *((_DWORD *)v21 + 28);
              *((_DWORD *)a2 + 25) = *((_DWORD *)v21 + 26);
              *((_DWORD *)a2 + 27) = *((_DWORD *)v21 + 29);
              return 0;
            }
          }
        }
      }
      else
      {
        sub_180081F10(v10, (__int64)&off_1804ABC30, 21, 2);
        return 21;
      }
    }
    else
    {
      sub_180081F10(v10, (__int64)&off_1804ABC30, 16, 2);
      return 16;
    }
  }
  else
  {
    sub_180081F10(v9, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
