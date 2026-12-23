__int64 __fastcall sub_1802A1280(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // [rsp+0h] [rbp-18h]

  v3 = 0x80004005;
  if ( a2 != nullptr )
  {
    *a2 = *(_QWORD *)(a1 + 16);
    return 0;
  }
  return v3;
}
