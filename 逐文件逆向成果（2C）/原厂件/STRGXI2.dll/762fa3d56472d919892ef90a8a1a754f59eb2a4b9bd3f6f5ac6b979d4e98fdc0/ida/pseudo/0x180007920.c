__int64 __fastcall sub_180007920(char *Destination, int a2)
{
  __int64 v5; // rcx
  DWORD CurrentProcessId; // eax
  __int64 v7; // rax
  const char *v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // ebx

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2, off_180476270[0], 1756, "( %p, %d )", Destination, a2);
  if ( Destination == nullptr )
  {
    v5 = 11;
LABEL_14:
    v10 = sub_180026340(v5, 0);
    goto LABEL_15;
  }
  *Destination = 0;
  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v7 = sub_180009830(qword_1804EE9D8, CurrentProcessId);
  if ( v7 == 0 )
  {
    v5 = 4;
    goto LABEL_14;
  }
  v8 = *(const char **)(v7 + 88);
  if ( v8 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( v8[v9] != 0 );
    if ( a2 <= (int)v9 )
    {
      v5 = 3355447310LL;
      goto LABEL_14;
    }
    strncat(Destination, v8, a2 - 1);
  }
  v10 = 0;
LABEL_15:
  if ( dword_1804F2CF0 != 0 )
    v10 = 0xC8001007;
  sub_180025580(1);
  return v10;
}
