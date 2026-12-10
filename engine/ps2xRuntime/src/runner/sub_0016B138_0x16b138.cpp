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

// Function: sub_0016B138
// Address: 0x16b138 - 0x16b178
void sub_0016B138_0x16b138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016B138_0x16b138");
#endif

    switch (ctx->pc) {
        case 0x16b14cu: goto label_16b14c;
        default: break;
    }

    ctx->pc = 0x16b138u;

    // 0x16b138: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16b138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16b13c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16b13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16b140: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16b140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16b144: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16B144u;
    SET_GPR_U32(ctx, 31, 0x16B14Cu);
    ctx->pc = 0x16B148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16B144u;
    // 0x16b148: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16B144u, 0x16B14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16B14Cu;
label_16b14c:
    // 0x16b14c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x16b14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x16b150: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x16B150u;
    {
        const bool branch_taken_0x16b150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x16B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B150u;
        // 0x16b154: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b150) {
            ctx->pc = 0x16B164u;
            goto label_16b164;
        }
    }
    ctx->pc = 0x16B158u;
    // 0x16b158: 0x82020008  lb          $v0, 0x8($s0)
    ctx->pc = 0x16b158u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x16b15c: 0x3842002e  xori        $v0, $v0, 0x2E
    ctx->pc = 0x16b15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)46);
    // 0x16b160: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x16b160u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_16b164:
    // 0x16b164: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16b164u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16b168: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16b168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16b16c: 0x3e00008  jr          $ra
    ctx->pc = 0x16B16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B16Cu;
        // 0x16b170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B174u;
    // 0x16b174: 0x0  nop
    ctx->pc = 0x16b174u;
    // NOP
    ctx->pc = 0x16b178u;
}
