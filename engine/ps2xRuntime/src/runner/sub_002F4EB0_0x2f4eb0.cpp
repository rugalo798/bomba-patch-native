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

// Function: sub_002F4EB0
// Address: 0x2f4eb0 - 0x2f4f70
void sub_002F4EB0_0x2f4eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4EB0_0x2f4eb0");
#endif

    ctx->pc = 0x2f4eb0u;

    // 0x2f4eb0: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f4eb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f4eb4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4eb8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4EB8u;
    {
        const bool branch_taken_0x2f4eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4eb8) {
            ctx->pc = 0x2F4EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4EB8u;
            // 0x2f4ebc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4ECCu;
            goto label_2f4ecc;
        }
    }
    ctx->pc = 0x2F4EC0u;
    // 0x2f4ec0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4ec4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4ec4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4ec8: 0x3010  mfhi        $a2
    ctx->pc = 0x2f4ec8u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_2f4ecc:
    // 0x2f4ecc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4ed0: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4ED0u;
    {
        const bool branch_taken_0x2f4ed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4ed0) {
            ctx->pc = 0x2F4ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4ED0u;
            // 0x2f4ed4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4EE4u;
            goto label_2f4ee4;
        }
    }
    ctx->pc = 0x2F4ED8u;
    // 0x2f4ed8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4edc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4edcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4ee0: 0x2010  mfhi        $a0
    ctx->pc = 0x2f4ee0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f4ee4:
    // 0x2f4ee4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2f4ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f4ee8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f4ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f4eec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f4eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f4ef0: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x2f4ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x2f4ef4: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x2f4ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f4ef8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2f4ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2f4efc: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f4efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f4f00: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f4f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4f04: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4f08: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x2f4f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x2f4f0c: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x2f4f0cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f4f10: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x2f4f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x2f4f14: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x2f4f14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x2f4f18: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f4f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f4f1c: 0x2442dfc1  addiu       $v0, $v0, -0x203F
    ctx->pc = 0x2f4f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959041));
    // 0x2f4f20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f4f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4f24: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2f4f24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f4f28: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2f4f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2f4f2c: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x2f4f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4f30: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f4f30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f4f34: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x2f4f34u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f4f38: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f4f38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f4f3c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f4f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4f40: 0x61200  sll         $v0, $a2, 8
    ctx->pc = 0x2f4f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2f4f44: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2f4f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2f4f48: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f4f48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f4f4c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f4f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f4f50: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f4f50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f4f54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f4f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f4f58: 0x9042007d  lbu         $v0, 0x7D($v0)
    ctx->pc = 0x2f4f58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 125)));
    // 0x2f4f5c: 0x809f444  j           func_27D110
    ctx->pc = 0x2F4F5Cu;
    ctx->pc = 0x2F4F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4F5Cu;
    // 0x2f4f60: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    sub_0027D110_0x27d110(rdram, ctx, runtime); return;
    ctx->pc = 0x2F4F64u;
    // 0x2f4f64: 0x0  nop
    ctx->pc = 0x2f4f64u;
    // NOP
    // 0x2f4f68: 0x0  nop
    ctx->pc = 0x2f4f68u;
    // NOP
    // 0x2f4f6c: 0x0  nop
    ctx->pc = 0x2f4f6cu;
    // NOP
    ctx->pc = 0x2f4f70u;
}
