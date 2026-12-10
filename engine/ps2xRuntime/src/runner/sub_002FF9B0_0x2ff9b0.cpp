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

// Function: sub_002FF9B0
// Address: 0x2ff9b0 - 0x2ffa50
void sub_002FF9B0_0x2ff9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FF9B0_0x2ff9b0");
#endif

    switch (ctx->pc) {
        case 0x2ffa00u: goto label_2ffa00;
        case 0x2ffa20u: goto label_2ffa20;
        case 0x2ffa30u: goto label_2ffa30;
        default: break;
    }

    ctx->pc = 0x2ff9b0u;

    // 0x2ff9b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ff9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ff9b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ff9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ff9b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ff9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ff9bc: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x2ff9bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2ff9c0: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x2ff9c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2ff9c4: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x2FF9C4u;
    {
        const bool branch_taken_0x2ff9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ff9c4) {
            ctx->pc = 0x2FF9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF9C4u;
            // 0x2ff9c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FFA34u;
            goto label_2ffa34;
        }
    }
    ctx->pc = 0x2FF9CCu;
    // 0x2ff9cc: 0x92030078  lbu         $v1, 0x78($s0)
    ctx->pc = 0x2ff9ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x2ff9d0: 0x920200b8  lbu         $v0, 0xB8($s0)
    ctx->pc = 0x2ff9d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x2ff9d4: 0x50620017  beql        $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2FF9D4u;
    {
        const bool branch_taken_0x2ff9d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff9d4) {
            ctx->pc = 0x2FF9D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF9D4u;
            // 0x2ff9d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FFA34u;
            goto label_2ffa34;
        }
    }
    ctx->pc = 0x2FF9DCu;
    // 0x2ff9dc: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x2ff9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x2ff9e0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2ff9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ff9e4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FF9E4u;
    {
        const bool branch_taken_0x2ff9e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff9e4) {
            ctx->pc = 0x2FFA00u;
            goto label_2ffa00;
        }
    }
    ctx->pc = 0x2FF9ECu;
    // 0x2ff9ec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ff9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ff9f0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FF9F0u;
    {
        const bool branch_taken_0x2ff9f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ff9f0) {
            ctx->pc = 0x2FFA00u;
            goto label_2ffa00;
        }
    }
    ctx->pc = 0x2FF9F8u;
    // 0x2ff9f8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2FF9F8u;
    {
        const bool branch_taken_0x2ff9f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF9F8u;
        // 0x2ff9fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff9f8) {
            ctx->pc = 0x2FFA34u;
            goto label_2ffa34;
        }
    }
    ctx->pc = 0x2FFA00u;
label_2ffa00:
    // 0x2ffa00: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2ffa00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2ffa04: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ffa04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ffa08: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2ffa08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2ffa0c: 0x24a5f7f0  addiu       $a1, $a1, -0x810
    ctx->pc = 0x2ffa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965232));
    // 0x2ffa10: 0x34440002  ori         $a0, $v0, 0x2
    ctx->pc = 0x2ffa10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2ffa14: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x2ffa14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ffa18: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FFA18u;
    SET_GPR_U32(ctx, 31, 0x2FFA20u);
    ctx->pc = 0x2FFA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFA18u;
    // 0x2ffa1c: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FFA18u, 0x2FFA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFA20u;
label_2ffa20:
    // 0x2ffa20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ffa20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffa24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ffa24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffa28: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x2FFA28u;
    SET_GPR_U32(ctx, 31, 0x2FFA30u);
    ctx->pc = 0x2FFA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFA28u;
    // 0x2ffa2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x2FFA28u, 0x2FFA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFA30u;
label_2ffa30:
    // 0x2ffa30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ffa30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ffa34:
    // 0x2ffa34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ffa34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ffa38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ffa38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ffa3c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FFA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA3Cu;
        // 0x2ffa40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FFA44u;
    // 0x2ffa44: 0x0  nop
    ctx->pc = 0x2ffa44u;
    // NOP
    // 0x2ffa48: 0x0  nop
    ctx->pc = 0x2ffa48u;
    // NOP
    // 0x2ffa4c: 0x0  nop
    ctx->pc = 0x2ffa4cu;
    // NOP
    ctx->pc = 0x2ffa50u;
}
