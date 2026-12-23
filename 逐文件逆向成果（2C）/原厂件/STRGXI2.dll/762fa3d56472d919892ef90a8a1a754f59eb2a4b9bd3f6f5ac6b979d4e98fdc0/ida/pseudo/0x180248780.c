struct std::locale *__fastcall std::locale::locale(std::locale *this, const struct std::locale *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)this + 8LL))(*(_QWORD *)this);
  return this;
}
