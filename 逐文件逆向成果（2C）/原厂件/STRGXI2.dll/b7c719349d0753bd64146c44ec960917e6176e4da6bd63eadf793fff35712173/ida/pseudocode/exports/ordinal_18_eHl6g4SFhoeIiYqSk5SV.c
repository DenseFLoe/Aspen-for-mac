/* eHl6g4SFhoeIiYqSk5SV @ 0x101F6F10 (RVA 0x1F6F10); eHl6g4SFhoeIiYqSk5SV; IDA Hex-Rays 9.5 */
char eHl6g4SFhoeIiYqSk5SV()
{
  char v1; // [esp+3h] [ebp-1h]

  v1 = 0;
  if ( ppv != nullptr )
  {
    (*(void (__stdcall **)(LPVOID))(*(_DWORD *)ppv + 8))(ppv);
    ppv = nullptr;
    if ( byte_103636DC != 0 )
      CoUninitialize();
    return 1;
  }
  return v1;
}
