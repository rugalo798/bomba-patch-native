#include <stdexcept>
#include <cstdio>
#include <cstdlib>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00263FC0
// Address: 0x263fc0 - 0x264030
void sub_00263FC0_0x263fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263FC0_0x263fc0");
#endif

    if (std::getenv("PS2X_LOAD_LOG") != nullptr && ctx->pc == 0x263fc0u) {
        static uint64_t s_calls = 0;
        ++s_calls;
        if (s_calls <= 12u || s_calls % 600u == 0u) {
            std::fprintf(stderr, "[framesvc] n=%llu flag=%u st=%u\n",
                         (unsigned long long)s_calls,
                         (unsigned)FAST_READ32(0x56BFFCu),
                         (unsigned)FAST_READ32(0x56BFE4u));
        }
    }

    switch (ctx->pc) {
        case 0x263fe0u: goto label_263fe0;
        case 0x263fe8u: goto label_263fe8;
        case 0x263ff0u: goto label_263ff0;
        case 0x263ff8u: goto label_263ff8;
        case 0x264000u: goto label_264000;
        case 0x264008u: goto label_264008;
        case 0x264010u: goto label_264010;
        case 0x264018u: goto label_264018;
        case 0x264020u: goto label_264020;
        case 0x264028u: goto label_264028;
        default: break;
    }

    ctx->pc = 0x263fc0u;

    // 0x263fc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x263fc4: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x263fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x263fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263fcc: 0x8f829f70  lw          $v0, -0x6090($gp)
    ctx->pc = 0x263fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942576)));
    // 0x263fd0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x263fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x263fd4: 0x41082b  sltu        $at, $v0, $at
    ctx->pc = 0x263fd4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x263fd8: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x263FD8u;
    {
        const bool branch_taken_0x263fd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x263FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263FD8u;
        // 0x263fdc: 0xaf829f70  sw          $v0, -0x6090($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942576), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263fd8) {
            ctx->pc = 0x264020u;
            goto label_264020;
        }
    }
    ctx->pc = 0x263FE0u;
label_263fe0:
    // 0x263fe0: 0xc091464  jal         func_245190
    ctx->pc = 0x263FE0u;
    SET_GPR_U32(ctx, 31, 0x263FE8u);
    ctx->pc = 0x245190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245190u, 0x263FE0u, 0x263FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263FE8u;
label_263fe8:
    // 0x263fe8: 0xc09295c  jal         func_24A570
    ctx->pc = 0x263FE8u;
    SET_GPR_U32(ctx, 31, 0x263FF0u);
    ctx->pc = 0x24A570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A570u, 0x263FE8u, 0x263FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263FF0u;
label_263ff0:
    // 0x263ff0: 0xc091828  jal         func_2460A0
    ctx->pc = 0x263FF0u;
    SET_GPR_U32(ctx, 31, 0x263FF8u);
    ctx->pc = 0x2460A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2460A0u, 0x263FF0u, 0x263FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263FF8u;
label_263ff8:
    // 0x263ff8: 0xc092534  jal         func_2494D0
    ctx->pc = 0x263FF8u;
    SET_GPR_U32(ctx, 31, 0x264000u);
    ctx->pc = 0x2494D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2494D0u, 0x263FF8u, 0x264000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264000u;
label_264000:
    // 0x264000: 0xc0bbc98  jal         func_2EF260
    ctx->pc = 0x264000u;
    SET_GPR_U32(ctx, 31, 0x264008u);
    ctx->pc = 0x2EF260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF260u, 0x264000u, 0x264008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264008u;
label_264008:
    // 0x264008: 0xc0911cc  jal         func_244730
    ctx->pc = 0x264008u;
    SET_GPR_U32(ctx, 31, 0x264010u);
    ctx->pc = 0x244730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244730u, 0x264008u, 0x264010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264010u;
label_264010:
    // 0x264010: 0xc0b9510  jal         func_2E5440
    ctx->pc = 0x264010u;
    SET_GPR_U32(ctx, 31, 0x264018u);
    ctx->pc = 0x2E5440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E5440u, 0x264010u, 0x264018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264018u;
label_264018:
    // 0x264018: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x264018u;
    {
        const bool branch_taken_0x264018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264018u;
        // 0x26401c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264018) {
            ctx->pc = 0x264028u;
            goto label_264028;
        }
    }
    ctx->pc = 0x264020u;
label_264020:
    // 0x264020: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x264020u;
    {
        const bool branch_taken_0x264020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264020u;
        // 0x264024: 0xaf809f70  sw          $zero, -0x6090($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942576), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264020) {
            ctx->pc = 0x263FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_263fe0;
        }
    }
    ctx->pc = 0x264028u;
label_264028:
    // 0x264028: 0x3e00008  jr          $ra
    ctx->pc = 0x264028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264028u;
        // 0x26402c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264030u;
}
