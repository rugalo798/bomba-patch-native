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

// Function: sub_00167C88
// Address: 0x167c88 - 0x167d38
void sub_00167C88_0x167c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167C88_0x167c88");
#endif

    switch (ctx->pc) {
        case 0x167cc4u: goto label_167cc4;
        case 0x167d10u: goto label_167d10;
        default: break;
    }

    ctx->pc = 0x167c88u;

    // 0x167c88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x167c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x167c8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x167c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x167c90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x167c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167c94: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x167c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x167c98: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x167c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167c9c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x167c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x167ca0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x167ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167ca4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x167ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x167ca8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x167ca8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167cac: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x167cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x167cb0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x167cb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167cb4: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x167cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x167cb8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x167cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x167cbc: 0xc05d270  jal         func_1749C0
    ctx->pc = 0x167CBCu;
    SET_GPR_U32(ctx, 31, 0x167CC4u);
    ctx->pc = 0x167CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167CBCu;
    // 0x167cc0: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749C0u, 0x167CBCu, 0x167CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167CC4u;
label_167cc4:
    // 0x167cc4: 0x82030002  lb          $v1, 0x2($s0)
    ctx->pc = 0x167cc4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x167cc8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x167CC8u;
    {
        const bool branch_taken_0x167cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x167CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167CC8u;
        // 0x167ccc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167cc8) {
            ctx->pc = 0x167CE0u;
            goto label_167ce0;
        }
    }
    ctx->pc = 0x167CD0u;
    // 0x167cd0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x167CD0u;
    {
        const bool branch_taken_0x167cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x167CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167CD0u;
        // 0x167cd4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167cd0) {
            ctx->pc = 0x167CE0u;
            goto label_167ce0;
        }
    }
    ctx->pc = 0x167CD8u;
    // 0x167cd8: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x167CD8u;
    {
        const bool branch_taken_0x167cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x167cd8) {
            ctx->pc = 0x167D08u;
            goto label_167d08;
        }
    }
    ctx->pc = 0x167CE0u;
label_167ce0:
    // 0x167ce0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x167ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x167ce4: 0xae120030  sw          $s2, 0x30($s0)
    ctx->pc = 0x167ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 18));
    // 0x167ce8: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x167ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x167cec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x167cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167cf0: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x167cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x167cf4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x167cf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x167cf8: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x167cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
    // 0x167cfc: 0xfe130020  sd          $s3, 0x20($s0)
    ctx->pc = 0x167cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 19));
    // 0x167d00: 0xfe150028  sd          $s5, 0x28($s0)
    ctx->pc = 0x167d00u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 40), GPR_U64(ctx, 21));
    // 0x167d04: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x167d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_167d08:
    // 0x167d08: 0xc05d28e  jal         func_174A38
    ctx->pc = 0x167D08u;
    SET_GPR_U32(ctx, 31, 0x167D10u);
    ctx->pc = 0x174A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174A38u, 0x167D08u, 0x167D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167D10u;
label_167d10:
    // 0x167d10: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x167d10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167d14: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167d14u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x167d18: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167d18u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x167d1c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x167d1cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167d20: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x167d20u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x167d24: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x167d24u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x167d28: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x167d28u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x167d2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x167d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x167d30: 0x3e00008  jr          $ra
    ctx->pc = 0x167D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167D30u;
        // 0x167d34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167D38u;
}
