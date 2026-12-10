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

// Function: sub_00151988
// Address: 0x151988 - 0x151a10
void sub_00151988_0x151988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00151988_0x151988");
#endif

    ctx->pc = 0x151988u;

    // 0x151988: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x151988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15198c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x15198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x151990: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x151990u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x151994: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x151994u;
    {
        const bool branch_taken_0x151994 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x151998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151994u;
        // 0x151998: 0x24020077  addiu       $v0, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151994) {
            ctx->pc = 0x1519B0u;
            goto label_1519b0;
        }
    }
    ctx->pc = 0x15199Cu;
    // 0x15199c: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x15199cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1519a0: 0x24030077  addiu       $v1, $zero, 0x77
    ctx->pc = 0x1519a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x1519a4: 0x10830018  beq         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1519A4u;
    {
        const bool branch_taken_0x1519a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1519A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519A4u;
        // 0x1519a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1519a4) {
            ctx->pc = 0x151A08u;
            goto label_151a08;
        }
    }
    ctx->pc = 0x1519ACu;
    // 0x1519ac: 0x24020077  addiu       $v0, $zero, 0x77
    ctx->pc = 0x1519acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
label_1519b0:
    // 0x1519b0: 0x54c20006  bnel        $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1519B0u;
    {
        const bool branch_taken_0x1519b0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1519b0) {
            ctx->pc = 0x1519B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1519B0u;
            // 0x1519b4: 0x90a60010  lbu         $a2, 0x10($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1519CCu;
            goto label_1519cc;
        }
    }
    ctx->pc = 0x1519B8u;
    // 0x1519b8: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x1519b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x1519bc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1519bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1519c0: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1519C0u;
    {
        const bool branch_taken_0x1519c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1519C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519C0u;
        // 0x1519c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1519c0) {
            ctx->pc = 0x151A08u;
            goto label_151a08;
        }
    }
    ctx->pc = 0x1519C8u;
    // 0x1519c8: 0x90a60010  lbu         $a2, 0x10($a1)
    ctx->pc = 0x1519c8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 16)));
label_1519cc:
    // 0x1519cc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1519ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1519d0: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1519D0u;
    {
        const bool branch_taken_0x1519d0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1519D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519D0u;
        // 0x1519d4: 0x24020077  addiu       $v0, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1519d0) {
            ctx->pc = 0x1519ECu;
            goto label_1519ec;
        }
    }
    ctx->pc = 0x1519D8u;
    // 0x1519d8: 0x90a40011  lbu         $a0, 0x11($a1)
    ctx->pc = 0x1519d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 17)));
    // 0x1519dc: 0x24030077  addiu       $v1, $zero, 0x77
    ctx->pc = 0x1519dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x1519e0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1519E0u;
    {
        const bool branch_taken_0x1519e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1519E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519E0u;
        // 0x1519e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1519e0) {
            ctx->pc = 0x151A08u;
            goto label_151a08;
        }
    }
    ctx->pc = 0x1519E8u;
    // 0x1519e8: 0x24020077  addiu       $v0, $zero, 0x77
    ctx->pc = 0x1519e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
label_1519ec:
    // 0x1519ec: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1519ECu;
    {
        const bool branch_taken_0x1519ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1519F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519ECu;
        // 0x1519f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1519ec) {
            ctx->pc = 0x151A08u;
            goto label_151a08;
        }
    }
    ctx->pc = 0x1519F4u;
    // 0x1519f4: 0x90a40011  lbu         $a0, 0x11($a1)
    ctx->pc = 0x1519f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 17)));
    // 0x1519f8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1519f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1519fc: 0x10830002  beq         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1519FCu;
    {
        const bool branch_taken_0x1519fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x151A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1519FCu;
        // 0x151a00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1519fc) {
            ctx->pc = 0x151A08u;
            goto label_151a08;
        }
    }
    ctx->pc = 0x151A04u;
    // 0x151a04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x151a04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151a08:
    // 0x151a08: 0x3e00008  jr          $ra
    ctx->pc = 0x151A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151A10u;
}
