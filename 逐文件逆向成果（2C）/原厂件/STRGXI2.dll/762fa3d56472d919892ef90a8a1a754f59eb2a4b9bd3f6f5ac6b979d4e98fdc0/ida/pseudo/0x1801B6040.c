__int64 __fastcall sub_1801B6040(int *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v8; // rax
  int v9; // ebx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  char ArgList; // [rsp+20h] [rbp-28h]
  char ArgLista; // [rsp+20h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v8 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v9 = v8;
  if ( v8 == 0 )
    return 9;
  if ( a2 != 0 && a3 != 0 )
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
        v12 = sub_1801F8640(v9, (__int64)&v16);
        v13 = v12;
        if ( v12 != 0 || (v12 = sub_1801F7750(v9), v13 = v12, v12 != 0) )
        {
          sub_1801EBB00(v9, (int)&off_1804E4690, v12, 2, ArgLista);
          return v13;
        }
        else
        {
          *a4 = *(_DWORD *)(v16 + 116);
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
