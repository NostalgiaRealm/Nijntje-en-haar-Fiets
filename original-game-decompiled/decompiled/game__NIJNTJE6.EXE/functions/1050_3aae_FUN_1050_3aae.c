
/* ==== FUN_1050_3aae @ 1050:3aae ==== 
 * signature: undefined __cdecl16far FUN_1050_3aae(int param_1, int param_2, undefined4 * param_3)
 * body: 1050:3aae-1050:3b13
 */

void __cdecl16far FUN_1050_3aae(int param_1,int param_2,undefined4 *param_3)

{
  undefined2 *puVar1;
  undefined1 *puVar2;
  undefined2 unaff_SS;
  char in_stack_00000002;
  int local_6 [2];
  
  FUN_1050_3975((int *)CONCAT22(unaff_SS,local_6),0,param_1,param_2);
  DAT_1078_0c28 = (undefined4 *)&stack0xffee;
  puVar2 = &stack0xffee;
  if (in_stack_00000002 != '\0') {
    puVar1 = (undefined2 *)((int)*param_3 + 4);
    (*(code *)*puVar1)();
    puVar2 = (undefined1 *)DAT_1078_0c28;
  }
  DAT_1078_0c28 = (undefined4 *)puVar2;
  puVar1 = (undefined2 *)((int)*param_3 + 4);
  (*(code *)*puVar1)();
  DAT_1078_0c28 = (undefined4 *)param_3;
  FUN_1070_25e6();
  return;
}


