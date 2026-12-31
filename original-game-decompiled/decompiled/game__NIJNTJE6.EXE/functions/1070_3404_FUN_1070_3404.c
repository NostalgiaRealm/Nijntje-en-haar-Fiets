
/* ==== FUN_1070_3404 @ 1070:3404 ==== 
 * signature: int __cdecl16far FUN_1070_3404(void)
 * body: 1070:3404-1070:3474
 */

int __cdecl16far FUN_1070_3404(void)

{
  sqword sVar1;
  uint uVar2;
  uint uVar3;
  uint in_AX;
  int iVar4;
  uint in_CX;
  uint in_DX;
  uint uVar5;
  uint in_BX;
  uint uVar6;
  bool bVar7;
  int in_stack_00000002;
  
  if (DAT_1078_0c58 < 2) {
    uVar6 = in_DX ^ in_BX;
    if ((int)in_DX < 0) {
      bVar7 = in_AX != 0;
      in_AX = -in_AX;
      in_DX = -(in_DX + bVar7);
    }
    if ((int)in_BX < 0) {
      bVar7 = in_CX != 0;
      in_CX = -in_CX;
      in_BX = -(in_BX + bVar7);
    }
    uVar5 = in_AX;
    uVar3 = in_BX;
    if (in_DX != 0) {
      uVar5 = in_CX;
      in_CX = in_AX;
      uVar3 = in_DX;
      if (in_BX != 0) goto LAB_1070_3472;
    }
    uVar2 = (uint)((ulong)uVar5 * (ulong)uVar3);
    if ((int)((ulong)uVar5 * (ulong)uVar3 >> 0x10) == 0) {
      uVar3 = (uint)((ulong)uVar5 * (ulong)in_CX >> 0x10);
      iVar4 = (int)((ulong)uVar5 * (ulong)in_CX);
      uVar5 = uVar3 + uVar2;
      if (!CARRY2(uVar3,uVar2)) {
        if (iVar4 != 0 || uVar5 != 0) {
          if ((int)uVar6 < 0) {
            bVar7 = iVar4 != 0;
            iVar4 = -iVar4;
            uVar5 = -(uVar5 + bVar7);
          }
          if ((int)(uVar6 ^ uVar5) < 0) goto LAB_1070_3472;
        }
        return iVar4;
      }
    }
  }
  else {
    sVar1 = (sqword)CONCAT22(in_DX,in_AX) * (sqword)CONCAT22(in_BX,in_CX);
    if ((long)sVar1 == sVar1) {
      return (int)sVar1;
    }
  }
LAB_1070_3472:
  iVar4 = FUN_1070_2888(in_stack_00000002);
  return iVar4;
}


