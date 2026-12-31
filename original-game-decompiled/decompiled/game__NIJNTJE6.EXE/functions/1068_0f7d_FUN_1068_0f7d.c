
/* ==== FUN_1068_0f7d @ 1068:0f7d ==== 
 * signature: undefined4 __stdcall16far FUN_1068_0f7d(undefined4 * param_1)
 * body: 1068:0f7d-1068:0fac
 */

undefined4 __stdcall16far FUN_1068_0f7d(undefined4 *param_1)

{
  int iVar1;
  int unaff_CS;
  undefined4 uVar2;
  
  iVar1 = *(int *)((undefined4 *)param_1 + 2) + -1;
  if (SBORROW2(*(int *)((undefined4 *)param_1 + 2),1)) {
    iVar1 = FUN_1070_2888(unaff_CS);
  }
  uVar2 = FUN_1068_0de7(param_1,iVar1);
  return uVar2;
}


