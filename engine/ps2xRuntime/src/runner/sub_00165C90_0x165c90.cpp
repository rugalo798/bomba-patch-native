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

// Function: sub_00165C90
// Address: 0x165c90 - 0x165d28
void sub_00165C90_0x165c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165C90_0x165c90");
#endif

    switch (ctx->pc) {
        case 0x165cbcu: goto label_165cbc;
        case 0x165cd0u: goto label_165cd0;
        case 0x165ce4u: goto label_165ce4;
        case 0x165cf8u: goto label_165cf8;
        default: break;
    }

    ctx->pc = 0x165c90u;

    // 0x165c90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x165c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x165c94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x165c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x165c98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x165c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165c9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x165c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x165ca0: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x165ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x165ca4: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x165ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x165ca8: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x165ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x165cac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x165cb0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x165cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x165cb4: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x165CB4u;
    SET_GPR_U32(ctx, 31, 0x165CBCu);
    ctx->pc = 0x165CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165CB4u;
    // 0x165cb8: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x165CB4u, 0x165CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165CBCu;
label_165cbc:
    // 0x165cbc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x165cbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165cc0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x165cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x165cc4: 0x2452e004  addiu       $s2, $v0, -0x1FFC
    ctx->pc = 0x165cc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959108));
    // 0x165cc8: 0x2655fffc  addiu       $s5, $s2, -0x4
    ctx->pc = 0x165cc8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x165ccc: 0x118100  sll         $s0, $s1, 4
    ctx->pc = 0x165cccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
label_165cd0:
    // 0x165cd0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x165cd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x165cd4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x165cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165cd8: 0x2122821  addu        $a1, $s0, $s2
    ctx->pc = 0x165cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x165cdc: 0xc070582  jal         func_1C1608
    ctx->pc = 0x165CDCu;
    SET_GPR_U32(ctx, 31, 0x165CE4u);
    ctx->pc = 0x165CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165CDCu;
    // 0x165ce0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1608u, 0x165CDCu, 0x165CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165CE4u;
label_165ce4:
    // 0x165ce4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x165CE4u;
    {
        const bool branch_taken_0x165ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x165CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165CE4u;
        // 0x165ce8: 0x2e230020  sltiu       $v1, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x165ce4) {
            ctx->pc = 0x165CF8u;
            goto label_165cf8;
        }
    }
    ctx->pc = 0x165CECu;
    // 0x165cec: 0x2151821  addu        $v1, $s0, $s5
    ctx->pc = 0x165cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x165cf0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x165CF0u;
    {
        const bool branch_taken_0x165cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165CF0u;
        // 0x165cf4: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165cf0) {
            ctx->pc = 0x165D04u;
            goto label_165d04;
        }
    }
    ctx->pc = 0x165CF8u;
label_165cf8:
    // 0x165cf8: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x165CF8u;
    {
        const bool branch_taken_0x165cf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x165CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165CF8u;
        // 0x165cfc: 0x118100  sll         $s0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165cf8) {
            ctx->pc = 0x165CD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165cd0;
        }
    }
    ctx->pc = 0x165D00u;
    // 0x165d00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x165d00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_165d04:
    // 0x165d04: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165d04u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165d08: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165d08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165d0c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x165d0cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165d10: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x165d10u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x165d14: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x165d14u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x165d18: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x165d18u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x165d1c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x165d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x165d20: 0x3e00008  jr          $ra
    ctx->pc = 0x165D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165D20u;
        // 0x165d24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165D28u;
}
