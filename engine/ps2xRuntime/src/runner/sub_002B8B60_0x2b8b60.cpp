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

// Function: sub_002B8B60
// Address: 0x2b8b60 - 0x2b8bf0
void sub_002B8B60_0x2b8b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8B60_0x2b8b60");
#endif

    switch (ctx->pc) {
        case 0x2b8b80u: goto label_2b8b80;
        case 0x2b8b90u: goto label_2b8b90;
        case 0x2b8b98u: goto label_2b8b98;
        case 0x2b8ba4u: goto label_2b8ba4;
        case 0x2b8bb0u: goto label_2b8bb0;
        case 0x2b8bc0u: goto label_2b8bc0;
        case 0x2b8bc8u: goto label_2b8bc8;
        default: break;
    }

    ctx->pc = 0x2b8b60u;

    // 0x2b8b60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b8b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2b8b64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b8b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b8b68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b8b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b8b6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b8b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b8b70: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b8b70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8b74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b8b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b8b78: 0xc0741f8  jal         func_1D07E0
    ctx->pc = 0x2B8B78u;
    SET_GPR_U32(ctx, 31, 0x2B8B80u);
    ctx->pc = 0x2B8B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8B78u;
    // 0x2b8b7c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07E0u, 0x2B8B78u, 0x2B8B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8B80u;
label_2b8b80:
    // 0x2b8b80: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B8B80u;
    {
        const bool branch_taken_0x2b8b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b8b80) {
            ctx->pc = 0x2B8B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B8B80u;
            // 0x2b8b84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B8B90u;
            goto label_2b8b90;
        }
    }
    ctx->pc = 0x2B8B88u;
    // 0x2b8b88: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B8B88u;
    {
        const bool branch_taken_0x2b8b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8B88u;
        // 0x2b8b8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8b88) {
            ctx->pc = 0x2B8BCCu;
            goto label_2b8bcc;
        }
    }
    ctx->pc = 0x2B8B90u;
label_2b8b90:
    // 0x2b8b90: 0xc074114  jal         func_1D0450
    ctx->pc = 0x2B8B90u;
    SET_GPR_U32(ctx, 31, 0x2B8B98u);
    ctx->pc = 0x1D0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0450u, 0x2B8B90u, 0x2B8B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8B98u;
label_2b8b98:
    // 0x2b8b98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b8b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8b9c: 0xc053d08  jal         func_14F420
    ctx->pc = 0x2B8B9Cu;
    SET_GPR_U32(ctx, 31, 0x2B8BA4u);
    ctx->pc = 0x2B8BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8B9Cu;
    // 0x2b8ba0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x2B8B9Cu, 0x2B8BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8BA4u;
label_2b8ba4:
    // 0x2b8ba4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b8ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8ba8: 0xc0740f4  jal         func_1D03D0
    ctx->pc = 0x2B8BA8u;
    SET_GPR_U32(ctx, 31, 0x2B8BB0u);
    ctx->pc = 0x2B8BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8BA8u;
    // 0x2b8bac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D03D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D03D0u, 0x2B8BA8u, 0x2B8BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8BB0u;
label_2b8bb0:
    // 0x2b8bb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b8bb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8bb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b8bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8bb8: 0xc074134  jal         func_1D04D0
    ctx->pc = 0x2B8BB8u;
    SET_GPR_U32(ctx, 31, 0x2B8BC0u);
    ctx->pc = 0x2B8BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8BB8u;
    // 0x2b8bbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D04D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D04D0u, 0x2B8BB8u, 0x2B8BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8BC0u;
label_2b8bc0:
    // 0x2b8bc0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2B8BC0u;
    SET_GPR_U32(ctx, 31, 0x2B8BC8u);
    ctx->pc = 0x2B8BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8BC0u;
    // 0x2b8bc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2B8BC0u, 0x2B8BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8BC8u;
label_2b8bc8:
    // 0x2b8bc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b8bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b8bcc:
    // 0x2b8bcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b8bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b8bd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b8bd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b8bd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b8bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8bd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b8bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8BDCu;
        // 0x2b8be0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8BE4u;
    // 0x2b8be4: 0x0  nop
    ctx->pc = 0x2b8be4u;
    // NOP
    // 0x2b8be8: 0x0  nop
    ctx->pc = 0x2b8be8u;
    // NOP
    // 0x2b8bec: 0x0  nop
    ctx->pc = 0x2b8becu;
    // NOP
    ctx->pc = 0x2b8bf0u;
}
