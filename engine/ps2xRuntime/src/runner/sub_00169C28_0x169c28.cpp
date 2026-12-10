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

// Function: sub_00169C28
// Address: 0x169c28 - 0x169d30
void sub_00169C28_0x169c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169C28_0x169c28");
#endif

    switch (ctx->pc) {
        case 0x169c60u: goto label_169c60;
        case 0x169c70u: goto label_169c70;
        case 0x169c98u: goto label_169c98;
        case 0x169cd0u: goto label_169cd0;
        case 0x169ce0u: goto label_169ce0;
        case 0x169d08u: goto label_169d08;
        default: break;
    }

    ctx->pc = 0x169c28u;

    // 0x169c28: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x169c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x169c2c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x169c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x169c30: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x169c30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169c34: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x169c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x169c38: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x169c38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169c3c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x169c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x169c40: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x169c40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169c44: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x169c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x169c48: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x169c48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169c4c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x169c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x169c50: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x169c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x169c54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x169c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x169c58: 0xc05d264  jal         func_174990
    ctx->pc = 0x169C58u;
    SET_GPR_U32(ctx, 31, 0x169C60u);
    ctx->pc = 0x169C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169C58u;
    // 0x169c5c: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174990u, 0x169C58u, 0x169C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169C60u;
label_169c60:
    // 0x169c60: 0x1a00000d  blez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x169C60u;
    {
        const bool branch_taken_0x169c60 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x169C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169C60u;
        // 0x169c64: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169c60) {
            ctx->pc = 0x169C98u;
            goto label_169c98;
        }
    }
    ctx->pc = 0x169C68u;
    // 0x169c68: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x169c68u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x169c6c: 0x24e8e340  addiu       $t0, $a3, -0x1CC0
    ctx->pc = 0x169c6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959936));
label_169c70:
    // 0x169c70: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x169c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x169c74: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x169c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x169c78: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x169c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x169c7c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x169c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x169c80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x169c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x169c84: 0xd0282a  slt         $a1, $a2, $s0
    ctx->pc = 0x169c84u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x169c88: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x169C88u;
    {
        const bool branch_taken_0x169c88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x169C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169C88u;
        // 0x169c8c: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169c88) {
            ctx->pc = 0x169C70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169c70;
        }
    }
    ctx->pc = 0x169C90u;
    // 0x169c90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x169C90u;
    {
        const bool branch_taken_0x169c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x169C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169C90u;
        // 0x169c94: 0x3c15004f  lui         $s5, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)79 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169c90) {
            ctx->pc = 0x169CA0u;
            goto label_169ca0;
        }
    }
    ctx->pc = 0x169C98u;
label_169c98:
    // 0x169c98: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x169c98u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x169c9c: 0x3c15004f  lui         $s5, 0x4F
    ctx->pc = 0x169c9cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)79 << 16));
label_169ca0:
    // 0x169ca0: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x169ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x169ca4: 0x26b2e440  addiu       $s2, $s5, -0x1BC0
    ctx->pc = 0x169ca4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4294960192));
    // 0x169ca8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x169ca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cac: 0x24848900  addiu       $a0, $a0, -0x7700
    ctx->pc = 0x169cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936832));
    // 0x169cb0: 0x26650400  addiu       $a1, $s3, 0x400
    ctx->pc = 0x169cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x169cb4: 0x24e7e340  addiu       $a3, $a3, -0x1CC0
    ctx->pc = 0x169cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959936));
    // 0x169cb8: 0x104080  sll         $t0, $s0, 2
    ctx->pc = 0x169cb8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x169cbc: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x169cbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cc0: 0x115080  sll         $t2, $s1, 2
    ctx->pc = 0x169cc0u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x169cc4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x169cc4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cc8: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x169CC8u;
    SET_GPR_U32(ctx, 31, 0x169CD0u);
    ctx->pc = 0x169CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169CC8u;
    // 0x169ccc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x169CC8u, 0x169CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169CD0u;
label_169cd0:
    // 0x169cd0: 0x1a20000b  blez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x169CD0u;
    {
        const bool branch_taken_0x169cd0 = (GPR_S64(ctx, 17) <= 0);
        ctx->pc = 0x169CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169CD0u;
        // 0x169cd4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169cd0) {
            ctx->pc = 0x169D00u;
            goto label_169d00;
        }
    }
    ctx->pc = 0x169CD8u;
    // 0x169cd8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x169cd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x169cdc: 0x0  nop
    ctx->pc = 0x169cdcu;
    // NOP
label_169ce0:
    // 0x169ce0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x169ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x169ce4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x169ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x169ce8: 0x491821  addu        $v1, $v0, $t1
    ctx->pc = 0x169ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x169cec: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x169cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x169cf0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x169cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x169cf4: 0xd1282a  slt         $a1, $a2, $s1
    ctx->pc = 0x169cf4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x169cf8: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x169CF8u;
    {
        const bool branch_taken_0x169cf8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x169CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169CF8u;
        // 0x169cfc: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169cf8) {
            ctx->pc = 0x169CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169ce0;
        }
    }
    ctx->pc = 0x169D00u;
label_169d00:
    // 0x169d00: 0xc05d26a  jal         func_1749A8
    ctx->pc = 0x169D00u;
    SET_GPR_U32(ctx, 31, 0x169D08u);
    ctx->pc = 0x1749A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749A8u, 0x169D00u, 0x169D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169D08u;
label_169d08:
    // 0x169d08: 0x8ea2e440  lw          $v0, -0x1BC0($s5)
    ctx->pc = 0x169d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294960192)));
    // 0x169d0c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x169d0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169d10: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x169d10u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x169d14: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x169d14u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x169d18: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x169d18u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x169d1c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x169d1cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x169d20: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x169d20u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x169d24: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x169d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x169d28: 0x3e00008  jr          $ra
    ctx->pc = 0x169D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169D28u;
        // 0x169d2c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169D30u;
}
