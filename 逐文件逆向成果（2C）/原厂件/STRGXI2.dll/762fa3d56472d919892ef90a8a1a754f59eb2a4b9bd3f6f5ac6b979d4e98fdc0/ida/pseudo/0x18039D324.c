// Microsoft VisualC v7/14 64bit runtime
DName *__fastcall unknown_libname_1187(DName *this)
{
  struct DNameNode *v3; // [rsp+30h] [rbp-28h] BYREF
  int v4; // [rsp+38h] [rbp-20h]
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF
  int v6; // [rsp+48h] [rbp-10h]

  v3 = nullptr;
  v4 &= 0xFFFF0000;
  v5 = 0;
  v6 &= 0xFFFF0000;
  UnDecorator::getDataIndirectType(this, (DName *)&v5, &Default, &v3, 0);
  return this;
}
