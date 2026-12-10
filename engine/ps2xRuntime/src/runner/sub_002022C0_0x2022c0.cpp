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

// Function: sub_002022C0
// Address: 0x2022c0 - 0x202390
void sub_002022C0_0x2022c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002022C0_0x2022c0");
#endif

    switch (ctx->pc) {
        case 0x202318u: goto label_202318;
        case 0x202378u: goto label_202378;
        case 0x202330u: goto label_202330;
        case 0x2022d0u: goto label_2022d0;
        default: break;
    }

    ctx->pc = 0x2022c0u;

    // 0x2022c0: 0x8096d00  j           func_25B400
    ctx->pc = 0x2022C0u;
    ctx->pc = 0x25B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B400u, 0x2022C0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x2022C8u;
    // 0x2022c8: 0x0  nop
    ctx->pc = 0x2022c8u;
    // NOP
    // 0x2022cc: 0x0  nop
    ctx->pc = 0x2022ccu;
    // NOP
label_2022d0:
    // 0x2022d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2022d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2022d4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2022d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2022d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2022d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2022dc: 0x8c657400  lw          $a1, 0x7400($v1)
    ctx->pc = 0x2022dcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517400u));
    // 0x2022e0: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x2022E0u;
    {
        const bool branch_taken_0x2022e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2022e0) {
            ctx->pc = 0x202318u;
            goto label_202318;
        }
    }
    ctx->pc = 0x2022E8u;
    // 0x2022e8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2022e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2022ec: 0x8c647408  lw          $a0, 0x7408($v1)
    ctx->pc = 0x2022ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517408u));
    // 0x2022f0: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2022F0u;
    {
        const bool branch_taken_0x2022f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2022f0) {
            ctx->pc = 0x202318u;
            goto label_202318;
        }
    }
    ctx->pc = 0x2022F8u;
    // 0x2022f8: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x2022f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2022fc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2022FCu;
    {
        const bool branch_taken_0x2022fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2022fc) {
            ctx->pc = 0x202318u;
            goto label_202318;
        }
    }
    ctx->pc = 0x202304u;
    // 0x202304: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x202304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x202308: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x202308u;
    {
        const bool branch_taken_0x202308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x202308) {
            ctx->pc = 0x202318u;
            goto label_202318;
        }
    }
    ctx->pc = 0x202310u;
    // 0x202310: 0xc0809ac  jal         func_2026B0
    ctx->pc = 0x202310u;
    SET_GPR_U32(ctx, 31, 0x202318u);
    ctx->pc = 0x2026B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2026B0u, 0x202310u, 0x202318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202318u;
label_202318:
    // 0x202318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x202318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20231c: 0x3e00008  jr          $ra
    ctx->pc = 0x20231Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20231Cu;
        // 0x202320: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20231Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202324u;
    // 0x202324: 0x0  nop
    ctx->pc = 0x202324u;
    // NOP
    // 0x202328: 0x0  nop
    ctx->pc = 0x202328u;
    // NOP
    // 0x20232c: 0x0  nop
    ctx->pc = 0x20232cu;
    // NOP
label_202330:
    // 0x202330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x202330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x202334: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x202334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x202338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x202338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20233c: 0x8c657400  lw          $a1, 0x7400($v1)
    ctx->pc = 0x20233cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517400u));
    // 0x202340: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x202340u;
    {
        const bool branch_taken_0x202340 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x202340) {
            ctx->pc = 0x202378u;
            goto label_202378;
        }
    }
    ctx->pc = 0x202348u;
    // 0x202348: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x202348u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20234c: 0x8c647404  lw          $a0, 0x7404($v1)
    ctx->pc = 0x20234cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517404u));
    // 0x202350: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x202350u;
    {
        const bool branch_taken_0x202350 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x202350) {
            ctx->pc = 0x202378u;
            goto label_202378;
        }
    }
    ctx->pc = 0x202358u;
    // 0x202358: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x202358u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x20235c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20235Cu;
    {
        const bool branch_taken_0x20235c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20235c) {
            ctx->pc = 0x202378u;
            goto label_202378;
        }
    }
    ctx->pc = 0x202364u;
    // 0x202364: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x202364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x202368: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x202368u;
    {
        const bool branch_taken_0x202368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x202368) {
            ctx->pc = 0x202378u;
            goto label_202378;
        }
    }
    ctx->pc = 0x202370u;
    // 0x202370: 0xc0809d4  jal         func_202750
    ctx->pc = 0x202370u;
    SET_GPR_U32(ctx, 31, 0x202378u);
    ctx->pc = 0x202750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202750u, 0x202370u, 0x202378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202378u;
label_202378:
    // 0x202378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x202378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20237c: 0x3e00008  jr          $ra
    ctx->pc = 0x20237Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20237Cu;
        // 0x202380: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20237Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202384u;
    // 0x202384: 0x0  nop
    ctx->pc = 0x202384u;
    // NOP
    // 0x202388: 0x0  nop
    ctx->pc = 0x202388u;
    // NOP
    // 0x20238c: 0x0  nop
    ctx->pc = 0x20238cu;
    // NOP
    ctx->pc = 0x202390u;
}
