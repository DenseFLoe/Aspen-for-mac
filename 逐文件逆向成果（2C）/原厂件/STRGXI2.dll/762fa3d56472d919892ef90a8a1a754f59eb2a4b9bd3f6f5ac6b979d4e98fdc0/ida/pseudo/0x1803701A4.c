__int64 __fastcall CallSETranslator(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  _QWORD v6[4]; // [rsp+48h] [rbp-20h] BYREF

  v6[0] = a1;
  v6[1] = a3;
  v4 = getptd();
  (*(void (__fastcall **)(_QWORD, _QWORD *))(v4 + 224))(*a1, v6);
  return 0;
}
