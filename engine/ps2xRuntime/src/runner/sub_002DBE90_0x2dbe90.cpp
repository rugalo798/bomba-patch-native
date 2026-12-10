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

// Function: sub_002DBE90
// Address: 0x2dbe90 - 0x2dbf10
void sub_002DBE90_0x2dbe90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DBE90_0x2dbe90");
#endif

    switch (ctx->pc) {
        case 0x2dbec4u: goto label_2dbec4;
        case 0x2dbeccu: goto label_2dbecc;
        case 0x2dbed4u: goto label_2dbed4;
        case 0x2dbee8u: goto label_2dbee8;
        case 0x2dbef8u: goto label_2dbef8;
        default: break;
    }

    ctx->pc = 0x2dbe90u;

    // 0x2dbe90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2dbe90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2dbe94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2dbe94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dbe98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2dbe98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2dbe9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2dbe9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2dbea0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2dbea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbea4: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2dbea4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2dbea8: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2DBEA8u;
    {
        const bool branch_taken_0x2dbea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dbea8) {
            ctx->pc = 0x2DBED4u;
            goto label_2dbed4;
        }
    }
    ctx->pc = 0x2DBEB0u;
    // 0x2dbeb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2dbeb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dbeb4: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DBEB4u;
    {
        const bool branch_taken_0x2dbeb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dbeb4) {
            ctx->pc = 0x2DBEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DBEB4u;
            // 0x2dbeb8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DBEC4u;
            goto label_2dbec4;
        }
    }
    ctx->pc = 0x2DBEBCu;
    // 0x2dbebc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2DBEBCu;
    {
        const bool branch_taken_0x2dbebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbebc) {
            ctx->pc = 0x2DBEF8u;
            goto label_2dbef8;
        }
    }
    ctx->pc = 0x2DBEC4u;
label_2dbec4:
    // 0x2dbec4: 0xc07a010  jal         func_1E8040
    ctx->pc = 0x2DBEC4u;
    SET_GPR_U32(ctx, 31, 0x2DBECCu);
    ctx->pc = 0x1E8040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8040u, 0x2DBEC4u, 0x2DBECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBECCu;
label_2dbecc:
    // 0x2dbecc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DBECCu;
    {
        const bool branch_taken_0x2dbecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DBED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBECCu;
        // 0x2dbed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dbecc) {
            ctx->pc = 0x2DBEECu;
            goto label_2dbeec;
        }
    }
    ctx->pc = 0x2DBED4u;
label_2dbed4:
    // 0x2dbed4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DBED4u;
    {
        const bool branch_taken_0x2dbed4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dbed4) {
            ctx->pc = 0x2DBEF8u;
            goto label_2dbef8;
        }
    }
    ctx->pc = 0x2DBEDCu;
    // 0x2dbedc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2dbedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbee0: 0xc07a2a4  jal         func_1E8A90
    ctx->pc = 0x2DBEE0u;
    SET_GPR_U32(ctx, 31, 0x2DBEE8u);
    ctx->pc = 0x2DBEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBEE0u;
    // 0x2dbee4: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8A90u, 0x2DBEE0u, 0x2DBEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBEE8u;
label_2dbee8:
    // 0x2dbee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dbee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dbeec:
    // 0x2dbeec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2dbeecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dbef0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2DBEF0u;
    SET_GPR_U32(ctx, 31, 0x2DBEF8u);
    ctx->pc = 0x2DBEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DBEF0u;
    // 0x2dbef4: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2DBEF0u, 0x2DBEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DBEF8u;
label_2dbef8:
    // 0x2dbef8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2dbef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dbefc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2dbefcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2dbf00: 0x3e00008  jr          $ra
    ctx->pc = 0x2DBF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DBF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DBF00u;
        // 0x2dbf04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DBF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DBF08u;
    // 0x2dbf08: 0x0  nop
    ctx->pc = 0x2dbf08u;
    // NOP
    // 0x2dbf0c: 0x0  nop
    ctx->pc = 0x2dbf0cu;
    // NOP
    ctx->pc = 0x2dbf10u;
}
