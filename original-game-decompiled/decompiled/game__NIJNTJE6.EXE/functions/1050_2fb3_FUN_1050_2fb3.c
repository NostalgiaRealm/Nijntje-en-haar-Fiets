
/* ==== FUN_1050_2fb3 @ 1050:2fb3 ==== 
 * signature: undefined4 __stdcall16near FUN_1050_2fb3(uint param_1, int param_2)
 * body: 1050:2fb3-1050:2fed
 */

undefined4 FUN_1050_2fb3(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int extraout_DX;
  int unaff_CS;
  
  iVar2 = param_2 + (uint)(0xfff0 < param_1);
  if (SCARRY2(param_2,(uint)(0xfff0 < param_1))) {
    FUN_1070_2888(unaff_CS);
    iVar2 = extraout_DX;
  }
  FUN_1070_3318();
  iVar1 = FUN_1070_3404();
  return CONCAT22(iVar2,iVar1);
}


