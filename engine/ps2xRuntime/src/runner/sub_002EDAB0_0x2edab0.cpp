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

// Function: sub_002EDAB0
// Address: 0x2edab0 - 0x2edba0
void sub_002EDAB0_0x2edab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EDAB0_0x2edab0");
#endif

    switch (ctx->pc) {
        case 0x2edaf4u: goto label_2edaf4;
        case 0x2edb04u: goto label_2edb04;
        case 0x2edb44u: goto label_2edb44;
        case 0x2edb74u: goto label_2edb74;
        default: break;
    }

    ctx->pc = 0x2edab0u;

    // 0x2edab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2edab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2edab4: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2edab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2edab8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2edab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2edabc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x2edabcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x2edac0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2edac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2edac4: 0x246336ff  addiu       $v1, $v1, 0x36FF
    ctx->pc = 0x2edac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14079));
    // 0x2edac8: 0x904536fc  lbu         $a1, 0x36FC($v0)
    ctx->pc = 0x2edac8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2edacc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2edaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2edad0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2edad0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2edad4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2edad4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2edad8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EDAD8u;
    {
        const bool branch_taken_0x2edad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2edad8) {
            ctx->pc = 0x2EDAF4u;
            goto label_2edaf4;
        }
    }
    ctx->pc = 0x2EDAE0u;
    // 0x2edae0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2edae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2edae4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EDAE4u;
    {
        const bool branch_taken_0x2edae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2edae4) {
            ctx->pc = 0x2EDAF4u;
            goto label_2edaf4;
        }
    }
    ctx->pc = 0x2EDAECu;
    // 0x2edaec: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2EDAECu;
    {
        const bool branch_taken_0x2edaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDAECu;
        // 0x2edaf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edaec) {
            ctx->pc = 0x2EDB84u;
            goto label_2edb84;
        }
    }
    ctx->pc = 0x2EDAF4u;
label_2edaf4:
    // 0x2edaf4: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2edaf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2edaf8: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2edaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2edafc: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EDAFCu;
    SET_GPR_U32(ctx, 31, 0x2EDB04u);
    ctx->pc = 0x2EDB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EDAFCu;
    // 0x2edb00: 0x24a5e170  addiu       $a1, $a1, -0x1E90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EDAFCu, 0x2EDB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EDB04u;
label_2edb04:
    // 0x2edb04: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x2edb04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x2edb08: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2edb08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x2edb0c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2edb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x2edb10: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2edb10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x2edb14: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x2edb14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x2edb18: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2edb18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x2edb1c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2edb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x2edb20: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2edb20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x2edb24: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x2edb24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x2edb28: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2edb28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x2edb2c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2edb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2edb30: 0x28410008  slti        $at, $v0, 0x8
    ctx->pc = 0x2edb30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2edb34: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x2EDB34u;
    {
        const bool branch_taken_0x2edb34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2edb34) {
            ctx->pc = 0x2EDB80u;
            goto label_2edb80;
        }
    }
    ctx->pc = 0x2EDB3Cu;
    // 0x2edb3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2edb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2edb40: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x2edb40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2edb44:
    // 0x2edb44: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2edb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2edb48: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2EDB48u;
    {
        const bool branch_taken_0x2edb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2edb48) {
            ctx->pc = 0x2EDB4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EDB48u;
            // 0x2edb4c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EDB74u;
            goto label_2edb74;
        }
    }
    ctx->pc = 0x2EDB50u;
    // 0x2edb50: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2edb50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2edb54: 0x3c03002f  lui         $v1, 0x2F
    ctx->pc = 0x2edb54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47 << 16));
    // 0x2edb58: 0x2463d500  addiu       $v1, $v1, -0x2B00
    ctx->pc = 0x2edb58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956288));
    // 0x2edb5c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2edb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2edb60: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2edb60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x2edb64: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2edb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2edb68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2edb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2edb6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2EDB6Cu;
    {
        const bool branch_taken_0x2edb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EDB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB6Cu;
        // 0x2edb70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edb6c) {
            ctx->pc = 0x2EDB80u;
            goto label_2edb80;
        }
    }
    ctx->pc = 0x2EDB74u;
label_2edb74:
    // 0x2edb74: 0x28820008  slti        $v0, $a0, 0x8
    ctx->pc = 0x2edb74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2edb78: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2EDB78u;
    {
        const bool branch_taken_0x2edb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EDB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB78u;
        // 0x2edb7c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2edb78) {
            ctx->pc = 0x2EDB44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2edb44;
        }
    }
    ctx->pc = 0x2EDB80u;
label_2edb80:
    // 0x2edb80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2edb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2edb84:
    // 0x2edb84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2edb84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2edb88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2edb88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2edb8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2EDB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EDB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EDB8Cu;
        // 0x2edb90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EDB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EDB94u;
    // 0x2edb94: 0x0  nop
    ctx->pc = 0x2edb94u;
    // NOP
    // 0x2edb98: 0x0  nop
    ctx->pc = 0x2edb98u;
    // NOP
    // 0x2edb9c: 0x0  nop
    ctx->pc = 0x2edb9cu;
    // NOP
    ctx->pc = 0x2edba0u;
}
