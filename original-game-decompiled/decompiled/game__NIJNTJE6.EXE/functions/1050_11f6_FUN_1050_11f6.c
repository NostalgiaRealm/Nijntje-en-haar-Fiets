
/* ==== FUN_1050_11f6 @ 1050:11f6 ==== 
 * signature: undefined __stdcall16far FUN_1050_11f6(undefined4 param_1)
 * body: 1050:11f6-1050:1221
 */

void __stdcall16far FUN_1050_11f6(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  iVar1 = MULDIV(unaff_CS,0x48,*(undefined2 *)((int)param_1 + 0x14));
  iVar2 = -iVar1;
  if (SBORROW2(0,iVar1)) {
    iVar2 = FUN_1070_2888(0x13b0);
  }
  FUN_1050_112c(param_1,iVar2);
  return;
}


