__int64 __fastcall sub_180366468(__int64 a1, __int64 a2, int a3)
{
  _Collvec v4; // xmm0
  _Collvec v6; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = a3;
  *(_QWORD *)a1 = &std::collate<char>::`vftable';
  v4 = *Getcoll(&v6);
  *(_Collvec *)(a1 + 16) = v4;
  return a1;
}
