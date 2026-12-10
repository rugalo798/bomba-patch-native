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

// Function: sub_002AE320
// Address: 0x2ae320 - 0x2ae370
void sub_002AE320_0x2ae320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AE320_0x2ae320");
#endif

    switch (ctx->pc) {
        case 0x2ae334u: goto label_2ae334;
        case 0x2ae350u: goto label_2ae350;
        default: break;
    }

    ctx->pc = 0x2ae320u;

    // 0x2ae320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ae320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ae324: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ae324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ae328: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ae328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ae32c: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2AE32Cu;
    SET_GPR_U32(ctx, 31, 0x2AE334u);
    ctx->pc = 0x2AE330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE32Cu;
    // 0x2ae330: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2AE32Cu, 0x2AE334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE334u;
label_2ae334:
    // 0x2ae334: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2ae334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae338: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x2ae338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x2ae33c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ae33cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2ae340: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AE340u;
    {
        const bool branch_taken_0x2ae340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ae340) {
            ctx->pc = 0x2AE360u;
            goto label_2ae360;
        }
    }
    ctx->pc = 0x2AE348u;
    // 0x2ae348: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2AE348u;
    SET_GPR_U32(ctx, 31, 0x2AE350u);
    ctx->pc = 0x2AE34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AE348u;
    // 0x2ae34c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2AE348u, 0x2AE350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AE350u;
label_2ae350:
    // 0x2ae350: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2ae350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2ae354: 0x9382a010  lbu         $v0, -0x5FF0($gp)
    ctx->pc = 0x2ae354u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942736)));
    // 0x2ae358: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x2ae358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2ae35c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2ae35cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ae360:
    // 0x2ae360: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ae360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ae364: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ae364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ae368: 0x3e00008  jr          $ra
    ctx->pc = 0x2AE368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AE36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AE368u;
        // 0x2ae36c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AE368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AE370u;
}
