LPSECURITY_ATTRIBUTES __thiscall sub_101F3EF0(_DWORD *this)
{
  void (__stdcall ***v2)(_DWORD, void *, int *); // edx
  int v3; // eax
  void (__stdcall **v4)(_DWORD, void *, int *); // eax
  int v5; // eax
  LPSECURITY_ATTRIBUTES v6; // esi
  char *EventW; // eax
  void *v8; // ecx
  char *v9; // esi
  char *v10; // eax
  char *v11; // ebx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int pExceptionObject[4]; // [esp+10h] [ebp-30h] BYREF
  int v17; // [esp+20h] [ebp-20h] BYREF
  int v18; // [esp+24h] [ebp-1Ch] BYREF
  char *v19; // [esp+28h] [ebp-18h] BYREF
  LPSECURITY_ATTRIBUTES lpEventAttributes; // [esp+2Ch] [ebp-14h] BYREF
  int v21; // [esp+3Ch] [ebp-4h]

  v2 = (void (__stdcall ***)(_DWORD, void *, int *))*this;
  lpEventAttributes = nullptr;
  v21 = 0;
  if ( v2 != nullptr )
  {
    v4 = *v2;
    v18 = 0;
    (*v4)(v2, &unk_103CACDC, &v18);
    v3 = v18;
  }
  else
  {
    v3 = 0;
  }
  v17 = v3;
  v21 = 1;
  v5 = (*(int (__stdcall **)(int, LPSECURITY_ATTRIBUTES *))(*(_DWORD *)v3 + 28))(v3, &lpEventAttributes);
  if ( v5 < 0 )
    sub_101F2A30(v5);
  v21 = -1;
  sub_101F2080(&v17);
  v6 = lpEventAttributes;
  if ( lpEventAttributes == nullptr )
  {
    EventW = (char *)CreateEventW(nullptr, true, false, nullptr);
    v9 = EventW;
    if ( EventW == nullptr )
      sub_101F2E80(v8);
    v19 = EventW;
    lpEventAttributes = nullptr;
    v21 = 2;
    v10 = (char *)operator new(0x10u);
    lpEventAttributes = (LPSECURITY_ATTRIBUTES)v10;
    v11 = v10 + 8;
    *((_DWORD *)v10 + 1) = 1;
    *((_DWORD *)v10 + 2) = v9;
    *((_DWORD *)v10 + 3) = 0;
    _InterlockedExchangeAdd((volatile signed __int32 *)&unk_1053F370, 1u);
    *(_DWORD *)v10 = &off_103CAB6C;
    v19 = v10;
    lpEventAttributes = (LPSECURITY_ATTRIBUTES)(v10 + 8);
    LOBYTE(v21) = 4;
    v12 = (*(int (__stdcall **)(_DWORD, char *))(*(_DWORD *)*this + 24))(*this, v10);
    if ( v12 < 0 )
      sub_101F2A30(v12);
    WaitForSingleObject(*(HANDLE *)v11, 0xFFFFFFFF);
    v6 = *((LPSECURITY_ATTRIBUTES *)v11 + 1);
    v21 = -1;
    sub_101F2080((int *)&v19);
  }
  if ( v6 == (LPSECURITY_ATTRIBUTES)2 )
  {
    sub_101F29E0(pExceptionObject);
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AUhresult_canceled_winrt__);
  }
  v13 = *this;
  lpEventAttributes = nullptr;
  v14 = (*(int (__stdcall **)(int, LPSECURITY_ATTRIBUTES *))(*(_DWORD *)v13 + 32))(v13, &lpEventAttributes);
  if ( v14 < 0 )
    sub_101F2A30(v14);
  return lpEventAttributes;
}
