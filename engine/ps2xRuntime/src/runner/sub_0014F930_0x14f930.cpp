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

// Function: sub_0014F930
// Address: 0x14f930 - 0x14f990
void sub_0014F930_0x14f930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014F930_0x14f930");
#endif

    switch (ctx->pc) {
        case 0x14f944u: goto label_14f944;
        case 0x14f950u: goto label_14f950;
        case 0x14f95cu: goto label_14f95c;
        case 0x14f964u: goto label_14f964;
        default: break;
    }

    ctx->pc = 0x14f930u;

    // 0x14f930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14f930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14f934: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14f934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14f938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14f938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14f93c: 0xc054228  jal         func_1508A0
    ctx->pc = 0x14F93Cu;
    SET_GPR_U32(ctx, 31, 0x14F944u);
    ctx->pc = 0x14F940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F93Cu;
    // 0x14f940: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1508A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1508A0u, 0x14F93Cu, 0x14F944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F944u;
label_14f944:
    // 0x14f944: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x14f944u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x14f948: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x14f948u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f94c: 0x2610cf30  addiu       $s0, $s0, -0x30D0
    ctx->pc = 0x14f94cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954800));
label_14f950:
    // 0x14f950: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14f950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14f954: 0xc05416c  jal         func_1505B0
    ctx->pc = 0x14F954u;
    SET_GPR_U32(ctx, 31, 0x14F95Cu);
    ctx->pc = 0x14F958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F954u;
    // 0x14f958: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1505B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1505B0u, 0x14F954u, 0x14F95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F95Cu;
label_14f95c:
    // 0x14f95c: 0xc053e88  jal         func_14FA20
    ctx->pc = 0x14F95Cu;
    SET_GPR_U32(ctx, 31, 0x14F964u);
    ctx->pc = 0x14F960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F95Cu;
    // 0x14f960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FA20u, 0x14F95Cu, 0x14F964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F964u;
label_14f964:
    // 0x14f964: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14f964u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14f968: 0x2a230008  slti        $v1, $s1, 0x8
    ctx->pc = 0x14f968u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x14f96c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x14F96Cu;
    {
        const bool branch_taken_0x14f96c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F96Cu;
        // 0x14f970: 0x26100058  addiu       $s0, $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f96c) {
            ctx->pc = 0x14F950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14f950;
        }
    }
    ctx->pc = 0x14F974u;
    // 0x14f974: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14f974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14f978: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14f978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14f97c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14f97cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14f980: 0x3e00008  jr          $ra
    ctx->pc = 0x14F980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F980u;
        // 0x14f984: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14F988u;
    // 0x14f988: 0x0  nop
    ctx->pc = 0x14f988u;
    // NOP
    // 0x14f98c: 0x0  nop
    ctx->pc = 0x14f98cu;
    // NOP
    ctx->pc = 0x14f990u;
}
