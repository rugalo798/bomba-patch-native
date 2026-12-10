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

// Function: sub_0030DBD0
// Address: 0x30dbd0 - 0x30dc70
void sub_0030DBD0_0x30dbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030DBD0_0x30dbd0");
#endif

    switch (ctx->pc) {
        case 0x30dc28u: goto label_30dc28;
        case 0x30dc44u: goto label_30dc44;
        case 0x30dc50u: goto label_30dc50;
        default: break;
    }

    ctx->pc = 0x30dbd0u;

    // 0x30dbd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x30dbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x30dbd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x30dbd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x30dbd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30dbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30dbdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x30dbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dbe0: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x30dbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30dbe4: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x30dbe4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x30dbe8: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x30DBE8u;
    {
        const bool branch_taken_0x30dbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30dbe8) {
            ctx->pc = 0x30DBECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DBE8u;
            // 0x30dbec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DC54u;
            goto label_30dc54;
        }
    }
    ctx->pc = 0x30DBF0u;
    // 0x30dbf0: 0x90830079  lbu         $v1, 0x79($a0)
    ctx->pc = 0x30dbf0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 121)));
    // 0x30dbf4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x30dbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x30dbf8: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x30DBF8u;
    {
        const bool branch_taken_0x30dbf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30dbf8) {
            ctx->pc = 0x30DBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DBF8u;
            // 0x30dbfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DC54u;
            goto label_30dc54;
        }
    }
    ctx->pc = 0x30DC00u;
    // 0x30dc00: 0x90830078  lbu         $v1, 0x78($a0)
    ctx->pc = 0x30dc00u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x30dc04: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x30dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30dc08: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x30DC08u;
    {
        const bool branch_taken_0x30dc08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30dc08) {
            ctx->pc = 0x30DC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DC08u;
            // 0x30dc0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DC54u;
            goto label_30dc54;
        }
    }
    ctx->pc = 0x30DC10u;
    // 0x30dc10: 0x8c830074  lw          $v1, 0x74($a0)
    ctx->pc = 0x30dc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
    // 0x30dc14: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x30dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30dc18: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30DC18u;
    {
        const bool branch_taken_0x30dc18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30dc18) {
            ctx->pc = 0x30DC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30DC18u;
            // 0x30dc1c: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30DC28u;
            goto label_30dc28;
        }
    }
    ctx->pc = 0x30DC20u;
    // 0x30dc20: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x30DC20u;
    {
        const bool branch_taken_0x30dc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30DC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC20u;
        // 0x30dc24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30dc20) {
            ctx->pc = 0x30DC54u;
            goto label_30dc54;
        }
    }
    ctx->pc = 0x30DC28u;
label_30dc28:
    // 0x30dc28: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x30dc28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x30dc2c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x30dc2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x30dc30: 0x24a5da20  addiu       $a1, $a1, -0x25E0
    ctx->pc = 0x30dc30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957600));
    // 0x30dc34: 0x34440012  ori         $a0, $v0, 0x12
    ctx->pc = 0x30dc34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    // 0x30dc38: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x30dc38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x30dc3c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x30DC3Cu;
    SET_GPR_U32(ctx, 31, 0x30DC44u);
    ctx->pc = 0x30DC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DC3Cu;
    // 0x30dc40: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x30DC3Cu, 0x30DC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DC44u;
label_30dc44:
    // 0x30dc44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x30dc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30dc48: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x30DC48u;
    SET_GPR_U32(ctx, 31, 0x30DC50u);
    ctx->pc = 0x30DC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30DC48u;
    // 0x30dc4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x30DC48u, 0x30DC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30DC50u;
label_30dc50:
    // 0x30dc50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30dc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30dc54:
    // 0x30dc54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30dc54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30dc58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30dc58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30dc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x30DC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30DC5Cu;
        // 0x30dc60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30DC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30DC64u;
    // 0x30dc64: 0x0  nop
    ctx->pc = 0x30dc64u;
    // NOP
    // 0x30dc68: 0x0  nop
    ctx->pc = 0x30dc68u;
    // NOP
    // 0x30dc6c: 0x0  nop
    ctx->pc = 0x30dc6cu;
    // NOP
    ctx->pc = 0x30dc70u;
}
