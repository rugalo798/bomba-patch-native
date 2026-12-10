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

// Function: sub_002F4460
// Address: 0x2f4460 - 0x2f44c0
void sub_002F4460_0x2f4460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F4460_0x2f4460");
#endif

    switch (ctx->pc) {
        case 0x2f44acu: goto label_2f44ac;
        default: break;
    }

    ctx->pc = 0x2f4460u;

    // 0x2f4460: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x2f4460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2f4464: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f4464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f4468: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F4468u;
    {
        const bool branch_taken_0x2f4468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f4468) {
            ctx->pc = 0x2F446Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4468u;
            // 0x2f446c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F447Cu;
            goto label_2f447c;
        }
    }
    ctx->pc = 0x2F4470u;
    // 0x2f4470: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f4470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f4474: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f4474u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f4478: 0x2010  mfhi        $a0
    ctx->pc = 0x2f4478u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2f447c:
    // 0x2f447c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2f447cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2f4480: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f4480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f4484: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f4484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f4488: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f4488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f448c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f448cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f4490: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F4490u;
    {
        const bool branch_taken_0x2f4490 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4490u;
        // 0x2f4494: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4490) {
            ctx->pc = 0x2F44ACu;
            goto label_2f44ac;
        }
    }
    ctx->pc = 0x2F4498u;
    // 0x2f4498: 0x94430028  lhu         $v1, 0x28($v0)
    ctx->pc = 0x2f4498u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x2f449c: 0x9442002a  lhu         $v0, 0x2A($v0)
    ctx->pc = 0x2f449cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 42)));
    // 0x2f44a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2f44a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f44a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2F44A4u;
    {
        const bool branch_taken_0x2f44a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F44A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F44A4u;
        // 0x2f44a8: 0x3042ffff  andi        $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f44a4) {
            ctx->pc = 0x2F44B0u;
            goto label_2f44b0;
        }
    }
    ctx->pc = 0x2F44ACu;
label_2f44ac:
    // 0x2f44ac: 0x94420028  lhu         $v0, 0x28($v0)
    ctx->pc = 0x2f44acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_2f44b0:
    // 0x2f44b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2F44B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F44B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F44B8u;
    // 0x2f44b8: 0x0  nop
    ctx->pc = 0x2f44b8u;
    // NOP
    // 0x2f44bc: 0x0  nop
    ctx->pc = 0x2f44bcu;
    // NOP
    ctx->pc = 0x2f44c0u;
}
