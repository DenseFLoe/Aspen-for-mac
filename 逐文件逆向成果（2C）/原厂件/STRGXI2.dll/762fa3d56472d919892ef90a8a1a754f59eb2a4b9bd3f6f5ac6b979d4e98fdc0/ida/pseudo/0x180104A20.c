__int64 __fastcall sub_180104A20(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a2 != 0 )
  {
    if ( (unsigned int)sub_1800D12B0(a1, 0, *(_QWORD *)(a2 + 96), a3) != 0 )
    {
      sub_180081F10(a1, (__int64)&off_1804ABC30, 11, 2);
      return 11;
    }
    else
    {
      ++*(_DWORD *)(a2 + 116);
      return 0;
    }
  }
  else
  {
    sub_180081F10(a1, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
