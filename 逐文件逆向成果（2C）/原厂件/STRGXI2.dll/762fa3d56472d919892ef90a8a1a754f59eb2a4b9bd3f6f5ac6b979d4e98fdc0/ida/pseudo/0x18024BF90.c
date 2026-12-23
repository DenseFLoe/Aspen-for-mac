__int64 __fastcall sub_18024BF90(int (__fastcall ***a1)(_QWORD, void *, __int64 *), unsigned __int16 a2)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a1)[63])(a1, a2);
  if ( (int)result < 0 )
    sub_18000AC30((unsigned int)result, a1, (__int64)&unk_1803CEBB0);
  return result;
}
