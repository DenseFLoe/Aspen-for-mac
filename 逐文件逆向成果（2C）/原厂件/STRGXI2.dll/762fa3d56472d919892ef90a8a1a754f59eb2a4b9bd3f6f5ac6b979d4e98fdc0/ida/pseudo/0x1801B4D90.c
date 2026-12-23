__int64 __fastcall sub_1801B4D90(int *a1, __int64 a2)
{
  __int64 v5; // rax
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // edi
  char ArgList; // [rsp+20h] [rbp-18h]
  char ArgLista; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v5 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v6 = v5;
  if ( v5 == 0 )
    return 9;
  if ( a2 != 0 && a1[264] != 0 )
  {
    v7 = sub_1801F8640(v5, (__int64)&v11);
    v8 = v7;
    if ( v7 != 0 )
    {
      sub_1801EBB00(v6, (int)&off_1804E4690, v7, 2, ArgLista);
      return v8;
    }
    else if ( (unsigned int)sub_1801B0BB0(v6, 0, *(_QWORD *)(v11 + 104)) != 0 )
    {
      sub_1801EBB00(v6, (int)&off_1804E4690, 11, 2, ArgLista);
      return 11;
    }
    else
    {
      --*(_DWORD *)(v11 + 124);
      return 0;
    }
  }
  else
  {
    sub_1801EBB00(v5, (int)&off_1804E4690, 11, 2, ArgList);
    return 11;
  }
}
