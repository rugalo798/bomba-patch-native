#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008D1C48
// Address: 0x8d1c48 - 0x8d1cd8
void title_sub_008D1C48_0x8d1c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008D1C48_0x8d1c48");
#endif

    switch (ctx->pc) {
        case 0x8d1c88u: goto label_8d1c88;
        case 0x8d1c90u: goto label_8d1c90;
        case 0x8d1ca4u: goto label_8d1ca4;
        case 0x8d1cb4u: goto label_8d1cb4;
        default: break;
    }

    ctx->pc = 0x8d1c48u;

    // 0x8d1c48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8d1c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8d1c4c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x8d1c4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8d1c50: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8d1c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8d1c54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8d1c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8d1c58: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x8D1C58u;
    {
        const bool branch_taken_0x8d1c58 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1C58u;
        // 0x8d1c5c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1c58) {
            ctx->pc = 0x8D1CB4u;
            goto label_8d1cb4;
        }
    }
    ctx->pc = 0x8D1C60u;
    // 0x8d1c60: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x8d1c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x8d1c64: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x8d1c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8d1c68: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8D1C68u;
    {
        const bool branch_taken_0x8d1c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8D1C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1C68u;
        // 0x8d1c6c: 0x8e020160  lw          $v0, 0x160($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1c68) {
            ctx->pc = 0x8D1C90u;
            goto label_8d1c90;
        }
    }
    ctx->pc = 0x8D1C70u;
    // 0x8d1c70: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x8D1C70u;
    {
        const bool branch_taken_0x8d1c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8d1c70) {
            ctx->pc = 0x8D1C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D1C70u;
            // 0x8d1c74: 0x8e0501c8  lw          $a1, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D1C7Cu;
            goto label_8d1c7c;
        }
    }
    ctx->pc = 0x8D1C78u;
    // 0x8d1c78: 0x8e0501d4  lw          $a1, 0x1D4($s0)
    ctx->pc = 0x8d1c78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 468)));
label_8d1c7c:
    // 0x8d1c7c: 0x24e6ffff  addiu       $a2, $a3, -0x1
    ctx->pc = 0x8d1c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x8d1c80: 0xc23452a  jal         func_8D14A8
    ctx->pc = 0x8D1C80u;
    SET_GPR_U32(ctx, 31, 0x8D1C88u);
    ctx->pc = 0x8D1C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1C80u;
    // 0x8d1c84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D14A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D14A8u, 0x8D1C80u, 0x8D1C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1C88u;
label_8d1c88:
    // 0x8d1c88: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x8D1C88u;
    {
        const bool branch_taken_0x8d1c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1C88u;
        // 0x8d1c8c: 0x8e030108  lw          $v1, 0x108($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1c88) {
            ctx->pc = 0x8D1CB8u;
            goto label_8d1cb8;
        }
    }
    ctx->pc = 0x8D1C90u;
label_8d1c90:
    // 0x8d1c90: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x8D1C90u;
    {
        const bool branch_taken_0x8d1c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x8d1c90) {
            ctx->pc = 0x8D1C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8D1C90u;
            // 0x8d1c94: 0x8e0501d8  lw          $a1, 0x1D8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8D1CA4u;
            goto label_8d1ca4;
        }
    }
    ctx->pc = 0x8D1C98u;
    // 0x8d1c98: 0x8e0501e4  lw          $a1, 0x1E4($s0)
    ctx->pc = 0x8d1c98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 484)));
    // 0x8d1c9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8D1C9Cu;
    {
        const bool branch_taken_0x8d1c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8D1CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1C9Cu;
        // 0x8d1ca0: 0x8e0601f4  lw          $a2, 0x1F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1c9c) {
            ctx->pc = 0x8D1CA8u;
            goto label_8d1ca8;
        }
    }
    ctx->pc = 0x8D1CA4u;
label_8d1ca4:
    // 0x8d1ca4: 0x8e0601e8  lw          $a2, 0x1E8($s0)
    ctx->pc = 0x8d1ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 488)));
label_8d1ca8:
    // 0x8d1ca8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x8d1ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x8d1cac: 0xc2345da  jal         func_8D1768
    ctx->pc = 0x8D1CACu;
    SET_GPR_U32(ctx, 31, 0x8D1CB4u);
    ctx->pc = 0x8D1CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8D1CACu;
    // 0x8d1cb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D1768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D1768u, 0x8D1CACu, 0x8D1CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8D1CB4u;
label_8d1cb4:
    // 0x8d1cb4: 0x8e030108  lw          $v1, 0x108($s0)
    ctx->pc = 0x8d1cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
label_8d1cb8:
    // 0x8d1cb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8d1cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8d1cbc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8D1CBCu;
    {
        const bool branch_taken_0x8d1cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x8D1CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1CBCu;
        // 0x8d1cc0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8d1cbc) {
            ctx->pc = 0x8D1CCCu;
            goto label_8d1ccc;
        }
    }
    ctx->pc = 0x8D1CC4u;
    // 0x8d1cc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8d1cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8d1cc8: 0xae020108  sw          $v0, 0x108($s0)
    ctx->pc = 0x8d1cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 2));
label_8d1ccc:
    // 0x8d1ccc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8d1cccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8d1cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x8D1CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8D1CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8D1CD0u;
        // 0x8d1cd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8D1CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8D1CD8u;
}
