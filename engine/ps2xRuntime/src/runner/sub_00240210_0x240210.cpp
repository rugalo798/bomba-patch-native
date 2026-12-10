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

// Function: sub_00240210
// Address: 0x240210 - 0x240270
void sub_00240210_0x240210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240210_0x240210");
#endif

    switch (ctx->pc) {
        case 0x240214u: goto label_240214;
        case 0x24021cu: goto label_24021c;
        case 0x240230u: goto label_240230;
        case 0x240248u: goto label_240248;
        case 0x240254u: goto label_240254;
        default: break;
    }

    ctx->pc = 0x240210u;

label_240210:
    // 0x240210: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x240210u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_240214:
    // 0x240214: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x240214u;
    {
        const bool branch_taken_0x240214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240214u;
        // 0x240218: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240214) {
            ctx->pc = 0x240258u;
            goto label_240258;
        }
    }
    ctx->pc = 0x24021Cu;
label_24021c:
    // 0x24021c: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x24021cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x240220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x240220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240224: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x240224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240228: 0xc08fbd8  jal         func_23EF60
    ctx->pc = 0x240228u;
    SET_GPR_U32(ctx, 31, 0x240230u);
    ctx->pc = 0x24022Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240228u;
    // 0x24022c: 0x24c6c910  addiu       $a2, $a2, -0x36F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EF60u, 0x240228u, 0x240230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240230u;
label_240230:
    // 0x240230: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x240230u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x240234: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x240234u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x240238: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x240238u;
    {
        const bool branch_taken_0x240238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x240238) {
            ctx->pc = 0x24021Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24021c;
        }
    }
    ctx->pc = 0x240240u;
    // 0x240240: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x240240u;
    {
        const bool branch_taken_0x240240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240240u;
        // 0x240244: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240240) {
            ctx->pc = 0x240000u;
            return;
        }
    }
    ctx->pc = 0x240248u;
label_240248:
    // 0x240248: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x240248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x24024c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x24024Cu;
    {
        const bool branch_taken_0x24024c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24024Cu;
        // 0x240250: 0xa3829df4  sb          $v0, -0x620C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942196), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24024c) {
            ctx->pc = 0x240210u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240210;
        }
    }
    ctx->pc = 0x240254u;
label_240254:
    // 0x240254: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x240254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_240258:
    // 0x240258: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x240258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24025c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24025cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240260: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x240260u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240264: 0x3e00008  jr          $ra
    ctx->pc = 0x240264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240264u;
        // 0x240268: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24026Cu;
    // 0x24026c: 0x0  nop
    ctx->pc = 0x24026cu;
    // NOP
    ctx->pc = 0x240270u;
}
