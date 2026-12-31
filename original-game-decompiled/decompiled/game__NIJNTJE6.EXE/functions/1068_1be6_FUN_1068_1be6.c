
/* ==== FUN_1068_1be6 @ 1068:1be6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1068_1be6(undefined2 param_1, undefined2 param_2, byte * param_3)
 * body: 1068:1be6-1068:1c37
 */

undefined2 * __stdcall16far FUN_1068_1be6(undefined2 param_1,undefined2 param_2,byte *param_3)

{
  undefined2 uVar1;
  int unaff_CS;
  undefined2 *puVar2;
  
  if (SCARRY2((uint)*param_3,5)) {
    FUN_1070_2888(unaff_CS);
  }
  puVar2 = (undefined2 *)FUN_1070_25cc();
  uVar1 = (undefined2)((ulong)puVar2 >> 0x10);
  *puVar2 = param_1;
  ((undefined2 *)puVar2)[1] = param_2;
  FUN_1070_348f(0xff,(byte *)CONCAT22(uVar1,(undefined2 *)puVar2 + 2),param_3);
  return puVar2;
}


