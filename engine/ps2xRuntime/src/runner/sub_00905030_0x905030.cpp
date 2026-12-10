#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_defaultdataset_functions.h"


#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00905030
// Address: 0x905030 - 0x9050b0
void sub_00905030_0x905030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00905030_0x905030");
#endif

    switch (ctx->pc) {
        case 0x905044u: goto label_905044;
        case 0x905058u: goto label_905058;
        case 0x90505cu: goto label_90505c;
        case 0x905068u: goto label_905068;
        default: break;
    }

    ctx->pc = 0x905030u;

    // 0x905030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x905030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x905034: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x905034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x905038: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x905038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x90503c: 0xc0863bc  jal         func_218EF0
    ctx->pc = 0x90503Cu;
    SET_GPR_U32(ctx, 31, 0x905044u);
    ctx->pc = 0x905040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x90503Cu;
    // 0x905040: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218EF0u, 0x90503Cu, 0x905044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x905044u;
label_905044:
    // 0x905044: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x905044u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905048: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x905048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x90504c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x90504cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905050: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x905050u;
    SET_GPR_U32(ctx, 31, 0x905058u);
    ctx->pc = 0x905054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x905050u;
    // 0x905054: 0x2406005c  addiu       $a2, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x905050u, 0x905058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x905058u;
label_905058:
    // 0x905058: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x905058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_90505c:
    // 0x90505c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x90505cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x905060: 0xc08f098  jal         func_23C260
    ctx->pc = 0x905060u;
    SET_GPR_U32(ctx, 31, 0x905068u);
    ctx->pc = 0x905064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x905060u;
    // 0x905064: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C260u, 0x905060u, 0x905068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x905068u;
label_905068:
    // 0x905068: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x905068u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x90506c: 0x2a2300cf  slti        $v1, $s1, 0xCF
    ctx->pc = 0x90506cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)207) ? 1 : 0);
    // 0x905070: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x905070u;
    {
        const bool branch_taken_0x905070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x905070) {
            ctx->pc = 0x90505Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_90505c;
        }
    }
    ctx->pc = 0x905078u;
    // 0x905078: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x905078u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x90507c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x90507cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x905080: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x905080u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x905084: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x905084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x905088: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x905088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x90508c: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x90508cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x905090: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x905090u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x905094: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x905094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
    // 0x905098: 0xae030048  sw          $v1, 0x48($s0)
    ctx->pc = 0x905098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
    // 0x90509c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x90509cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x9050a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x9050a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x9050a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x9050a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x9050a8: 0x3e00008  jr          $ra
    ctx->pc = 0x9050A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x9050ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x9050A8u;
        // 0x9050ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x9050A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x9050B0u;
}
