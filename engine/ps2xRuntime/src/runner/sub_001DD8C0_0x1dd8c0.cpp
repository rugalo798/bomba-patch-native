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

// Function: sub_001DD8C0
// Address: 0x1dd8c0 - 0x1dd970
void sub_001DD8C0_0x1dd8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DD8C0_0x1dd8c0");
#endif

    switch (ctx->pc) {
        case 0x1dd8d8u: goto label_1dd8d8;
        case 0x1dd904u: goto label_1dd904;
        case 0x1dd918u: goto label_1dd918;
        case 0x1dd934u: goto label_1dd934;
        case 0x1dd958u: goto label_1dd958;
        default: break;
    }

    ctx->pc = 0x1dd8c0u;

    // 0x1dd8c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1dd8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1dd8c4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x1dd8c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dd8c8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1dd8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dd8cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dd8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dd8d0: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DD8D0u;
    {
        const bool branch_taken_0x1dd8d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD8D0u;
        // 0x1dd8d4: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd8d0) {
            ctx->pc = 0x1DD8F4u;
            goto label_1dd8f4;
        }
    }
    ctx->pc = 0x1DD8D8u;
label_1dd8d8:
    // 0x1dd8d8: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1dd8d8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dd8dc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1dd8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1dd8e0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1dd8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1dd8e4: 0x0  nop
    ctx->pc = 0x1dd8e4u;
    // NOP
    // 0x1dd8e8: 0x0  nop
    ctx->pc = 0x1dd8e8u;
    // NOP
    // 0x1dd8ec: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DD8ECu;
    {
        const bool branch_taken_0x1dd8ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd8ec) {
            ctx->pc = 0x1DD8D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd8d8;
        }
    }
    ctx->pc = 0x1DD8F4u;
label_1dd8f4:
    // 0x1dd8f4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dd8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dd8f8: 0x8c65abc0  lw          $a1, -0x5440($v1)
    ctx->pc = 0x1dd8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x50ABC0u));
    // 0x1dd8fc: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DD8FCu;
    {
        const bool branch_taken_0x1dd8fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd8fc) {
            ctx->pc = 0x1DD900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD8FCu;
            // 0x1dd900: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD924u;
            goto label_1dd924;
        }
    }
    ctx->pc = 0x1DD904u;
label_1dd904:
    // 0x1dd904: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1dd904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1dd908: 0x54640003  bnel        $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD908u;
    {
        const bool branch_taken_0x1dd908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x1dd908) {
            ctx->pc = 0x1DD90Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD908u;
            // 0x1dd90c: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD918u;
            goto label_1dd918;
        }
    }
    ctx->pc = 0x1DD910u;
    // 0x1dd910: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DD910u;
    {
        const bool branch_taken_0x1dd910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd910) {
            ctx->pc = 0x1DD924u;
            goto label_1dd924;
        }
    }
    ctx->pc = 0x1DD918u;
label_1dd918:
    // 0x1dd918: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1DD918u;
    {
        const bool branch_taken_0x1dd918 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dd918) {
            ctx->pc = 0x1DD904u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1dd904;
        }
    }
    ctx->pc = 0x1DD920u;
    // 0x1dd920: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1dd920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dd924:
    // 0x1dd924: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DD924u;
    {
        const bool branch_taken_0x1dd924 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dd924) {
            ctx->pc = 0x1DD928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DD924u;
            // 0x1dd928: 0x8d220000  lw          $v0, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DD934u;
            goto label_1dd934;
        }
    }
    ctx->pc = 0x1DD92Cu;
    // 0x1dd92c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1DD92Cu;
    {
        const bool branch_taken_0x1dd92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DD930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD92Cu;
        // 0x1dd930: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dd92c) {
            ctx->pc = 0x1DD95Cu;
            goto label_1dd95c;
        }
    }
    ctx->pc = 0x1DD934u;
label_1dd934:
    // 0x1dd934: 0x3c05001e  lui         $a1, 0x1E
    ctx->pc = 0x1dd934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30 << 16));
    // 0x1dd938: 0x24a5ddf0  addiu       $a1, $a1, -0x2210
    ctx->pc = 0x1dd938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958576));
    // 0x1dd93c: 0x25260004  addiu       $a2, $t1, 0x4
    ctx->pc = 0x1dd93cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1dd940: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1dd940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dd944: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1dd944u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1dd948: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1dd948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1dd94c: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x1dd94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x1dd950: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1DD950u;
    SET_GPR_U32(ctx, 31, 0x1DD958u);
    ctx->pc = 0x1DD954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DD950u;
    // 0x1dd954: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1DD950u, 0x1DD958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DD958u;
label_1dd958:
    // 0x1dd958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dd958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1dd95c:
    // 0x1dd95c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DD95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DD960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DD95Cu;
        // 0x1dd960: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DD95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DD964u;
    // 0x1dd964: 0x0  nop
    ctx->pc = 0x1dd964u;
    // NOP
    // 0x1dd968: 0x0  nop
    ctx->pc = 0x1dd968u;
    // NOP
    // 0x1dd96c: 0x0  nop
    ctx->pc = 0x1dd96cu;
    // NOP
    ctx->pc = 0x1dd970u;
}
