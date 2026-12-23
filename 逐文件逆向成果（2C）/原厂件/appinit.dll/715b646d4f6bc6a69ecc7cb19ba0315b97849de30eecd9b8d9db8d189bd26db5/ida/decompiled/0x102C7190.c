int __usercall _cintrindisp2@<eax>(int a1@<edx>, double a2@<st1>, double a3@<st0>)
{
  bool v3; // zf
  __int16 v4; // fps
  int savedregs; // [esp+2D4h] [ebp+0h] BYREF

  v3 = (unsigned __int8)__acrt_has_user_matherr() == 0;
  _trandisp2(a1, (int)&savedregs, v4, a2, a3);
  return cintrinexit();
}
