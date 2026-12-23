__int64 __fastcall sub_1801B4460(int *a1, __int64 a2, __int64 a3, char *a4)
{
  __int64 v8; // rax
  int v9; // ebp
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  char *v14; // r8
  char *v15; // rcx
  char *v16; // rdx
  char v17; // al
  char *v18; // rcx
  char v19; // al
  char ArgList; // [rsp+20h] [rbp-28h]
  char ArgLista; // [rsp+20h] [rbp-28h]
  char *v22; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v8 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v9 = v8;
  if ( v8 == 0 )
    return 9;
  if ( a2 != 0 && a3 != 0 && a4 != nullptr )
  {
    v10 = -1;
    v11 = -1;
    do
      ++v11;
    while ( *(_BYTE *)(a2 + v11) != 0 );
    if ( v11 <= 0x4C )
    {
      do
        ++v10;
      while ( *(_BYTE *)(a3 + v10) != 0 );
      if ( v10 <= 0x14 )
      {
        v12 = sub_1801F8640(v9, (__int64)&v22);
        v13 = v12;
        if ( v12 != 0 )
        {
          sub_1801EBB00(v9, (int)&off_1804E4690, v12, 2, ArgLista);
          return v13;
        }
        else
        {
          v14 = v22;
          v15 = v22;
          v16 = (char *)(a4 - v22);
          do
          {
            v17 = *v15++;
            v15[(_QWORD)v16 - 1] = v17;
          }
          while ( v17 != 0 );
          v18 = v14 + 77;
          do
          {
            v19 = *v18++;
            v18[a4 - v14 - 1] = v19;
          }
          while ( v19 != 0 );
          *((_DWORD *)a4 + 25) = *((_DWORD *)v14 + 29);
          *((_DWORD *)a4 + 26) = *((_DWORD *)v14 + 28);
          *((_DWORD *)a4 + 27) = *((_DWORD *)v14 + 30);
          *((_DWORD *)a4 + 28) = *((_DWORD *)v14 + 31);
          return 0;
        }
      }
      else
      {
        sub_1801EBB00(v9, (int)&off_1804E4690, 20, 2, ArgList);
        return 20;
      }
    }
    else
    {
      sub_1801EBB00(v9, (int)&off_1804E4690, 18, 2, ArgList);
      return 18;
    }
  }
  else
  {
    sub_1801EBB00(v8, (int)&off_1804E4690, 11, 2, ArgList);
    return 11;
  }
}
