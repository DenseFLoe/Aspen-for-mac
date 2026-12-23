__int64 eHl6g4SFhoeIiYqSk5SV()
{
  unsigned __int8 v1; // [rsp+20h] [rbp-18h]

  v1 = 0;
  if ( ppv != nullptr )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    ppv = nullptr;
    if ( byte_1804EE620 != 0 )
      CoUninitialize();
    return 1;
  }
  return v1;
}
