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

// Function: sub_00303000
// Address: 0x303000 - 0x303030
void sub_00303000_0x303000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00303000_0x303000");
#endif

    switch (ctx->pc) {
        case 0x30300cu: goto label_30300c;
        default: break;
    }

    ctx->pc = 0x303000u;

    // 0x303000: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x303000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x303004: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x303004u;
    SET_GPR_U32(ctx, 31, 0x30300Cu);
    ctx->pc = 0x303008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303004u;
    // 0x303008: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x303004u, 0x30300Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30300Cu;
label_30300c:
    // 0x30300c: 0x2003026  xor         $a2, $s0, $zero
    ctx->pc = 0x30300cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x303010: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x303010u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x303014: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x303014u;
    {
        const bool branch_taken_0x303014 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x303014) {
            ctx->pc = 0x303028u;
            goto label_303028;
        }
    }
    ctx->pc = 0x30301Cu;
    // 0x30301c: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x30301cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x303020: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x303020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x303024: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x303024u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_303028:
    // 0x303028: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x303028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30302c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30302Cu;
    SET_GPR_U32(ctx, 31, 0x303034u);
    ctx->pc = 0x303030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30302Cu;
    // 0x303030: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30302Cu, 0x303034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303034u;
}
