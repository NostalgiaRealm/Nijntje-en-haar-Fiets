
/* ==== FUN_1040_2311 @ 1040:2311 ==== 
 * signature: undefined1 __stdcall16near FUN_1040_2311(undefined2 param_1, byte * param_2, undefined2 param_3, byte * param_4)
 * body: 1040:2311-1040:2361
 */

undefined1 FUN_1040_2311(undefined2 param_1,byte *param_2,undefined2 param_3,byte *param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  byte *pbVar2;
  byte local_104 [257];
  undefined1 local_3;
  
  local_3 = 0;
  pbVar2 = (byte *)CONCAT22(unaff_SS,local_104);
  FUN_1070_34b3((uint)*param_2,1,param_4,pbVar2);
  iVar1 = FUN_1070_0627(param_2,pbVar2);
  if (iVar1 == 0) {
    local_3 = 1;
    FUN_1070_361d((uint)*param_2,1,param_4);
  }
  return local_3;
}


