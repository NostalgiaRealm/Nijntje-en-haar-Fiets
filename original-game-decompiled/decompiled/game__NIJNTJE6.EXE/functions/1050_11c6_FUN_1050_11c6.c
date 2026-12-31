
/* ==== FUN_1050_11c6 @ 1050:11c6 ==== 
 * signature: int __stdcall16far FUN_1050_11c6(undefined4 param_1)
 * body: 1050:11c6-1050:11f5
 */

int __stdcall16far FUN_1050_11c6(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_1050_1113(param_1);
  iVar1 = MULDIV(0x1050,*(undefined2 *)((int)param_1 + 0x14),0x48);
  iVar2 = -iVar1;
  if (SBORROW2(0,iVar1)) {
    iVar2 = FUN_1070_2888(0x13b0);
  }
  return iVar2;
}


