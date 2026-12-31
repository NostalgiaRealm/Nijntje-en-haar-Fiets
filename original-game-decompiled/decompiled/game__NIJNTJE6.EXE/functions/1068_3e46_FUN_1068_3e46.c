
/* ==== FUN_1068_3e46 @ 1068:3e46 ==== 
 * signature: undefined __stdcall16far FUN_1068_3e46(undefined4 param_1, byte * param_2)
 * body: 1068:3e46-1068:3e8a
 */

void __stdcall16far FUN_1068_3e46(undefined4 param_1,byte *param_2)

{
  FUN_1068_2c1b(param_1,'\x06');
  FUN_1068_2f7a(param_1,1,0,param_2);
  FUN_1068_2f7a(param_1,(uint)*param_2,0,
                (undefined1 *)
                CONCAT13((char)((ulong)param_2 >> 0x18),
                         CONCAT12((char)((ulong)param_2 >> 0x10),(byte *)param_2 + 1)));
  return;
}


