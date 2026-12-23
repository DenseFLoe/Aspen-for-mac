__int64 __fastcall sub_180327670(DWORD a1, const void *a2, signed int a3, void *a4)
{
  DWORD Errors; // [rsp+30h] [rbp-278h] BYREF
  int i; // [rsp+34h] [rbp-274h]
  int j; // [rsp+38h] [rbp-270h]
  DWORD v8; // [rsp+3Ch] [rbp-26Ch]
  unsigned int v9; // [rsp+40h] [rbp-268h]
  DWORD v10; // [rsp+44h] [rbp-264h]
  DWORD cbInQue; // [rsp+48h] [rbp-260h]
  int v12; // [rsp+4Ch] [rbp-25Ch]
  DWORD v13; // [rsp+50h] [rbp-258h]
  struct _COMSTAT Stat; // [rsp+58h] [rbp-250h] BYREF
  struct _DCB DCB; // [rsp+68h] [rbp-240h] BYREF
  _BYTE Buffer[512]; // [rsp+90h] [rbp-218h] BYREF

  v9 = 5;
  if ( dword_1804D663C != -1 )
  {
    ClearCommError(hObject, &Errors, &Stat);
    while ( Stat.cbInQue != 0 )
    {
      if ( Stat.cbInQue >= 0x200 )
        cbInQue = 512;
      else
        cbInQue = Stat.cbInQue;
      v13 = cbInQue;
      ReadFile(hObject, Buffer, Stat.cbInQue, &Errors, nullptr);
      ClearCommError(hObject, &Errors, &Stat);
    }
    for ( i = 0; i < 5; ++i )
    {
      sub_180327500(10);
      EscapeCommFunction(hObject, 3u);
      GetCommState(hObject, &DCB);
      EscapeCommFunction(hObject, 5u);
      GetCommState(hObject, &DCB);
      EscapeCommFunction(hObject, 6u);
      GetCommState(hObject, &DCB);
      EscapeCommFunction(hObject, 5u);
      GetCommState(hObject, &DCB);
      EscapeCommFunction(hObject, 6u);
      GetCommState(hObject, &DCB);
      for ( j = 0; j < dword_1804D6638; ++j )
      {
        EscapeCommFunction(hObject, 6u);
        GetCommState(hObject, &DCB);
        EscapeCommFunction(hObject, 6u);
        GetCommState(hObject, &DCB);
        EscapeCommFunction(hObject, 6u);
        GetCommState(hObject, &DCB);
        EscapeCommFunction(hObject, 6u);
        GetCommState(hObject, &DCB);
      }
      WriteFile(hObject, a2, a1, &Errors, nullptr);
      v10 = Errors;
      if ( a1 == Errors && a3 > 0 )
      {
        ReadFile(hObject, a4, a3, &Errors, nullptr);
        v8 = Errors;
      }
      else
      {
        v8 = 0;
        v12 = 2 * a1;
        sub_180327500(2 * a1);
      }
      if ( v8 == a3 && v10 == a1 )
        break;
      sub_180327500(5);
    }
    if ( i >= 5 )
      dword_18054D3F0 = 11;
    else
      v9 = 0;
    FlushFileBuffers(hObject);
    ClearCommError(hObject, &Errors, &Stat);
  }
  return v9;
}
