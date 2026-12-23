void __fastcall _HeapManager::Destructor(_HeapManager *this)
{
  __int64 v2; // rax
  _QWORD *v3; // rax

  if ( *((_QWORD *)this + 1) != 0 )
  {
    v2 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 3) = v2;
    while ( v2 != 0 )
    {
      v3 = *((_QWORD **)this + 3);
      *((_QWORD *)this + 2) = *v3;
      (*((void (__fastcall **)(_QWORD *))this + 1))(v3);
      v2 = *((_QWORD *)this + 2);
      *((_QWORD *)this + 3) = v2;
    }
  }
}
