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

// Function: sub_002E8340
// Address: 0x2e8340 - 0x2e83a0
void sub_002E8340_0x2e8340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E8340_0x2e8340");
#endif

    switch (ctx->pc) {
        case 0x2e8340u: goto label_2e8340;
        case 0x2e8344u: goto label_2e8344;
        case 0x2e8348u: goto label_2e8348;
        case 0x2e834cu: goto label_2e834c;
        case 0x2e8350u: goto label_2e8350;
        case 0x2e8354u: goto label_2e8354;
        case 0x2e8358u: goto label_2e8358;
        case 0x2e835cu: goto label_2e835c;
        case 0x2e8360u: goto label_2e8360;
        case 0x2e8364u: goto label_2e8364;
        case 0x2e8368u: goto label_2e8368;
        case 0x2e836cu: goto label_2e836c;
        case 0x2e8370u: goto label_2e8370;
        case 0x2e8374u: goto label_2e8374;
        case 0x2e8378u: goto label_2e8378;
        case 0x2e837cu: goto label_2e837c;
        case 0x2e8380u: goto label_2e8380;
        case 0x2e8384u: goto label_2e8384;
        case 0x2e8388u: goto label_2e8388;
        case 0x2e838cu: goto label_2e838c;
        case 0x2e8390u: goto label_2e8390;
        case 0x2e8394u: goto label_2e8394;
        case 0x2e8398u: goto label_2e8398;
        case 0x2e839cu: goto label_2e839c;
        default: break;
    }

    ctx->pc = 0x2e8340u;

label_2e8340:
    // 0x2e8340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e8340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2e8344:
    // 0x2e8344: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e8344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e8348:
    // 0x2e8348: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e8348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2e834c:
    // 0x2e834c: 0xc0bbb08  jal         func_2EEC20
label_2e8350:
    if (ctx->pc == 0x2E8350u) {
        ctx->pc = 0x2E8350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E834Cu;
        // 0x2e8350: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8354u;
        goto label_2e8354;
    }
    ctx->pc = 0x2E834Cu;
    SET_GPR_U32(ctx, 31, 0x2E8354u);
    ctx->pc = 0x2E8350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E834Cu;
    // 0x2e8350: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EEC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EEC20u, 0x2E834Cu, 0x2E8354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8354u;
label_2e8354:
    // 0x2e8354: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2e8358:
    if (ctx->pc == 0x2E8358u) {
        ctx->pc = 0x2E8358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8354u;
        // 0x2e8358: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E835Cu;
        goto label_2e835c;
    }
    ctx->pc = 0x2E8354u;
    {
        const bool branch_taken_0x2e8354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8354) {
            ctx->pc = 0x2E8358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8354u;
            // 0x2e8358: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8364u;
            goto label_2e8364;
        }
    }
    ctx->pc = 0x2E835Cu;
label_2e835c:
    // 0x2e835c: 0x10000009  b           . + 4 + (0x9 << 2)
label_2e8360:
    if (ctx->pc == 0x2E8360u) {
        ctx->pc = 0x2E8360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E835Cu;
        // 0x2e8360: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8364u;
        goto label_2e8364;
    }
    ctx->pc = 0x2E835Cu;
    {
        const bool branch_taken_0x2e835c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E835Cu;
        // 0x2e8360: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e835c) {
            ctx->pc = 0x2E8384u;
            goto label_2e8384;
        }
    }
    ctx->pc = 0x2E8364u;
label_2e8364:
    // 0x2e8364: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x2e8364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_2e8368:
    // 0x2e8368: 0x40f809  jalr        $v0
label_2e836c:
    if (ctx->pc == 0x2E836Cu) {
        ctx->pc = 0x2E8370u;
        goto label_2e8370;
    }
    ctx->pc = 0x2E8368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E8370u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8368u, 0x2E8370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8370u;
label_2e8370:
    // 0x2e8370: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e8370u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
label_2e8374:
    // 0x2e8374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e8374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e8378:
    // 0x2e8378: 0xc0bbb44  jal         func_2EED10
label_2e837c:
    if (ctx->pc == 0x2E837Cu) {
        ctx->pc = 0x2E837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8378u;
        // 0x2e837c: 0x24a582f0  addiu       $a1, $a1, -0x7D10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8380u;
        goto label_2e8380;
    }
    ctx->pc = 0x2E8378u;
    SET_GPR_U32(ctx, 31, 0x2E8380u);
    ctx->pc = 0x2E837Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8378u;
    // 0x2e837c: 0x24a582f0  addiu       $a1, $a1, -0x7D10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E8378u, 0x2E8380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8380u;
label_2e8380:
    // 0x2e8380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e8380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8384:
    // 0x2e8384: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e8384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e8388:
    // 0x2e8388: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e8388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2e838c:
    // 0x2e838c: 0x3e00008  jr          $ra
label_2e8390:
    if (ctx->pc == 0x2E8390u) {
        ctx->pc = 0x2E8390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E838Cu;
        // 0x2e8390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8394u;
        goto label_2e8394;
    }
    ctx->pc = 0x2E838Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E8390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E838Cu;
        // 0x2e8390: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E838Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E8394u;
label_2e8394:
    // 0x2e8394: 0x0  nop
    ctx->pc = 0x2e8394u;
    // NOP
label_2e8398:
    // 0x2e8398: 0x0  nop
    ctx->pc = 0x2e8398u;
    // NOP
label_2e839c:
    // 0x2e839c: 0x0  nop
    ctx->pc = 0x2e839cu;
    // NOP
    ctx->pc = 0x2e83a0u;
}
