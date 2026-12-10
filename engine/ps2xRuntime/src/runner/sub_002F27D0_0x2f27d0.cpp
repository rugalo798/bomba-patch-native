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

// Function: sub_002F27D0
// Address: 0x2f27d0 - 0x2f2820
void sub_002F27D0_0x2f27d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F27D0_0x2f27d0");
#endif

    ctx->pc = 0x2f27d0u;

    // 0x2f27d0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f27d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f27d4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f27d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f27d8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F27D8u;
    {
        const bool branch_taken_0x2f27d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f27d8) {
            ctx->pc = 0x2F27DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F27D8u;
            // 0x2f27dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F27ECu;
            goto label_2f27ec;
        }
    }
    ctx->pc = 0x2F27E0u;
    // 0x2f27e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f27e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f27e4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f27e4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f27e8: 0x2810  mfhi        $a1
    ctx->pc = 0x2f27e8u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2f27ec:
    // 0x2f27ec: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f27ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f27f0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2f27f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2f27f4: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x2f27f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f27f8: 0x2463dfc0  addiu       $v1, $v1, -0x2040
    ctx->pc = 0x2f27f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959040));
    // 0x2f27fc: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2f27fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2f2800: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f2800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f2804: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f2804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f2808: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2f2808u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f280c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F280Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F280Cu;
        // 0x2f2810: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F280Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2814u;
    // 0x2f2814: 0x0  nop
    ctx->pc = 0x2f2814u;
    // NOP
    // 0x2f2818: 0x0  nop
    ctx->pc = 0x2f2818u;
    // NOP
    // 0x2f281c: 0x0  nop
    ctx->pc = 0x2f281cu;
    // NOP
    ctx->pc = 0x2f2820u;
}
