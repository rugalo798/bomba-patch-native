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

// Function: sub_002EA1C0
// Address: 0x2ea1c0 - 0x2ea260
void sub_002EA1C0_0x2ea1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EA1C0_0x2ea1c0");
#endif

    switch (ctx->pc) {
        case 0x2ea1e4u: goto label_2ea1e4;
        case 0x2ea200u: goto label_2ea200;
        case 0x2ea218u: goto label_2ea218;
        case 0x2ea234u: goto label_2ea234;
        case 0x2ea244u: goto label_2ea244;
        default: break;
    }

    ctx->pc = 0x2ea1c0u;

    // 0x2ea1c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ea1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ea1c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ea1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ea1c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ea1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ea1cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ea1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ea1d0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2ea1d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea1d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ea1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ea1d8: 0x8c910018  lw          $s1, 0x18($a0)
    ctx->pc = 0x2ea1d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ea1dc: 0xc2e9214  jal         func_BA4850
    ctx->pc = 0x2EA1DCu;
    SET_GPR_U32(ctx, 31, 0x2EA1E4u);
    ctx->pc = 0x2EA1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA1DCu;
    // 0x2ea1e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4850u, 0x2EA1DCu, 0x2EA1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA1E4u;
label_2ea1e4:
    // 0x2ea1e4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2EA1E4u;
    {
        const bool branch_taken_0x2ea1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea1e4) {
            ctx->pc = 0x2EA1F0u;
            goto label_2ea1f0;
        }
    }
    ctx->pc = 0x2EA1ECu;
    // 0x2ea1ec: 0x64120001  daddiu      $s2, $zero, 0x1
    ctx->pc = 0x2ea1ecu;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2ea1f0:
    // 0x2ea1f0: 0x56400003  bnel        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2EA1F0u;
    {
        const bool branch_taken_0x2ea1f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ea1f0) {
            ctx->pc = 0x2EA1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA1F0u;
            // 0x2ea1f4: 0x8e230024  lw          $v1, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA200u;
            goto label_2ea200;
        }
    }
    ctx->pc = 0x2EA1F8u;
    // 0x2ea1f8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2EA1F8u;
    {
        const bool branch_taken_0x2ea1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA1F8u;
        // 0x2ea1fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea1f8) {
            ctx->pc = 0x2EA248u;
            goto label_2ea248;
        }
    }
    ctx->pc = 0x2EA200u;
label_2ea200:
    // 0x2ea200: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea204: 0x24426ec0  addiu       $v0, $v0, 0x6EC0
    ctx->pc = 0x2ea204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28352));
    // 0x2ea208: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ea208u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2ea20c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ea210: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2EA210u;
    SET_GPR_U32(ctx, 31, 0x2EA218u);
    ctx->pc = 0x2EA214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA210u;
    // 0x2ea214: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2EA210u, 0x2EA218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA218u;
label_2ea218:
    // 0x2ea218: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2ea218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x2ea21c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ea220: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2EA220u;
    {
        const bool branch_taken_0x2ea220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ea220) {
            ctx->pc = 0x2EA234u;
            goto label_2ea234;
        }
    }
    ctx->pc = 0x2EA228u;
    // 0x2ea228: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2ea228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2ea22c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2EA22Cu;
    SET_GPR_U32(ctx, 31, 0x2EA234u);
    ctx->pc = 0x2EA230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA22Cu;
    // 0x2ea230: 0x8c446ec0  lw          $a0, 0x6EC0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2EA22Cu, 0x2EA234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA234u;
label_2ea234:
    // 0x2ea234: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ea234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ea238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ea238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ea23c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EA23Cu;
    SET_GPR_U32(ctx, 31, 0x2EA244u);
    ctx->pc = 0x2EA240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA23Cu;
    // 0x2ea240: 0x24a5a260  addiu       $a1, $a1, -0x5DA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EA23Cu, 0x2EA244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA244u;
label_2ea244:
    // 0x2ea244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ea244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea248:
    // 0x2ea248: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ea248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ea24c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ea24cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ea250: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ea250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ea254: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ea254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ea258: 0x3e00008  jr          $ra
    ctx->pc = 0x2EA258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA258u;
        // 0x2ea25c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EA260u;
}
