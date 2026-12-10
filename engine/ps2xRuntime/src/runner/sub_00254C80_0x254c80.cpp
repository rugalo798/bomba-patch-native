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

// Function: sub_00254C80
// Address: 0x254c80 - 0x254d30
void sub_00254C80_0x254c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254C80_0x254c80");
#endif

    switch (ctx->pc) {
        case 0x254ca0u: goto label_254ca0;
        case 0x254cb0u: goto label_254cb0;
        case 0x254cc0u: goto label_254cc0;
        case 0x254cd0u: goto label_254cd0;
        case 0x254ce0u: goto label_254ce0;
        case 0x254cecu: goto label_254cec;
        case 0x254cf8u: goto label_254cf8;
        case 0x254d08u: goto label_254d08;
        default: break;
    }

    ctx->pc = 0x254c80u;

    // 0x254c80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x254c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x254c84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x254c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x254c88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x254c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x254c8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x254c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x254c90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x254c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x254c94: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x254c94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x254c98: 0xc095150  jal         func_254540
    ctx->pc = 0x254C98u;
    SET_GPR_U32(ctx, 31, 0x254CA0u);
    ctx->pc = 0x254C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254C98u;
    // 0x254c9c: 0x2610cc80  addiu       $s0, $s0, -0x3380 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254540u, 0x254C98u, 0x254CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254CA0u;
label_254ca0:
    // 0x254ca0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254ca4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x254ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x254ca8: 0xc095144  jal         func_254510
    ctx->pc = 0x254CA8u;
    SET_GPR_U32(ctx, 31, 0x254CB0u);
    ctx->pc = 0x254CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254CA8u;
    // 0x254cac: 0xac62cc98  sw          $v0, -0x3368($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254510u, 0x254CA8u, 0x254CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254CB0u;
label_254cb0:
    // 0x254cb0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254cb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x254cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x254cb8: 0xc095168  jal         func_2545A0
    ctx->pc = 0x254CB8u;
    SET_GPR_U32(ctx, 31, 0x254CC0u);
    ctx->pc = 0x254CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254CB8u;
    // 0x254cbc: 0xac62cc9c  sw          $v0, -0x3364($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2545A0u, 0x254CB8u, 0x254CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254CC0u;
label_254cc0:
    // 0x254cc0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254cc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x254cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x254cc8: 0xc095148  jal         func_254520
    ctx->pc = 0x254CC8u;
    SET_GPR_U32(ctx, 31, 0x254CD0u);
    ctx->pc = 0x254CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254CC8u;
    // 0x254ccc: 0xac62cc90  sw          $v0, -0x3370($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254520u, 0x254CC8u, 0x254CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254CD0u;
label_254cd0:
    // 0x254cd0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254cd4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x254cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x254cd8: 0xc095148  jal         func_254520
    ctx->pc = 0x254CD8u;
    SET_GPR_U32(ctx, 31, 0x254CE0u);
    ctx->pc = 0x254CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254CD8u;
    // 0x254cdc: 0xac62cc94  sw          $v0, -0x336C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294954132), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x254520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x254520u, 0x254CD8u, 0x254CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254CE0u;
label_254ce0:
    // 0x254ce0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x254ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x254ce4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x254ce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254ce8: 0xac62cca0  sw          $v0, -0x3360($v1)
    ctx->pc = 0x254ce8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CCA0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CCA0u, _value); } while (0);
label_254cec:
    // 0x254cec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254cf0: 0xc053d14  jal         func_14F450
    ctx->pc = 0x254CF0u;
    SET_GPR_U32(ctx, 31, 0x254CF8u);
    ctx->pc = 0x254CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254CF0u;
    // 0x254cf4: 0x8c44cc98  lw          $a0, -0x3368($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x254CF0u, 0x254CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254CF8u;
label_254cf8:
    // 0x254cf8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x254cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x254cfc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254d00: 0xc053d14  jal         func_14F450
    ctx->pc = 0x254D00u;
    SET_GPR_U32(ctx, 31, 0x254D08u);
    ctx->pc = 0x254D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254D00u;
    // 0x254d04: 0x8c44cc9c  lw          $a0, -0x3364($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x254D00u, 0x254D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254D08u;
label_254d08:
    // 0x254d08: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x254d08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x254d0c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x254d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x254d10: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x254d10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x254d14: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x254D14u;
    {
        const bool branch_taken_0x254d14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x254D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254D14u;
        // 0x254d18: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254d14) {
            ctx->pc = 0x254CECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_254cec;
        }
    }
    ctx->pc = 0x254D1Cu;
    // 0x254d1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x254d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254d20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x254d20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254d24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x254d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254d28: 0x3e00008  jr          $ra
    ctx->pc = 0x254D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254D28u;
        // 0x254d2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254D30u;
}
