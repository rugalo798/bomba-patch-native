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

// Function: sub_0012F200
// Address: 0x12f200 - 0x12f260
void sub_0012F200_0x12f200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F200_0x12f200");
#endif

    switch (ctx->pc) {
        case 0x12f238u: goto label_12f238;
        case 0x12f248u: goto label_12f248;
        default: break;
    }

    ctx->pc = 0x12f200u;

    // 0x12f200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12f200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12f204: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12f204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12f208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12f208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12f20c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12f20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f210: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x12F210u;
    {
        const bool branch_taken_0x12f210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f210) {
            ctx->pc = 0x12F248u;
            goto label_12f248;
        }
    }
    ctx->pc = 0x12F218u;
    // 0x12f218: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x12f218u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12f21c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x12F21Cu;
    {
        const bool branch_taken_0x12f21c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f21c) {
            ctx->pc = 0x12F248u;
            goto label_12f248;
        }
    }
    ctx->pc = 0x12F224u;
    // 0x12f224: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x12f224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x12f228: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12F228u;
    {
        const bool branch_taken_0x12f228 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f228) {
            ctx->pc = 0x12F238u;
            goto label_12f238;
        }
    }
    ctx->pc = 0x12F230u;
    // 0x12f230: 0xc049398  jal         func_124E60
    ctx->pc = 0x12F230u;
    SET_GPR_U32(ctx, 31, 0x12F238u);
    ctx->pc = 0x124E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E60u, 0x12F230u, 0x12F238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F238u;
label_12f238:
    // 0x12f238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12f238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f23c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12f23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f240: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x12F240u;
    SET_GPR_U32(ctx, 31, 0x12F248u);
    ctx->pc = 0x12F244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F240u;
    // 0x12f244: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x12F240u, 0x12F248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F248u;
label_12f248:
    // 0x12f248: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12f248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f24c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12f24cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f250: 0x3e00008  jr          $ra
    ctx->pc = 0x12F250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F250u;
        // 0x12f254: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F258u;
    // 0x12f258: 0x0  nop
    ctx->pc = 0x12f258u;
    // NOP
    // 0x12f25c: 0x0  nop
    ctx->pc = 0x12f25cu;
    // NOP
    ctx->pc = 0x12f260u;
}
