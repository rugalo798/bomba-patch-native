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

// Function: sub_002409A0
// Address: 0x2409a0 - 0x240a60
void sub_002409A0_0x2409a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002409A0_0x2409a0");
#endif

    switch (ctx->pc) {
        case 0x240a14u: goto label_240a14;
        case 0x240a2cu: goto label_240a2c;
        case 0x240a34u: goto label_240a34;
        case 0x240a48u: goto label_240a48;
        default: break;
    }

    ctx->pc = 0x2409a0u;

    // 0x2409a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2409a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2409a4: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x2409a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2409a8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2409a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2409ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2409acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2409b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2409b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2409b4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2409b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2409b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2409b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2409bc: 0x2442c911  addiu       $v0, $v0, -0x36EF
    ctx->pc = 0x2409bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953233));
    // 0x2409c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2409c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2409c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2409c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2409c8: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2409c8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2409cc: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2409CCu;
    {
        const bool branch_taken_0x2409cc = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2409cc) {
            ctx->pc = 0x2409D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2409CCu;
            // 0x2409d0: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2409D4u;
            goto label_2409d4;
        }
    }
    ctx->pc = 0x2409D4u;
label_2409d4:
    // 0x2409d4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2409d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2409d8: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2409D8u;
    {
        const bool branch_taken_0x2409d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2409d8) {
            ctx->pc = 0x240A14u;
            goto label_240a14;
        }
    }
    ctx->pc = 0x2409E0u;
    // 0x2409e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2409e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2409e4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2409E4u;
    {
        const bool branch_taken_0x2409e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2409e4) {
            ctx->pc = 0x240A14u;
            goto label_240a14;
        }
    }
    ctx->pc = 0x2409ECu;
    // 0x2409ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2409ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2409f0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2409F0u;
    {
        const bool branch_taken_0x2409f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2409f0) {
            ctx->pc = 0x240A14u;
            goto label_240a14;
        }
    }
    ctx->pc = 0x2409F8u;
    // 0x2409f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2409f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2409fc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2409FCu;
    {
        const bool branch_taken_0x2409fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2409fc) {
            ctx->pc = 0x240A14u;
            goto label_240a14;
        }
    }
    ctx->pc = 0x240A04u;
    // 0x240a04: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x240A04u;
    {
        const bool branch_taken_0x240a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x240a04) {
            ctx->pc = 0x240A14u;
            goto label_240a14;
        }
    }
    ctx->pc = 0x240A0Cu;
    // 0x240a0c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x240A0Cu;
    {
        const bool branch_taken_0x240a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A0Cu;
        // 0x240a10: 0x8f839e0c  lw          $v1, -0x61F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240a0c) {
            ctx->pc = 0x240A34u;
            goto label_240a34;
        }
    }
    ctx->pc = 0x240A14u;
label_240a14:
    // 0x240a14: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x240a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x240a18: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x240a18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x240a1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x240a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x240a20: 0x8c440098  lw          $a0, 0x98($v0)
    ctx->pc = 0x240a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 152)));
    // 0x240a24: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x240A24u;
    SET_GPR_U32(ctx, 31, 0x240A2Cu);
    ctx->pc = 0x240A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240A24u;
    // 0x240a28: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x240A24u, 0x240A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240A2Cu;
label_240a2c:
    // 0x240a2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x240A2Cu;
    {
        const bool branch_taken_0x240a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A2Cu;
        // 0x240a30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240a2c) {
            ctx->pc = 0x240A4Cu;
            goto label_240a4c;
        }
    }
    ctx->pc = 0x240A34u;
label_240a34:
    // 0x240a34: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x240a34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x240a38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x240a38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x240a3c: 0x8c440098  lw          $a0, 0x98($v0)
    ctx->pc = 0x240a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 152)));
    // 0x240a40: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x240A40u;
    SET_GPR_U32(ctx, 31, 0x240A48u);
    ctx->pc = 0x240A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240A40u;
    // 0x240a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x240A40u, 0x240A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240A48u;
label_240a48:
    // 0x240a48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_240a4c:
    // 0x240a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x240A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240A4Cu;
        // 0x240a50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240A54u;
    // 0x240a54: 0x0  nop
    ctx->pc = 0x240a54u;
    // NOP
    // 0x240a58: 0x0  nop
    ctx->pc = 0x240a58u;
    // NOP
    // 0x240a5c: 0x0  nop
    ctx->pc = 0x240a5cu;
    // NOP
    ctx->pc = 0x240a60u;
}
