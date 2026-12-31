
/* ==== FUN_1070_0441 @ 1070:0441 ==== 
 * signature: undefined __cdecl16far FUN_1070_0441(void)
 * body: 1070:0441-1070:0497
 */

void __cdecl16far FUN_1070_0441(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined2 local_8;
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(DAT_1078_0b24,DAT_1078_0b22);
  puVar1 = DAT_1078_0b22 + 1;
  DAT_1078_0c3c = DAT_1078_0b22[2];
  DAT_1078_0c3e = DAT_1078_0b22[3];
  pcVar2 = (code *)DAT_1078_0b22[4];
  local_8 = DAT_1078_0b22[5];
  DAT_1078_0b22 = (undefined2 *)*local_6;
  DAT_1078_0b24 = *puVar1;
  FUN_1070_25e6();
  (*pcVar2)(0x1070);
  return;
}


