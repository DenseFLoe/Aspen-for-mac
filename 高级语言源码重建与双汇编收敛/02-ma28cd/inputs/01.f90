subroutine ma28cd(n,a,icn,licn,iw,rhs,work,mode)
  implicit none
  integer(8) n,licn,icn(*),iw(*),mode
  double precision a(*),rhs(*),work(*)
  integer(8) fd(12),hd(4),gd(4)
  common /ma28fd/ fd
  common /ma30hd/ hd
  common /ma28gd/ gd
  external ma30cd
  call ma30cd(n,licn,a,icn,iw,iw(3*n+1),iw(4*n+1),gd,iw(n+1),iw(2*n+1),rhs,work,mode)
  fd(3)=hd(1)
end subroutine
