int __stdcall sub_1028D880(wchar_t *Source, HANDLE hObject, int a3, int a4, _BYTE *a5, int a6)
{
  void *v6; // eax
  void *v7; // esi
  wchar_t *v9; // esi
  int v10; // esi
  int v11; // eax
  int v12; // edi
  int v13; // esi
  wchar_t *v14; // eax
  int v15; // [esp+10h] [ebp-229Ch] BYREF
  int v16; // [esp+14h] [ebp-2298h]
  void *Block; // [esp+18h] [ebp-2294h]
  int v18; // [esp+1Ch] [ebp-2290h] BYREF
  int v19; // [esp+20h] [ebp-228Ch] BYREF
  void *v20; // [esp+24h] [ebp-2288h]
  void *Size; // [esp+28h] [ebp-2284h] BYREF
  wchar_t Destination[4096]; // [esp+2Ch] [ebp-2280h] BYREF
  wchar_t v23[8]; // [esp+222Ch] [ebp-80h] BYREF
  __int128 v24; // [esp+223Ch] [ebp-70h]
  __int64 v25; // [esp+224Ch] [ebp-60h]
  _BYTE v26[68]; // [esp+2254h] [ebp-58h] BYREF
  _DWORD v27[4]; // [esp+2298h] [ebp-14h] BYREF

  v20 = Source;
  v15 = 0;
  v19 = 0;
  v18 = 0;
  v16 = 0;
  memset(Destination, 0, sizeof(Destination));
  memset(v26, 0, 0x41u);
  memset(&word_1054C120, 0, 0x2002u);
  if ( hObject == nullptr || a5 == nullptr )
    return 1;
  if ( sub_1028DDE0(Source, (int)Destination, 0x1000u, 0) == 0 && !sub_1027ABF0(Destination, 0x1000u, Source) )
    goto LABEL_8;
  sub_1027ACC0(&word_1054C120, 0x1000u, Destination);
  Size = (void *)(sub_1027AFE0(Destination) + 1);
  v6 = malloc((size_t)Size);
  v7 = v6;
  Block = v6;
  if ( v6 == nullptr )
    goto LABEL_8;
  memset(v6, 0, (size_t)Size);
  if ( sub_1027BBA0((size_t *)&v15, (char *)v7, (size_t)Size, Destination, 0xFFFFFFFF) == 0 )
  {
    free(v7);
LABEL_8:
    CloseHandle(hObject);
    return 0;
  }
  if ( a6 == 0 )
  {
    sub_1027CBC0();
    if ( a3 != 0 )
    {
      v11 = sub_10293550(hObject, 0, 0, 0, 0, a3, a4, v26, 64);
LABEL_27:
      v10 = v11;
LABEL_28:
      free(Block);
      if ( v10 == 0 || sub_1026D9E0((int)v26, a5) != 0 )
        goto LABEL_13;
      if ( v16 == 1 )
        sub_10293530(hObject, v26, 64);
      CloseHandle(hObject);
      if ( a6 != 0 )
      {
        v12 = sub_1027CBF0();
        v13 = sub_1027CC00();
        *(_OWORD *)v23 = 0;
        v24 = 0;
        v25 = 0;
        v14 = (wchar_t *)sub_1027CC10();
        sub_1027ACC0(v23, 0x14u, v14);
        sub_1026DD90(v20, a5, v26, nullptr, v23, v12, v13);
      }
      else
      {
        sub_1026DD90(v20, a5, v26, nullptr, nullptr, 0, 0);
      }
      return 0;
    }
LABEL_26:
    v11 = sub_10293530(hObject, v26, 64);
    goto LABEL_27;
  }
  if ( sub_1027D030(hObject, &v19) != 0 )
  {
    if ( sub_1027D1D0((int)Destination, 1) == 1 )
    {
      Size = nullptr;
      if ( sub_1026E130(256) )
      {
        v10 = 0;
      }
      else
      {
        if ( sub_1027CC20((int)Destination, &Size, &v18) != 0 )
        {
          v16 = 1;
          v10 = sub_10291E70(Size, v18, v26, 64);
        }
        else
        {
          v10 = 0;
        }
        if ( Size != nullptr )
          free(Size);
      }
      goto LABEL_28;
    }
    goto LABEL_26;
  }
  v27[0] = -1973761564;
  v27[1] = -817434642;
  v27[2] = -1253688716;
  v27[3] = -1018820488;
  if ( sub_10293530(hObject, v26, 64) == 0 )
  {
    free(v7);
LABEL_13:
    CloseHandle(hObject);
    return 1;
  }
  v9 = (wchar_t *)sub_1027C230((int)v27, nullptr, nullptr, 0);
  sub_1026DD90(v20, a5, v26, nullptr, v9, v19, 0);
  CloseHandle(hObject);
  sub_1027BC80(v9);
  free(Block);
  return 0;
}
