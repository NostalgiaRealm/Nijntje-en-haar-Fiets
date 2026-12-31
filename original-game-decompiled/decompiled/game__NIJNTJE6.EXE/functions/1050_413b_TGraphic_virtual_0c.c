
/* ==== TGraphic_virtual_0c @ 1050:413b ==== 
 * signature: undefined4 __stdcall16far TGraphic_virtual_0c(undefined4 param_1, char param_2)
 * body: 1050:413b-1050:416f
 */

undefined4 __stdcall16far TGraphic_virtual_0c(undefined4 param_1,char param_2)

{
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_3a27();
  }
  FUN_1070_3995((int)param_1,(int)((ulong)param_1 >> 0x10),'\0');
  if (param_2 != '\0') {
    DAT_1078_0c28 = uStack_a;
  }
  return param_1;
}


