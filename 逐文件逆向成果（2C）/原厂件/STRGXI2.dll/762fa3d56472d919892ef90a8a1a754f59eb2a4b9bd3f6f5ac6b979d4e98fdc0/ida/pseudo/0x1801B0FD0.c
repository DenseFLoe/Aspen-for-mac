__int64 __fastcall sub_1801B0FD0(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rax
  char v11; // [rsp+20h] [rbp-8h]

  if ( a3 == 0 )
    return 194;
  v8 = sub_18019E280(0x18u);
  v9 = v8;
  if ( v8 != nullptr )
  {
    *v8 = a4;
    if ( *(_QWORD *)(a3 + 8) == 0 )
    {
      *(_QWORD *)(a3 + 24) = v8;
      *(_QWORD *)(a3 + 16) = v8;
      *(_QWORD *)(a3 + 8) = v8;
      v8[2] = 0;
      v8[1] = 0;
    }
    else
    {
      v8[1] = *(_QWORD *)(a3 + 24);
      v8[2] = *(_QWORD *)(*(_QWORD *)(a3 + 24) + 16LL);
      *(_QWORD *)(*(_QWORD *)(a3 + 24) + 16LL) = v8;
      v10 = v8[2];
      if ( v10 != 0 )
        *(_QWORD *)(v10 + 8) = v9;
      else
        *(_QWORD *)(a3 + 16) = v9;
    }
    ++*(_DWORD *)(a3 + 32);
    *(_QWORD *)(a3 + 24) = v9;
    return 0;
  }
  else
  {
    sub_1801EBB00(a1, (int)&off_1804E2F50, 121, 2, v11);
    return 121;
  }
}
