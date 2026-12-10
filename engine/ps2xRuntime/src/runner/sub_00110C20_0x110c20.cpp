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

// Function: sub_00110C20
// Address: 0x110c20 - 0x110ce0
void sub_00110C20_0x110c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00110C20_0x110c20");
#endif

    switch (ctx->pc) {
        case 0x110c54u: goto label_110c54;
        case 0x110c68u: goto label_110c68;
        case 0x110ca8u: goto label_110ca8;
        case 0x110cb4u: goto label_110cb4;
        case 0x110cc4u: goto label_110cc4;
        default: break;
    }

    ctx->pc = 0x110c20u;

label_110c20:
    // 0x110c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x110c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x110c24: 0x41282  srl         $v0, $a0, 10
    ctx->pc = 0x110c24u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 10));
    // 0x110c28: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x110c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x110c2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x110c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x110c30: 0x28980  sll         $s1, $v0, 6
    ctx->pc = 0x110c30u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x110c34: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x110C34u;
    {
        const bool branch_taken_0x110c34 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x110C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C34u;
        // 0x110c38: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c34) {
            ctx->pc = 0x110C4Cu;
            goto label_110c4c;
        }
    }
    ctx->pc = 0x110C3Cu;
    // 0x110c3c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x110c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x110c40: 0x308203ff  andi        $v0, $a0, 0x3FF
    ctx->pc = 0x110c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1023);
    // 0x110c44: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x110C44u;
    {
        const bool branch_taken_0x110c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x110c44) {
            ctx->pc = 0x110C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x110C44u;
            // 0x110c48: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x110C54u;
            goto label_110c54;
        }
    }
    ctx->pc = 0x110C4Cu;
label_110c4c:
    // 0x110c4c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x110C4Cu;
    {
        const bool branch_taken_0x110c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C4Cu;
        // 0x110c50: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c4c) {
            ctx->pc = 0x110C78u;
            goto label_110c78;
        }
    }
    ctx->pc = 0x110C54u;
label_110c54:
    // 0x110c54: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x110c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x110c58: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x110C58u;
    {
        const bool branch_taken_0x110c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C58u;
        // 0x110c5c: 0xde300018  ld          $s0, 0x18($s1) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110c58) {
            ctx->pc = 0x110C74u;
            goto label_110c74;
        }
    }
    ctx->pc = 0x110C60u;
    // 0x110c60: 0xc04415e  jal         func_110578
    ctx->pc = 0x110C60u;
    SET_GPR_U32(ctx, 31, 0x110C68u);
    ctx->pc = 0x110578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110578u, 0x110C60u, 0x110C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110C68u;
label_110c68:
    // 0x110c68: 0xde230010  ld          $v1, 0x10($s1)
    ctx->pc = 0x110c68u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x110c6c: 0x43102f  dsubu       $v0, $v0, $v1
    ctx->pc = 0x110c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) - GPR_U64(ctx, 3));
    // 0x110c70: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x110c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
label_110c74:
    // 0x110c74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x110c74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_110c78:
    // 0x110c78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x110c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110c7c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x110c7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110c80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110c80u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110c84: 0x3e00008  jr          $ra
    ctx->pc = 0x110C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110C84u;
        // 0x110c88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110C8Cu;
    // 0x110c8c: 0x0  nop
    ctx->pc = 0x110c8cu;
    // NOP
    // 0x110c90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x110c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x110c94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x110c98: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x110c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x110c9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x110c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x110ca0: 0xc043d08  jal         func_10F420
    ctx->pc = 0x110CA0u;
    SET_GPR_U32(ctx, 31, 0x110CA8u);
    ctx->pc = 0x110CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110CA0u;
    // 0x110ca4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x110CA0u, 0x110CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110CA8u;
label_110ca8:
    // 0x110ca8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110cac: 0xc044308  jal         func_110C20
    ctx->pc = 0x110CACu;
    SET_GPR_U32(ctx, 31, 0x110CB4u);
    ctx->pc = 0x110CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110CACu;
    // 0x110cb0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110C20u;
    goto label_110c20;
    ctx->pc = 0x110CB4u;
label_110cb4:
    // 0x110cb4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x110CB4u;
    {
        const bool branch_taken_0x110cb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x110CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110CB4u;
        // 0x110cb8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110cb4) {
            ctx->pc = 0x110CC4u;
            goto label_110cc4;
        }
    }
    ctx->pc = 0x110CBCu;
    // 0x110cbc: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x110CBCu;
    SET_GPR_U32(ctx, 31, 0x110CC4u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x110CBCu, 0x110CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110CC4u;
label_110cc4:
    // 0x110cc4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x110cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110cc8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x110cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x110ccc: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x110cccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110cd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110cd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x110CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110CD4u;
        // 0x110cd8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110CDCu;
    // 0x110cdc: 0x0  nop
    ctx->pc = 0x110cdcu;
    // NOP
    ctx->pc = 0x110ce0u;
}
