__int64 __fastcall sub_1803433AC(__int64 a1, int a2)
{
  if ( a2 < 0 || a2 >= *(_DWORD *)(a1 + 8) )
  {
    RaiseException(0xC000008C, 1u, 0, nullptr);
    JUMPOUT(0x1803433DDLL);
  }
  return *(_QWORD *)a1 + 8LL * a2;
}
