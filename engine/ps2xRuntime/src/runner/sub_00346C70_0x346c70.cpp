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

// Function: sub_00346C70
// Address: 0x346c70 - 0x346ce0
void sub_00346C70_0x346c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346C70_0x346c70");
#endif

    switch (ctx->pc) {
        case 0x346c90u: goto label_346c90;
        case 0x346ca0u: goto label_346ca0;
        case 0x346cb0u: goto label_346cb0;
        case 0x346cc0u: goto label_346cc0;
        default: break;
    }

    ctx->pc = 0x346c70u;

    // 0x346c70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x346c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x346c74: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x346c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346c78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x346c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x346c7c: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x346c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x346c80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x346c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x346c84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x346c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346c88: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x346C88u;
    SET_GPR_U32(ctx, 31, 0x346C90u);
    ctx->pc = 0x346C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346C88u;
    // 0x346c8c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x346C88u, 0x346C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346C90u;
label_346c90:
    // 0x346c90: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x346c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x346c94: 0x9205000a  lbu         $a1, 0xA($s0)
    ctx->pc = 0x346c94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x346c98: 0xc0c29dc  jal         func_30A770
    ctx->pc = 0x346C98u;
    SET_GPR_U32(ctx, 31, 0x346CA0u);
    ctx->pc = 0x346C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346C98u;
    // 0x346c9c: 0x3c060200  lui         $a2, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)512 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A770u, 0x346C98u, 0x346CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346CA0u;
label_346ca0:
    // 0x346ca0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x346ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346ca4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x346ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346ca8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x346CA8u;
    SET_GPR_U32(ctx, 31, 0x346CB0u);
    ctx->pc = 0x346CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346CA8u;
    // 0x346cac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x346CA8u, 0x346CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346CB0u;
label_346cb0:
    // 0x346cb0: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x346cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x346cb4: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x346cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x346cb8: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x346CB8u;
    SET_GPR_U32(ctx, 31, 0x346CC0u);
    ctx->pc = 0x346CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346CB8u;
    // 0x346cbc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x346CB8u, 0x346CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346CC0u;
label_346cc0:
    // 0x346cc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x346cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346cc4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x346cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x346cc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x346cc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346ccc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x346cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x346cd0: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x346cd0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x346cd4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x346cd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x346CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346CD8u;
        // 0x346cdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346CE0u;
}
