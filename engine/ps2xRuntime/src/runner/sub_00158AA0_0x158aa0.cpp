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

// Function: sub_00158AA0
// Address: 0x158aa0 - 0x158b18
void sub_00158AA0_0x158aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158AA0_0x158aa0");
#endif

    switch (ctx->pc) {
        case 0x158abcu: goto label_158abc;
        case 0x158af4u: goto label_158af4;
        case 0x158afcu: goto label_158afc;
        case 0x158b04u: goto label_158b04;
        default: break;
    }

    ctx->pc = 0x158aa0u;

    // 0x158aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x158aa4: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x158aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x158aa8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x158AA8u;
    {
        const bool branch_taken_0x158aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x158AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158AA8u;
        // 0x158aac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x158aa8) {
            ctx->pc = 0x158AD0u;
            goto label_158ad0;
        }
    }
    ctx->pc = 0x158AB0u;
    // 0x158ab0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x158ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x158ab4: 0xc055a16  jal         func_156858
    ctx->pc = 0x158AB4u;
    SET_GPR_U32(ctx, 31, 0x158ABCu);
    ctx->pc = 0x158AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158AB4u;
    // 0x158ab8: 0x2484a2d0  addiu       $a0, $a0, -0x5D30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x158AB4u, 0x158ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158ABCu;
label_158abc:
    // 0x158abc: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x158abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x158ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x158ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x158AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158AC4u;
        // 0x158ac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158ACCu;
    // 0x158acc: 0x0  nop
    ctx->pc = 0x158accu;
    // NOP
label_158ad0:
    // 0x158ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x158ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158ad4: 0x805622e  j           func_1588B8
    ctx->pc = 0x158AD4u;
    ctx->pc = 0x158AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158AD4u;
    // 0x158ad8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1588B8u;
    sub_001588B8_0x1588b8(rdram, ctx, runtime); return;
    ctx->pc = 0x158ADCu;
    // 0x158adc: 0x0  nop
    ctx->pc = 0x158adcu;
    // NOP
    // 0x158ae0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x158ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x158ae4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158ae8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x158ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x158aec: 0xc0565d4  jal         func_159750
    ctx->pc = 0x158AECu;
    SET_GPR_U32(ctx, 31, 0x158AF4u);
    ctx->pc = 0x158AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158AECu;
    // 0x158af0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x158AECu, 0x158AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158AF4u;
label_158af4:
    // 0x158af4: 0xc0562c6  jal         func_158B18
    ctx->pc = 0x158AF4u;
    SET_GPR_U32(ctx, 31, 0x158AFCu);
    ctx->pc = 0x158AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158AF4u;
    // 0x158af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158B18u, 0x158AF4u, 0x158AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158AFCu;
label_158afc:
    // 0x158afc: 0xc0565da  jal         func_159768
    ctx->pc = 0x158AFCu;
    SET_GPR_U32(ctx, 31, 0x158B04u);
    ctx->pc = 0x158B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158AFCu;
    // 0x158b00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x158AFCu, 0x158B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158B04u;
label_158b04:
    // 0x158b04: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x158b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158b08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x158b08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158b0c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158b0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158b10: 0x3e00008  jr          $ra
    ctx->pc = 0x158B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158B10u;
        // 0x158b14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158B18u;
}
