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

// Function: sub_00110B88
// Address: 0x110b88 - 0x110c20
void sub_00110B88_0x110b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110B88_0x110b88");
#endif

    switch (ctx->pc) {
        case 0x110bacu: goto label_110bac;
        case 0x110bc8u: goto label_110bc8;
        case 0x110bd0u: goto label_110bd0;
        case 0x110be8u: goto label_110be8;
        case 0x110bf4u: goto label_110bf4;
        case 0x110c04u: goto label_110c04;
        default: break;
    }

    ctx->pc = 0x110b88u;

label_110b88:
    // 0x110b88: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x110b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x110b8c: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x110B8Cu;
    {
        const bool branch_taken_0x110b8c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x110B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110B8Cu;
        // 0x110b90: 0x22980  sll         $a1, $v0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110b8c) {
            ctx->pc = 0x110BA4u;
            goto label_110ba4;
        }
    }
    ctx->pc = 0x110B94u;
    // 0x110b94: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x110b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x110b98: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x110b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x110b9c: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x110B9Cu;
    {
        const bool branch_taken_0x110b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x110b9c) {
            ctx->pc = 0x110BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110B9Cu;
            // 0x110ba0: 0x8ca2000c  lw          $v0, 0xC($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110BACu;
            goto label_110bac;
        }
    }
    ctx->pc = 0x110BA4u;
label_110ba4:
    // 0x110ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x110BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110BA4u;
        // 0x110ba8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110BACu;
label_110bac:
    // 0x110bac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x110bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x110bb0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x110BB0u;
    {
        const bool branch_taken_0x110bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x110bb0) {
            ctx->pc = 0x110BC8u;
            goto label_110bc8;
        }
    }
    ctx->pc = 0x110BB8u;
    // 0x110bb8: 0xdca30018  ld          $v1, 0x18($a1)
    ctx->pc = 0x110bb8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x110bbc: 0xdca20010  ld          $v0, 0x10($a1)
    ctx->pc = 0x110bbcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x110bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x110BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110BC0u;
        // 0x110bc4: 0x43102f  dsubu       $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110BC8u;
label_110bc8:
    // 0x110bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x110BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110BC8u;
        // 0x110bcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110BD0u;
label_110bd0:
    // 0x110bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x110bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x110bd4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110bd8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x110bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x110bdc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x110bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x110be0: 0xc043d08  jal         func_10F420
    ctx->pc = 0x110BE0u;
    SET_GPR_U32(ctx, 31, 0x110BE8u);
    ctx->pc = 0x110BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110BE0u;
    // 0x110be4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x110BE0u, 0x110BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110BE8u;
label_110be8:
    // 0x110be8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110bec: 0xc0442e2  jal         func_110B88
    ctx->pc = 0x110BECu;
    SET_GPR_U32(ctx, 31, 0x110BF4u);
    ctx->pc = 0x110BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110BECu;
    // 0x110bf0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110B88u;
    goto label_110b88;
    ctx->pc = 0x110BF4u;
label_110bf4:
    // 0x110bf4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x110BF4u;
    {
        const bool branch_taken_0x110bf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x110BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110BF4u;
        // 0x110bf8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110bf4) {
            ctx->pc = 0x110C04u;
            goto label_110c04;
        }
    }
    ctx->pc = 0x110BFCu;
    // 0x110bfc: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x110BFCu;
    SET_GPR_U32(ctx, 31, 0x110C04u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x110BFCu, 0x110C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110C04u;
label_110c04:
    // 0x110c04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x110c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110c08: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x110c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110c0c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x110c0cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110c10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110c10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110c14: 0x3e00008  jr          $ra
    ctx->pc = 0x110C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C14u;
        // 0x110c18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110C1Cu;
    // 0x110c1c: 0x0  nop
    ctx->pc = 0x110c1cu;
    // NOP
    ctx->pc = 0x110c20u;
}
