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

// Function: sub_00224C00
// Address: 0x224c00 - 0x224cb0
void sub_00224C00_0x224c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224C00_0x224c00");
#endif

    switch (ctx->pc) {
        case 0x224c48u: goto label_224c48;
        case 0x224c90u: goto label_224c90;
        default: break;
    }

    ctx->pc = 0x224c00u;

    // 0x224c00: 0x8f8383ac  lw          $v1, -0x7C54($gp)
    ctx->pc = 0x224c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x224c04: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x224c04u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224c08: 0x2469000c  addiu       $t1, $v1, 0xC
    ctx->pc = 0x224c08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x224c0c: 0x11200025  beqz        $t1, . + 4 + (0x25 << 2)
    ctx->pc = 0x224C0Cu;
    {
        const bool branch_taken_0x224c0c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x224C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C0Cu;
        // 0x224c10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224c0c) {
            ctx->pc = 0x224CA4u;
            goto label_224ca4;
        }
    }
    ctx->pc = 0x224C14u;
    // 0x224c14: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x224c14u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x224c18: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x224c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x224c1c: 0x11030021  beq         $t0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x224C1Cu;
    {
        const bool branch_taken_0x224c1c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 3));
        if (branch_taken_0x224c1c) {
            ctx->pc = 0x224CA4u;
            goto label_224ca4;
        }
    }
    ctx->pc = 0x224C24u;
    // 0x224c24: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x224c24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x224c28: 0x10e0001e  beqz        $a3, . + 4 + (0x1E << 2)
    ctx->pc = 0x224C28u;
    {
        const bool branch_taken_0x224c28 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x224c28) {
            ctx->pc = 0x224CA4u;
            goto label_224ca4;
        }
    }
    ctx->pc = 0x224C30u;
    // 0x224c30: 0x97869d28  lhu         $a2, -0x62D8($gp)
    ctx->pc = 0x224c30u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941992)));
    // 0x224c34: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x224c34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x224c38: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x224C38u;
    {
        const bool branch_taken_0x224c38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x224C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C38u;
        // 0x224c3c: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224c38) {
            ctx->pc = 0x224CA0u;
            goto label_224ca0;
        }
    }
    ctx->pc = 0x224C40u;
    // 0x224c40: 0x3c0a0052  lui         $t2, 0x52
    ctx->pc = 0x224c40u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)82 << 16));
    // 0x224c44: 0x254aa250  addiu       $t2, $t2, -0x5DB0
    ctx->pc = 0x224c44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294943312));
label_224c48:
    // 0x224c48: 0x95440000  lhu         $a0, 0x0($t2)
    ctx->pc = 0x224c48u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x224c4c: 0x3163ffff  andi        $v1, $t3, 0xFFFF
    ctx->pc = 0x224c4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x224c50: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x224c50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x224c54: 0x1242821  addu        $a1, $t1, $a0
    ctx->pc = 0x224c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x224c58: 0x94a41556  lhu         $a0, 0x1556($a1)
    ctx->pc = 0x224c58u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 5462)));
    // 0x224c5c: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x224C5Cu;
    {
        const bool branch_taken_0x224c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x224c5c) {
            ctx->pc = 0x224C70u;
            goto label_224c70;
        }
    }
    ctx->pc = 0x224C64u;
    // 0x224c64: 0x25820001  addiu       $v0, $t4, 0x1
    ctx->pc = 0x224c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x224c68: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x224c68u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224c6c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x224c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_224c70:
    // 0x224c70: 0x90a31554  lbu         $v1, 0x1554($a1)
    ctx->pc = 0x224c70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5460)));
    // 0x224c74: 0x15030006  bne         $t0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x224C74u;
    {
        const bool branch_taken_0x224c74 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        if (branch_taken_0x224c74) {
            ctx->pc = 0x224C90u;
            goto label_224c90;
        }
    }
    ctx->pc = 0x224C7Cu;
    // 0x224c7c: 0x94a31552  lhu         $v1, 0x1552($a1)
    ctx->pc = 0x224c7cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 5458)));
    // 0x224c80: 0x14e30003  bne         $a3, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x224C80u;
    {
        const bool branch_taken_0x224c80 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x224c80) {
            ctx->pc = 0x224C90u;
            goto label_224c90;
        }
    }
    ctx->pc = 0x224C88u;
    // 0x224c88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x224C88u;
    {
        const bool branch_taken_0x224c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224c88) {
            ctx->pc = 0x224CA4u;
            goto label_224ca4;
        }
    }
    ctx->pc = 0x224C90u;
label_224c90:
    // 0x224c90: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x224c90u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x224c94: 0x186182a  slt         $v1, $t4, $a2
    ctx->pc = 0x224c94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x224c98: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x224C98u;
    {
        const bool branch_taken_0x224c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x224C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224C98u;
        // 0x224c9c: 0x254a0002  addiu       $t2, $t2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224c98) {
            ctx->pc = 0x224C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224c48;
        }
    }
    ctx->pc = 0x224CA0u;
label_224ca0:
    // 0x224ca0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x224ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224ca4:
    // 0x224ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x224CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224CACu;
    // 0x224cac: 0x0  nop
    ctx->pc = 0x224cacu;
    // NOP
    ctx->pc = 0x224cb0u;
}
