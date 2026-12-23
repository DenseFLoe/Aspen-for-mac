// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803AE360(__int64 a1, __int64 a2)
{
  *(_DWORD *)(*(_QWORD *)(a2 + 1280) + 100LL) = -2147418113;
  *(_DWORD *)(a2 + 88) = -2147418113;
  sub_180274BD0((BSTR *)(*(_QWORD *)(a2 + 1280) + 104LL), L"Unexpected failure in AtLicenseStatusFile::ReadFile");
  return &loc_180278930;
}
