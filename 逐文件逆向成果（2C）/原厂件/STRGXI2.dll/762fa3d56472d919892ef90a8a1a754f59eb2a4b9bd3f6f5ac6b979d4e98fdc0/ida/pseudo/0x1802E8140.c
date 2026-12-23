__int64 sub_1802E8140()
{
  __int64 result; // rax
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  LSTATUS v2; // [rsp+58h] [rbp-B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+60h] [rbp-A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+68h] [rbp-A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+70h] [rbp-98h]
  _BYTE *v6; // [rsp+78h] [rbp-90h]
  _BYTE *v7; // [rsp+80h] [rbp-88h]
  _BYTE *v8; // [rsp+88h] [rbp-80h]
  __int64 v9; // [rsp+90h] [rbp-78h]
  _BYTE v10[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v11[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v12[48]; // [rsp+D8h] [rbp-30h] BYREF

  v9 = -2;
  try
  {
    v7 = v11;
    v5 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
           "SLMLog::Entering ResetOverrideTimerKey");
    sub_1802E9DE0(v5);
    hKey = nullptr;
    v2 = RegCreateKeyExA(
           HKEY_CURRENT_USER,
           "Software\\Aspentech\\SLM\\Configuration",
           0,
           nullptr,
           0,
           0xF003Fu,
           nullptr,
           &hKey,
           nullptr);
    if ( v2 == 0 && hKey != nullptr )
    {
      RegDeleteValueA(hKey, "Offline");
      RegCloseKey(hKey);
      v8 = v10;
      v3 = sub_180234B70(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
             "SLMLog::ResetOverrideTimerKey Deleted");
      sub_1802E9DE0(v3);
    }
    v6 = v12;
    v4 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
           "SLMLog::Exiting ResetOverrideTimerKey");
    result = sub_1802E9DE0(v4);
  }
  catch ( ... )
  {
  }
  return result;
}
