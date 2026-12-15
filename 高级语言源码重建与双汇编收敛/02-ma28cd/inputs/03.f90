subroutine ma28cd(n,a,icn,licn,iw,rhs,work,mode)
  implicit none
  integer(8) n,licn,icn(*),iw(n,5),mode
  double precision a(*),rhs(*),work(*)
  integer(8) gd(4)
  double precision fd(12),hd(4)
  common /ma28fd/ fd
  common /ma30hd/ hd
  common /ma28gd/ gd
  external ma30cd
  call ma30cd(n,licn,a,icn,iw(1,1),iw(1,4),iw(1,5),gd(1),iw(1,2),iw(1,3),rhs,work,mode)
  fd(3)=hd(1)
end subroutine
