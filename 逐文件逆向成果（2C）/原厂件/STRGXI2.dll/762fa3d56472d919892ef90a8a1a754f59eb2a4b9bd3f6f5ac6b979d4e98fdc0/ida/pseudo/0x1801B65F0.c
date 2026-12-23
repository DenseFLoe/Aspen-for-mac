__int64 __fastcall sub_1801B65F0(unsigned int a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax

  if ( a1 > 0x63 )
    return 9;
  v1 = (__int64)(int)a1 << 6;
  v2 = *(_QWORD *)((char *)&unk_180576120 + v1 + 8);
  *(_DWORD *)((char *)&unk_180576120 + v1) = 0;
  if ( v2 != 0 )
  {
    if ( *(int *)(v2 + 124) > 0 )
    {
      do
      {
        free(*(void **)(*(_QWORD *)((char *)&unk_180576120 + v1 + 8)
                      + 8LL * *(int *)(*(_QWORD *)((char *)&unk_180576120 + v1 + 8) + 124LL)
                      - 8));
        *(_QWORD *)(*(_QWORD *)((char *)&unk_180576120 + v1 + 8)
                  + 8LL * (int)(*(_DWORD *)(*(_QWORD *)((char *)&unk_180576120 + v1 + 8) + 124LL))--
                  - 8) = 0;
      }
      while ( *(int *)(*(_QWORD *)((char *)&unk_180576120 + v1 + 8) + 124LL) > 0 );
    }
    free(*(void **)((char *)&unk_180576120 + v1 + 8));
    *(_QWORD *)((char *)&unk_180576120 + v1 + 8) = 0;
  }
  *(_QWORD *)((char *)&unk_180576120 + v1 + 16) = 0;
  *(_QWORD *)((char *)&unk_180576120 + v1 + 24) = 0;
  *(_QWORD *)((char *)&unk_180576120 + v1 + 32) = 0;
  *(_QWORD *)((char *)&unk_180576120 + v1 + 40) = 0;
  *(_QWORD *)((char *)&unk_180576120 + v1 + 48) = 0;
  return 0;
}
