_QWORD *__fastcall sub_1802F04B0(_QWORD *a1, char a2, char a3, __int64 a4)
{
  HANDLE EventA; // rax
  BOOL bInitialState; // [rsp+28h] [rbp-20h]
  BOOL bManualReset; // [rsp+2Ch] [rbp-1Ch]

  *a1 = 0;
  bManualReset = a2 == 1;
  bInitialState = a3 == 1;
  if ( *(_QWORD *)(a4 + 24) < 0x10u )
    EventA = CreateEventA(nullptr, bManualReset, bInitialState, (LPCSTR)a4);
  else
    EventA = CreateEventA(nullptr, bManualReset, bInitialState, *(LPCSTR *)a4);
  *a1 = EventA;
  return a1;
}
