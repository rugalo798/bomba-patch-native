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

// Function: sub_00133920
// Address: 0x133920 - 0x133970
void sub_00133920_0x133920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133920_0x133920");
#endif

    switch (ctx->pc) {
        case 0x133934u: goto label_133934;
        case 0x13393cu: goto label_13393c;
        case 0x133944u: goto label_133944;
        case 0x133950u: goto label_133950;
        case 0x133960u: goto label_133960;
        default: break;
    }

    ctx->pc = 0x133920u;

    // 0x133920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x133920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x133924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x133924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x133928: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x133928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13392c: 0xc04caa0  jal         func_132A80
    ctx->pc = 0x13392Cu;
    SET_GPR_U32(ctx, 31, 0x133934u);
    ctx->pc = 0x133930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13392Cu;
    // 0x133930: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132A80u, 0x13392Cu, 0x133934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133934u;
label_133934:
    // 0x133934: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x133934u;
    {
        const bool branch_taken_0x133934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x133934) {
            ctx->pc = 0x133944u;
            goto label_133944;
        }
    }
    ctx->pc = 0x13393Cu;
label_13393c:
    // 0x13393c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x13393Cu;
    {
        const bool branch_taken_0x13393c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13393Cu;
        // 0x133940: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13393c) {
            ctx->pc = 0x133960u;
            goto label_133960;
        }
    }
    ctx->pc = 0x133944u;
label_133944:
    // 0x133944: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x133944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x133948: 0xc23433a  jal         func_8D0CE8
    ctx->pc = 0x133948u;
    SET_GPR_U32(ctx, 31, 0x133950u);
    ctx->pc = 0x13394Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133948u;
    // 0x13394c: 0x2484d700  addiu       $a0, $a0, -0x2900 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0CE8u, 0x133948u, 0x133950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133950u;
label_133950:
    // 0x133950: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x133950u;
    {
        const bool branch_taken_0x133950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x133950) {
            ctx->pc = 0x13393Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13393c;
        }
    }
    ctx->pc = 0x133958u;
    // 0x133958: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x133958u;
    {
        const bool branch_taken_0x133958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13395Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133958u;
        // 0x13395c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133958) {
            ctx->pc = 0x13393Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13393c;
        }
    }
    ctx->pc = 0x133960u;
label_133960:
    // 0x133960: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133964: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133968: 0x3e00008  jr          $ra
    ctx->pc = 0x133968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133968u;
        // 0x13396c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133970u;
}
