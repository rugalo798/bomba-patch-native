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

// Function: sub_002F3940
// Address: 0x2f3940 - 0x2f39d0
void sub_002F3940_0x2f3940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3940_0x2f3940");
#endif

    switch (ctx->pc) {
        case 0x2f39a8u: goto label_2f39a8;
        case 0x2f39b0u: goto label_2f39b0;
        case 0x2f39bcu: goto label_2f39bc;
        default: break;
    }

    ctx->pc = 0x2f3940u;

    // 0x2f3940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f3940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2f3944: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2f3944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f3948: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x2f3948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2f394c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2F394Cu;
    {
        const bool branch_taken_0x2f394c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F394Cu;
        // 0x2f3950: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f394c) {
            ctx->pc = 0x2F39A8u;
            goto label_2f39a8;
        }
    }
    ctx->pc = 0x2F3954u;
    // 0x2f3954: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3958: 0x90431912  lbu         $v1, 0x1912($v0)
    ctx->pc = 0x2f3958u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571912u));
    // 0x2f395c: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2F395Cu;
    {
        const bool branch_taken_0x2f395c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f395c) {
            ctx->pc = 0x2F3998u;
            goto label_2f3998;
        }
    }
    ctx->pc = 0x2F3964u;
    // 0x2f3964: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3968: 0x8c42180c  lw          $v0, 0x180C($v0)
    ctx->pc = 0x2f3968u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57180Cu));
    // 0x2f396c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2F396Cu;
    {
        const bool branch_taken_0x2f396c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f396c) {
            ctx->pc = 0x2F3998u;
            goto label_2f3998;
        }
    }
    ctx->pc = 0x2F3974u;
    // 0x2f3974: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3978: 0x84421810  lh          $v0, 0x1810($v0)
    ctx->pc = 0x2f3978u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x571810u));
    // 0x2f397c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F397Cu;
    {
        const bool branch_taken_0x2f397c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f397c) {
            ctx->pc = 0x2F3998u;
            goto label_2f3998;
        }
    }
    ctx->pc = 0x2F3984u;
    // 0x2f3984: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f3984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f3988: 0x90421924  lbu         $v0, 0x1924($v0)
    ctx->pc = 0x2f3988u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571924u));
    // 0x2f398c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F398Cu;
    {
        const bool branch_taken_0x2f398c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f398c) {
            ctx->pc = 0x2F3998u;
            goto label_2f3998;
        }
    }
    ctx->pc = 0x2F3994u;
    // 0x2f3994: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f3994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f3998:
    // 0x2f3998: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F3998u;
    {
        const bool branch_taken_0x2f3998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3998) {
            ctx->pc = 0x2F399Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3998u;
            // 0x2f399c: 0x30a600ff  andi        $a2, $a1, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F39B0u;
            goto label_2f39b0;
        }
    }
    ctx->pc = 0x2F39A0u;
    // 0x2f39a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2F39A0u;
    {
        const bool branch_taken_0x2f39a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F39A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F39A0u;
        // 0x2f39a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f39a0) {
            ctx->pc = 0x2F39C4u;
            goto label_2f39c4;
        }
    }
    ctx->pc = 0x2F39A8u;
label_2f39a8:
    // 0x2f39a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2F39A8u;
    {
        const bool branch_taken_0x2f39a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F39ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F39A8u;
        // 0x2f39ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f39a8) {
            ctx->pc = 0x2F39C4u;
            goto label_2f39c4;
        }
    }
    ctx->pc = 0x2F39B0u;
label_2f39b0:
    // 0x2f39b0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2f39b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2f39b4: 0xc0ac940  jal         func_2B2500
    ctx->pc = 0x2F39B4u;
    SET_GPR_U32(ctx, 31, 0x2F39BCu);
    ctx->pc = 0x2F39B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F39B4u;
    // 0x2f39b8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2500u, 0x2F39B4u, 0x2F39BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F39BCu;
label_2f39bc:
    // 0x2f39bc: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x2f39bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2f39c0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f39c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f39c4:
    // 0x2f39c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f39c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f39c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F39C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F39CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F39C8u;
        // 0x2f39cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F39C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F39D0u;
}
