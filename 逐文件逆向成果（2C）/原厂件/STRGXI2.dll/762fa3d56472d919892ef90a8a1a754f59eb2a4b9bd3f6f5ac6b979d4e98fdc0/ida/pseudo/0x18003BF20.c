__int64 __fastcall sub_18003BF20(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_18003F3D0();
  *(_QWORD *)(result + 824) = a1;
  *(_QWORD *)(result + 832) = a2;
  return result;
}
