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

// Function: sub_001E53D0
// Address: 0x1e53d0 - 0x1e5440
void sub_001E53D0_0x1e53d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E53D0_0x1e53d0");
#endif

    switch (ctx->pc) {
        case 0x1e53f0u: goto label_1e53f0;
        case 0x1e541cu: goto label_1e541c;
        case 0x1e5424u: goto label_1e5424;
        default: break;
    }

    ctx->pc = 0x1e53d0u;

    // 0x1e53d0: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E53D0u;
    {
        const bool branch_taken_0x1e53d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e53d0) {
            ctx->pc = 0x1E541Cu;
            goto label_1e541c;
        }
    }
    ctx->pc = 0x1E53D8u;
    // 0x1e53d8: 0x4a00010  bltz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E53D8u;
    {
        const bool branch_taken_0x1e53d8 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1e53d8) {
            ctx->pc = 0x1E541Cu;
            goto label_1e541c;
        }
    }
    ctx->pc = 0x1E53E0u;
    // 0x1e53e0: 0x28a10004  slti        $at, $a1, 0x4
    ctx->pc = 0x1e53e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e53e4: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1E53E4u;
    {
        const bool branch_taken_0x1e53e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e53e4) {
            ctx->pc = 0x1E541Cu;
            goto label_1e541c;
        }
    }
    ctx->pc = 0x1E53ECu;
    // 0x1e53ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e53ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e53f0:
    // 0x1e53f0: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E53F0u;
    {
        const bool branch_taken_0x1e53f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e53f0) {
            ctx->pc = 0x1E5434u;
            goto label_1e5434;
        }
    }
    ctx->pc = 0x1E53F8u;
    // 0x1e53f8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1e53f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e53fc: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x1e53fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1e5400: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1e5400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1e5404: 0x24a700a3  addiu       $a3, $a1, 0xA3
    ctx->pc = 0x1e5404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 163));
    // 0x1e5408: 0x90a500a3  lbu         $a1, 0xA3($a1)
    ctx->pc = 0x1e5408u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 163)));
    // 0x1e540c: 0x14a30005  bne         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E540Cu;
    {
        const bool branch_taken_0x1e540c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e540c) {
            ctx->pc = 0x1E5424u;
            goto label_1e5424;
        }
    }
    ctx->pc = 0x1E5414u;
    // 0x1e5414: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E5414u;
    {
        const bool branch_taken_0x1e5414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5414) {
            ctx->pc = 0x1E5434u;
            goto label_1e5434;
        }
    }
    ctx->pc = 0x1E541Cu;
label_1e541c:
    // 0x1e541c: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1E541Cu;
    {
        const bool branch_taken_0x1e541c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E541Cu;
        // 0x1e5420: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e541c) {
            ctx->pc = 0x1E53F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e53f0;
        }
    }
    ctx->pc = 0x1E5424u;
label_1e5424:
    // 0x1e5424: 0xa0e60000  sb          $a2, 0x0($a3)
    ctx->pc = 0x1e5424u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1e5428: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e5428u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e542c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e542cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e5430: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e5430u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
label_1e5434:
    // 0x1e5434: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E543Cu;
    // 0x1e543c: 0x0  nop
    ctx->pc = 0x1e543cu;
    // NOP
    ctx->pc = 0x1e5440u;
}
