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

// Function: sub_00174E50
// Address: 0x174e50 - 0x174f10
void sub_00174E50_0x174e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00174E50_0x174e50");
#endif

    switch (ctx->pc) {
        case 0x174e70u: goto label_174e70;
        case 0x174e78u: goto label_174e78;
        case 0x174eb0u: goto label_174eb0;
        case 0x174f00u: goto label_174f00;
        default: break;
    }

    ctx->pc = 0x174e50u;

    // 0x174e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x174e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x174e54: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x174e54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x174e58: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x174E58u;
    {
        const bool branch_taken_0x174e58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E58u;
        // 0x174e5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e58) {
            ctx->pc = 0x174E78u;
            goto label_174e78;
        }
    }
    ctx->pc = 0x174E60u;
    // 0x174e60: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x174e60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x174e64: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x174E64u;
    {
        const bool branch_taken_0x174e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E64u;
        // 0x174e68: 0x2484e858  addiu       $a0, $a0, -0x17A8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e64) {
            ctx->pc = 0x174EF8u;
            goto label_174ef8;
        }
    }
    ctx->pc = 0x174E6Cu;
    // 0x174e6c: 0x0  nop
    ctx->pc = 0x174e6cu;
    // NOP
label_174e70:
    // 0x174e70: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x174E70u;
    {
        const bool branch_taken_0x174e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174E70u;
        // 0x174e74: 0xad070008  sw          $a3, 0x8($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174e70) {
            ctx->pc = 0x174EE4u;
            goto label_174ee4;
        }
    }
    ctx->pc = 0x174E78u;
label_174e78:
    // 0x174e78: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x174e78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x174e7c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x174e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x174e80: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x174e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x174e84: 0x246ae880  addiu       $t2, $v1, -0x1780
    ctx->pc = 0x174e84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961280));
    // 0x174e88: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x174e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x174e8c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x174e8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174e90: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x174e90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x174e94: 0x248407a0  addiu       $a0, $a0, 0x7A0
    ctx->pc = 0x174e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1952));
    // 0x174e98: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x174e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x174e9c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x174e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x174ea0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x174EA0u;
    {
        const bool branch_taken_0x174ea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x174EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174EA0u;
        // 0x174ea4: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174ea0) {
            ctx->pc = 0x174ED4u;
            goto label_174ed4;
        }
    }
    ctx->pc = 0x174EA8u;
    // 0x174ea8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x174ea8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x174eac: 0x0  nop
    ctx->pc = 0x174eacu;
    // NOP
label_174eb0:
    // 0x174eb0: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x174eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x174eb4: 0x29220006  slti        $v0, $t1, 0x6
    ctx->pc = 0x174eb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x174eb8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x174EB8u;
    {
        const bool branch_taken_0x174eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x174EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174EB8u;
        // 0x174ebc: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174eb8) {
            ctx->pc = 0x174EE4u;
            goto label_174ee4;
        }
    }
    ctx->pc = 0x174EC0u;
    // 0x174ec0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x174ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x174ec4: 0x0  nop
    ctx->pc = 0x174ec4u;
    // NOP
    // 0x174ec8: 0x0  nop
    ctx->pc = 0x174ec8u;
    // NOP
    // 0x174ecc: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x174ECCu;
    {
        const bool branch_taken_0x174ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x174ecc) {
            ctx->pc = 0x174ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174ECCu;
            // 0x174ed0: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174eb0;
        }
    }
    ctx->pc = 0x174ED4u;
label_174ed4:
    // 0x174ed4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x174ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x174ed8: 0x14e0ffe5  bnez        $a3, . + 4 + (-0x1B << 2)
    ctx->pc = 0x174ED8u;
    {
        const bool branch_taken_0x174ed8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x174EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174ED8u;
        // 0x174edc: 0xac860004  sw          $a2, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174ed8) {
            ctx->pc = 0x174E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_174e70;
        }
    }
    ctx->pc = 0x174EE0u;
    // 0x174ee0: 0xac8a0008  sw          $t2, 0x8($a0)
    ctx->pc = 0x174ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 10));
label_174ee4:
    // 0x174ee4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x174ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x174ee8: 0x55220006  bnel        $t1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x174EE8u;
    {
        const bool branch_taken_0x174ee8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x174ee8) {
            ctx->pc = 0x174EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x174EE8u;
            // 0x174eec: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174F04u;
            goto label_174f04;
        }
    }
    ctx->pc = 0x174EF0u;
    // 0x174ef0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x174ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x174ef4: 0x2484e888  addiu       $a0, $a0, -0x1778
    ctx->pc = 0x174ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961288));
label_174ef8:
    // 0x174ef8: 0xc05d2da  jal         func_174B68
    ctx->pc = 0x174EF8u;
    SET_GPR_U32(ctx, 31, 0x174F00u);
    ctx->pc = 0x174B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174B68u, 0x174EF8u, 0x174F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174F00u;
label_174f00:
    // 0x174f00: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x174f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_174f04:
    // 0x174f04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174f08: 0x3e00008  jr          $ra
    ctx->pc = 0x174F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174F08u;
        // 0x174f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174F10u;
}
