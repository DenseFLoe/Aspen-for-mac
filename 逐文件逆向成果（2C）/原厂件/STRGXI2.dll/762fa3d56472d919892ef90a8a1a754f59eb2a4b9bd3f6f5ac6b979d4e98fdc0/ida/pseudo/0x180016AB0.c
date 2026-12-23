__int64 __fastcall sub_180016AB0(__int16 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // ebp
  int v5; // esi
  void *v6; // rbx
  _WORD *v7; // rax

  v2 = a2;
  if ( a2 == 0 )
    return 0;
  while ( 1 )
  {
    v4 = *(_DWORD *)(v2 + 12);
    v5 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 4LL);
    v6 = calloc(1u, 0x30u);
    if ( v6 == nullptr )
      break;
    v7 = calloc(1u, 0x10u);
    if ( v7 == nullptr )
    {
      free(v6);
      return 8;
    }
    *v7 = 2;
    v7[1] = a1;
    *((_DWORD *)v7 + 1) = v5;
    *((_DWORD *)v6 + 1) = 2;
    *((_DWORD *)v6 + 2) = 2;
    *((_DWORD *)v6 + 3) = v4;
    *((_QWORD *)v6 + 2) = 16;
    *((_QWORD *)v6 + 4) = v7;
    *((_QWORD *)v6 + 5) = *(_QWORD *)(v2 + 40);
    *(_QWORD *)(v2 + 40) = v6;
    v2 = *((_QWORD *)v6 + 5);
    if ( v2 == 0 )
      return 0;
  }
  return 8;
}
