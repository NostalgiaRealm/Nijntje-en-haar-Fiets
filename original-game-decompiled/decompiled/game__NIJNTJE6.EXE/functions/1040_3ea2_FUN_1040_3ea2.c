
/* ==== FUN_1040_3ea2 @ 1040:3ea2 ==== 
 * signature: undefined __cdecl16far FUN_1040_3ea2(void)
 * body: 1040:3ea2-1040:3ef0
 */

void __cdecl16far FUN_1040_3ea2(void)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0x1bcf;
  local_4 = 0x1040;
  FUN_1068_0955(0,(undefined1 *)CONCAT22(unaff_SS,&local_6));
  FUN_1040_2067();
  DAT_1078_10f8 = FUN_1070_3995(0x248a,0x1040,'\x01');
  uVar1 = FUN_1070_3995(0x3aed,0x1040,'\x01');
  DAT_1078_10fc = (int)uVar1;
  DAT_1078_10fe = (int)((ulong)uVar1 >> 0x10);
  return;
}


