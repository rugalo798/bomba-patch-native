#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002F4F70
// Address: 0x2f4f70 - 0x2f5030
void sub_002F4F70_0x2f4f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4F70_0x2f4f70");
#endif

    ctx->pc = 0x2f4f70u;

    // 0x2f4f70: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f4f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f4f74: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4f78: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4F78u;
    {
        const bool branch_taken_0x2f4f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4f78) {
            ctx->pc = 0x2F4F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4F78u;
            // 0x2f4f7c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4F8Cu;
            goto label_2f4f8c;
        }
    }
    ctx->pc = 0x2F4F80u;
    // 0x2f4f80: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4f84: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4f84u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4f88: 0x3010  mfhi        $a2
    ctx->pc = 0x2f4f88u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2f4f8c:
    // 0x2f4f8c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4f90: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4F90u;
    {
        const bool branch_taken_0x2f4f90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4f90) {
            ctx->pc = 0x2F4F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4F90u;
            // 0x2f4f94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4FA4u;
            goto label_2f4fa4;
        }
    }
    ctx->pc = 0x2F4F98u;
    // 0x2f4f98: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4f9c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4f9cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4fa0: 0x2010  mfhi        $a0
    ctx->pc = 0x2f4fa0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f4fa4:
    // 0x2f4fa4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f4fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f4fa8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f4fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f4fac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f4facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f4fb0: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x2f4fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x2f4fb4: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f4fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f4fb8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f4fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f4fbc: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f4fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f4fc0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f4fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4fc4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4fc8: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f4fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f4fcc: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x2f4fccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f4fd0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2f4fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2f4fd4: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x2f4fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f4fd8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f4fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f4fdc: 0x2442dfc1  addiu       $v0, $v0, -0x203F
    ctx->pc = 0x2f4fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959041));
    // 0x2f4fe0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f4fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4fe4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2f4fe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f4fe8: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2f4fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2f4fec: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x2f4fecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4ff0: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f4ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f4ff4: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x2f4ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4ff8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f4ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f4ffc: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f4ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5000: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x2f5000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2f5004: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2f5004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2f5008: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f5008u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f500c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f500cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f5010: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f5010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f5014: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f5014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f5018: 0x90420083  lbu         $v0, 0x83($v0)
    ctx->pc = 0x2f5018u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 131)));
    // 0x2f501c: 0x809f444  j           func_27D110
    ctx->pc = 0x2F501Cu;
    ctx->pc = 0x2F5020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F501Cu;
    // 0x2f5020: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    sub_0027D110_0x27d110(rdram, ctx, runtime); return;
    ctx->pc = 0x2F5024u;
    // 0x2f5024: 0x0  nop
    ctx->pc = 0x2f5024u;
    // NOP
    // 0x2f5028: 0x0  nop
    ctx->pc = 0x2f5028u;
    // NOP
    // 0x2f502c: 0x0  nop
    ctx->pc = 0x2f502cu;
    // NOP
    ctx->pc = 0x2f5030u;
}
