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

// Function: sub_00180C30
// Address: 0x180c30 - 0x180d10
void sub_00180C30_0x180c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180C30_0x180c30");
#endif

    switch (ctx->pc) {
        case 0x180c58u: goto label_180c58;
        case 0x180c78u: goto label_180c78;
        case 0x180c9cu: goto label_180c9c;
        case 0x180cbcu: goto label_180cbc;
        case 0x180cc4u: goto label_180cc4;
        case 0x180cccu: goto label_180ccc;
        case 0x180cd4u: goto label_180cd4;
        case 0x180cdcu: goto label_180cdc;
        case 0x180ce4u: goto label_180ce4;
        case 0x180cecu: goto label_180cec;
        case 0x180cf4u: goto label_180cf4;
        case 0x180cfcu: goto label_180cfc;
        case 0x180d04u: goto label_180d04;
        default: break;
    }

    ctx->pc = 0x180c30u;

    // 0x180c30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x180c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x180c34: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180c38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x180c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x180c3c: 0x8c64fa48  lw          $a0, -0x5B8($v1)
    ctx->pc = 0x180c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180c40: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180c40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180c44: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180c44u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180c48: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180c4c: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x180c4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x180c50: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x180C50u;
    {
        const bool branch_taken_0x180c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180c50) {
            ctx->pc = 0x180CC4u;
            goto label_180cc4;
        }
    }
    ctx->pc = 0x180C58u;
label_180c58:
    // 0x180c58: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180c58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180c5c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180c60: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180c60u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180c64: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180c64u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180c68: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180c6c: 0x30630020  andi        $v1, $v1, 0x20
    ctx->pc = 0x180c6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x180c70: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x180C70u;
    {
        const bool branch_taken_0x180c70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180c70) {
            ctx->pc = 0x180CD4u;
            goto label_180cd4;
        }
    }
    ctx->pc = 0x180C78u;
label_180c78:
    // 0x180c78: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180c78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180c7c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180c80: 0x8c85fa48  lw          $a1, -0x5B8($a0)
    ctx->pc = 0x180c80u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180c84: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180c84u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180c88: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x180c88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x180c8c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x180c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x180c90: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x180c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x180c94: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x180C94u;
    {
        const bool branch_taken_0x180c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180c94) {
            ctx->pc = 0x180CE4u;
            goto label_180ce4;
        }
    }
    ctx->pc = 0x180C9Cu;
label_180c9c:
    // 0x180c9c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x180c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x180ca0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x180ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x180ca4: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x180ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x180ca8: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x180ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x180cac: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x180cacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x180cb0: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x180cb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x180cb4: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x180CB4u;
    {
        const bool branch_taken_0x180cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x180cb4) {
            ctx->pc = 0x180CF4u;
            goto label_180cf4;
        }
    }
    ctx->pc = 0x180CBCu;
label_180cbc:
    // 0x180cbc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x180CBCu;
    {
        const bool branch_taken_0x180cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180CBCu;
        // 0x180cc0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180cbc) {
            ctx->pc = 0x180D04u;
            goto label_180d04;
        }
    }
    ctx->pc = 0x180CC4u;
label_180cc4:
    // 0x180cc4: 0xc0625f0  jal         func_1897C0
    ctx->pc = 0x180CC4u;
    SET_GPR_U32(ctx, 31, 0x180CCCu);
    ctx->pc = 0x1897C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1897C0u, 0x180CC4u, 0x180CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180CCCu;
label_180ccc:
    // 0x180ccc: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x180CCCu;
    {
        const bool branch_taken_0x180ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180ccc) {
            ctx->pc = 0x180C58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180c58;
        }
    }
    ctx->pc = 0x180CD4u;
label_180cd4:
    // 0x180cd4: 0xc06008c  jal         func_180230
    ctx->pc = 0x180CD4u;
    SET_GPR_U32(ctx, 31, 0x180CDCu);
    ctx->pc = 0x180230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180230u, 0x180CD4u, 0x180CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180CDCu;
label_180cdc:
    // 0x180cdc: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x180CDCu;
    {
        const bool branch_taken_0x180cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180cdc) {
            ctx->pc = 0x180C78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180c78;
        }
    }
    ctx->pc = 0x180CE4u;
label_180ce4:
    // 0x180ce4: 0xc05fd48  jal         func_17F520
    ctx->pc = 0x180CE4u;
    SET_GPR_U32(ctx, 31, 0x180CECu);
    ctx->pc = 0x17F520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F520u, 0x180CE4u, 0x180CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180CECu;
label_180cec:
    // 0x180cec: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x180CECu;
    {
        const bool branch_taken_0x180cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180cec) {
            ctx->pc = 0x180C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180c9c;
        }
    }
    ctx->pc = 0x180CF4u;
label_180cf4:
    // 0x180cf4: 0xc061b84  jal         func_186E10
    ctx->pc = 0x180CF4u;
    SET_GPR_U32(ctx, 31, 0x180CFCu);
    ctx->pc = 0x186E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x186E10u, 0x180CF4u, 0x180CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180CFCu;
label_180cfc:
    // 0x180cfc: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x180CFCu;
    {
        const bool branch_taken_0x180cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x180cfc) {
            ctx->pc = 0x180CBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180cbc;
        }
    }
    ctx->pc = 0x180D04u;
label_180d04:
    // 0x180d04: 0x3e00008  jr          $ra
    ctx->pc = 0x180D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180D04u;
        // 0x180d08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x180D0Cu;
    // 0x180d0c: 0x0  nop
    ctx->pc = 0x180d0cu;
    // NOP
    ctx->pc = 0x180d10u;
}
