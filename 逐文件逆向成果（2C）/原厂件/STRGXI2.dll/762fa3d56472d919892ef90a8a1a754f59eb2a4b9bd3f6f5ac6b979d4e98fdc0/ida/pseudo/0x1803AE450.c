// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803AE450(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp

  v2 = a2 + 32;
  *(_DWORD *)(*(_QWORD *)(a2 + 896) + 100LL) = -2147418113;
  *(_DWORD *)(a2 + 80) = -2147418113;
  *(_QWORD *)(a2 + 256) = a2 + 784;
  *(_QWORD *)(a2 + 272) = sub_180234B70(
                            *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 256),
                            "ATLicenseStatusFile Write: Unexpected failure in AtLicenseStatusFile::WriteFile");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(v2 + 240));
  sub_180274BD0((BSTR *)(*(_QWORD *)(v2 + 864) + 104LL), L"Unexpected failure in AtLicenseStatusFile::WriteFile");
  return &loc_180279431;
}
