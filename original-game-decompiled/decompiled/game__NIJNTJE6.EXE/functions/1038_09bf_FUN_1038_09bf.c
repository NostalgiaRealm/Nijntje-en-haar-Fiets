
/* ==== FUN_1038_09bf @ 1038:09bf ==== 
 * signature: undefined __cdecl16near FUN_1038_09bf(void)
 * body: 1038:09bf-1038:0a60
 */

void __cdecl16near FUN_1038_09bf(void)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  DAT_1078_0fcc = REGISTERWINDOWMESSAGE(unaff_CS,0x25c);
  DAT_1078_0fce = REGISTERWINDOWMESSAGE((undefined2 *)&DAT_1078_13b0,0x269);
  DAT_1078_0fd0 = FUN_1070_3995(0x22,0x1038,'\x01');
  uVar1 = FUN_1070_0cce();
  DAT_1078_01ce = GLOBALADDATOM(0x1070,(int)uVar1);
  uVar1 = FUN_1070_0cce();
  DAT_1078_01cc = GLOBALADDATOM(0x1070,(int)uVar1);
  FUN_1070_0498(0x994,0x1038);
  return;
}


