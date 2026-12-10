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

// Function: sub_002F4CF0
// Address: 0x2f4cf0 - 0x2f4d70
void sub_002F4CF0_0x2f4cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4CF0_0x2f4cf0");
#endif

    ctx->pc = 0x2f4cf0u;

    // 0x2f4cf0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f4cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f4cf4: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f4cf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f4cf8: 0x9042e202  lbu         $v0, -0x1DFE($v0)
    ctx->pc = 0x2f4cf8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x56E202u));
    // 0x2f4cfc: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F4CFCu;
    {
        const bool branch_taken_0x2f4cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f4cfc) {
            ctx->pc = 0x2F4D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4CFCu;
            // 0x2f4d00: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4D08u;
            goto label_2f4d08;
        }
    }
    ctx->pc = 0x2F4D04u;
    // 0x2f4d04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f4d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f4d08:
    // 0x2f4d08: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2f4d08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f4d0c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4d10: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4D10u;
    {
        const bool branch_taken_0x2f4d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4d10) {
            ctx->pc = 0x2F4D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4D10u;
            // 0x2f4d14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4D24u;
            goto label_2f4d24;
        }
    }
    ctx->pc = 0x2F4D18u;
    // 0x2f4d18: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4d1c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4d1cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4d20: 0x2810  mfhi        $a1
    ctx->pc = 0x2f4d20u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2f4d24:
    // 0x2f4d24: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f4d24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f4d28: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f4d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f4d2c: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2f4d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f4d30: 0x2463dfc2  addiu       $v1, $v1, -0x203E
    ctx->pc = 0x2f4d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959042));
    // 0x2f4d34: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2f4d34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2f4d38: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f4d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f4d3c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f4d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4d40: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x2f4d40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f4d44: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x2f4d44u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f4d48: 0x51980  sll         $v1, $a1, 6
    ctx->pc = 0x2f4d48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2f4d4c: 0x652823  subu        $a1, $v1, $a1
    ctx->pc = 0x2f4d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4d50: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2f4d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2f4d54: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x2f4d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f4d58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4d58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f4d5c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2f4d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f4d60: 0x8442000e  lh          $v0, 0xE($v0)
    ctx->pc = 0x2f4d60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x2f4d64: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4D64u;
        // 0x2f4d68: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4D6Cu;
    // 0x2f4d6c: 0x0  nop
    ctx->pc = 0x2f4d6cu;
    // NOP
    ctx->pc = 0x2f4d70u;
}
