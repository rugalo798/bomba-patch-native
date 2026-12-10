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

// Function: sub_0011FBE0
// Address: 0x11fbe0 - 0x11fc98
void sub_0011FBE0_0x11fbe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FBE0_0x11fbe0");
#endif

    switch (ctx->pc) {
        case 0x11fc08u: goto label_11fc08;
        case 0x11fc60u: goto label_11fc60;
        case 0x11fc8cu: goto label_11fc8c;
        default: break;
    }

    ctx->pc = 0x11fbe0u;

    // 0x11fbe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x11fbe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x11fbe4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x11fbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x11fbe8: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x11fbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x11fbec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11fbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x11fbf0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x11fbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x11fbf4: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x11FBF4u;
    {
        const bool branch_taken_0x11fbf4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FBF4u;
        // 0x11fbf8: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fbf4) {
            ctx->pc = 0x11FC08u;
            goto label_11fc08;
        }
    }
    ctx->pc = 0x11FBFCu;
    // 0x11fbfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x11fbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11fc00: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x11FC00u;
    {
        const bool branch_taken_0x11fc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC00u;
        // 0x11fc04: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fc00) {
            ctx->pc = 0x11FC84u;
            goto label_11fc84;
        }
    }
    ctx->pc = 0x11FC08u;
label_11fc08:
    // 0x11fc08: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x11fc08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x11fc0c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x11FC0Cu;
    {
        const bool branch_taken_0x11fc0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC0Cu;
        // 0x11fc10: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fc0c) {
            ctx->pc = 0x11FC38u;
            goto label_11fc38;
        }
    }
    ctx->pc = 0x11FC14u;
    // 0x11fc14: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x11fc14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x11fc18: 0x3402c1e0  ori         $v0, $zero, 0xC1E0
    ctx->pc = 0x11fc18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49632);
    // 0x11fc1c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x11fc1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x11fc20: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x11FC20u;
    {
        const bool branch_taken_0x11fc20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x11FC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC20u;
        // 0x11fc24: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fc20) {
            ctx->pc = 0x11FC90u;
            goto label_11fc90;
        }
    }
    ctx->pc = 0x11FC28u;
    // 0x11fc28: 0x41023  negu        $v0, $a0
    ctx->pc = 0x11fc28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x11fc2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11FC2Cu;
    {
        const bool branch_taken_0x11fc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC2Cu;
        // 0x11fc30: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fc2c) {
            ctx->pc = 0x11FC3Cu;
            goto label_11fc3c;
        }
    }
    ctx->pc = 0x11FC34u;
    // 0x11fc34: 0x0  nop
    ctx->pc = 0x11fc34u;
    // NOP
label_11fc38:
    // 0x11fc38: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x11fc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4));
label_11fc3c:
    // 0x11fc3c: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x11fc3cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fc40: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11fc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11fc44: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x11fc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x11fc48: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x11fc48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x11fc4c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x11FC4Cu;
    {
        const bool branch_taken_0x11fc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC4Cu;
        // 0x11fc50: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fc4c) {
            ctx->pc = 0x11FC84u;
            goto label_11fc84;
        }
    }
    ctx->pc = 0x11FC54u;
    // 0x11fc54: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x11fc54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11fc58: 0x6313a  dsrl        $a2, $a2, 4
    ctx->pc = 0x11fc58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 4);
    // 0x11fc5c: 0x0  nop
    ctx->pc = 0x11fc5cu;
    // NOP
label_11fc60:
    // 0x11fc60: 0x41878  dsll        $v1, $a0, 1
    ctx->pc = 0x11fc60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << 1);
    // 0x11fc64: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x11fc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x11fc68: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x11fc68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x11fc6c: 0x0  nop
    ctx->pc = 0x11fc6cu;
    // NOP
    // 0x11fc70: 0x0  nop
    ctx->pc = 0x11fc70u;
    // NOP
    // 0x11fc74: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x11FC74u;
    {
        const bool branch_taken_0x11fc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC74u;
        // 0x11fc78: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fc74) {
            ctx->pc = 0x11FC60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fc60;
        }
    }
    ctx->pc = 0x11FC7Cu;
    // 0x11fc7c: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x11fc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x11fc80: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x11fc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
label_11fc84:
    // 0x11fc84: 0xc047c7c  jal         func_11F1F0
    ctx->pc = 0x11FC84u;
    SET_GPR_U32(ctx, 31, 0x11FC8Cu);
    ctx->pc = 0x11FC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FC84u;
    // 0x11fc88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1F0u, 0x11FC84u, 0x11FC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FC8Cu;
label_11fc8c:
    // 0x11fc8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11fc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_11fc90:
    // 0x11fc90: 0x3e00008  jr          $ra
    ctx->pc = 0x11FC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC90u;
        // 0x11fc94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FC98u;
}
