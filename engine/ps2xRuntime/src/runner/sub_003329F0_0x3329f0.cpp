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

// Function: sub_003329F0
// Address: 0x3329f0 - 0x332a90
void sub_003329F0_0x3329f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003329F0_0x3329f0");
#endif

    switch (ctx->pc) {
        case 0x332a20u: goto label_332a20;
        case 0x332a30u: goto label_332a30;
        case 0x332a3cu: goto label_332a3c;
        case 0x332a48u: goto label_332a48;
        case 0x332a50u: goto label_332a50;
        case 0x332a64u: goto label_332a64;
        case 0x332a70u: goto label_332a70;
        default: break;
    }

    ctx->pc = 0x3329f0u;

    // 0x3329f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3329f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3329f4: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x3329f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x3329f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3329f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3329fc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x3329fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x332a00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x332a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x332a04: 0x24a526a0  addiu       $a1, $a1, 0x26A0
    ctx->pc = 0x332a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9888));
    // 0x332a08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x332a08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332a0c: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x332a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x332a10: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x332a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x332a14: 0x24e76cb8  addiu       $a3, $a3, 0x6CB8
    ctx->pc = 0x332a14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27832));
    // 0x332a18: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x332A18u;
    SET_GPR_U32(ctx, 31, 0x332A20u);
    ctx->pc = 0x332A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332A18u;
    // 0x332a1c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x332A18u, 0x332A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332A20u;
label_332a20:
    // 0x332a20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x332a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332a24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x332a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332a28: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x332A28u;
    SET_GPR_U32(ctx, 31, 0x332A30u);
    ctx->pc = 0x332A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332A28u;
    // 0x332a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x332A28u, 0x332A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332A30u;
label_332a30:
    // 0x332a30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x332a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332a34: 0xc0c70f0  jal         func_31C3C0
    ctx->pc = 0x332A34u;
    SET_GPR_U32(ctx, 31, 0x332A3Cu);
    ctx->pc = 0x332A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332A34u;
    // 0x332a38: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x332A34u, 0x332A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332A3Cu;
label_332a3c:
    // 0x332a3c: 0x9382a190  lbu         $v0, -0x5E70($gp)
    ctx->pc = 0x332a3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943120)));
    // 0x332a40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x332A40u;
    {
        const bool branch_taken_0x332a40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332a40) {
            ctx->pc = 0x332A50u;
            goto label_332a50;
        }
    }
    ctx->pc = 0x332A48u;
label_332a48:
    // 0x332a48: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x332A48u;
    {
        const bool branch_taken_0x332a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332A48u;
        // 0x332a4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332a48) {
            ctx->pc = 0x332A70u;
            goto label_332a70;
        }
    }
    ctx->pc = 0x332A50u;
label_332a50:
    // 0x332a50: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x332a50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x332a54: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x332a54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x332a58: 0x24846eb8  addiu       $a0, $a0, 0x6EB8
    ctx->pc = 0x332a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28344));
    // 0x332a5c: 0xc2f8390  jal         func_BE0E40
    ctx->pc = 0x332A5Cu;
    SET_GPR_U32(ctx, 31, 0x332A64u);
    ctx->pc = 0x332A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332A5Cu;
    // 0x332a60: 0x24a527d0  addiu       $a1, $a1, 0x27D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10192));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE0E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE0E40u, 0x332A5Cu, 0x332A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332A64u;
label_332a64:
    // 0x332a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x332a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x332a68: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x332A68u;
    {
        const bool branch_taken_0x332a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332A68u;
        // 0x332a6c: 0xa382a190  sb          $v0, -0x5E70($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943120), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332a68) {
            ctx->pc = 0x332A48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_332a48;
        }
    }
    ctx->pc = 0x332A70u;
label_332a70:
    // 0x332a70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x332a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x332a74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x332a74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x332a78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x332a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x332a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x332A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x332A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332A7Cu;
        // 0x332a80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x332A84u;
    // 0x332a84: 0x0  nop
    ctx->pc = 0x332a84u;
    // NOP
    // 0x332a88: 0x0  nop
    ctx->pc = 0x332a88u;
    // NOP
    // 0x332a8c: 0x0  nop
    ctx->pc = 0x332a8cu;
    // NOP
    ctx->pc = 0x332a90u;
}
