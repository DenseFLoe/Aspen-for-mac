void __fastcall std::_Locinfo::~_Locinfo(std::_Locinfo *this)
{
  std::_Locinfo::_Locinfo_dtor(this);
  sub_180248B70((__int64)this + 88);
  sub_180248B70((__int64)this + 72);
  sub_180248B90((__int64)this + 56);
  sub_180248B90((__int64)this + 40);
  sub_180248B70((__int64)this + 24);
  sub_180248B70((__int64)this + 8);
  std::_Lockit::~_Lockit(this);
}
