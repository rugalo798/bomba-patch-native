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

// Function: sub_002B1150
// Address: 0x2b1150 - 0x2b1200
void sub_002B1150_0x2b1150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1150_0x2b1150");
#endif

    switch (ctx->pc) {
        case 0x2b1168u: goto label_2b1168;
        case 0x2b1190u: goto label_2b1190;
        case 0x2b11bcu: goto label_2b11bc;
        case 0x2b11e4u: goto label_2b11e4;
        default: break;
    }

    ctx->pc = 0x2b1150u;

    // 0x2b1150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b1150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b1154: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2b1154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b1158: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b1158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b115c: 0x27a3002c  addiu       $v1, $sp, 0x2C
    ctx->pc = 0x2b115cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x2b1160: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B1160u;
    {
        const bool branch_taken_0x2b1160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1160u;
        // 0x2b1164: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1160) {
            ctx->pc = 0x2B1184u;
            goto label_2b1184;
        }
    }
    ctx->pc = 0x2B1168u;
label_2b1168:
    // 0x2b1168: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2b1168u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b116c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2b116cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2b1170: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2b1170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b1174: 0x0  nop
    ctx->pc = 0x2b1174u;
    // NOP
    // 0x2b1178: 0x0  nop
    ctx->pc = 0x2b1178u;
    // NOP
    // 0x2b117c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B117Cu;
    {
        const bool branch_taken_0x2b117c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b117c) {
            ctx->pc = 0x2B1168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b1168;
        }
    }
    ctx->pc = 0x2B1184u;
label_2b1184:
    // 0x2b1184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b1184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1188: 0xc0ac480  jal         func_2B1200
    ctx->pc = 0x2B1188u;
    SET_GPR_U32(ctx, 31, 0x2B1190u);
    ctx->pc = 0x2B118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1188u;
    // 0x2b118c: 0x27a5002c  addiu       $a1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1200u, 0x2B1188u, 0x2B1190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1190u;
label_2b1190:
    // 0x2b1190: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2b1190u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2b1194: 0x8c42180c  lw          $v0, 0x180C($v0)
    ctx->pc = 0x2b1194u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57180Cu));
    // 0x2b1198: 0x408026  xor         $s0, $v0, $zero
    ctx->pc = 0x2b1198u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x2b119c: 0x2e100001  sltiu       $s0, $s0, 0x1
    ctx->pc = 0x2b119cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2b11a0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B11A0u;
    {
        const bool branch_taken_0x2b11a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b11a0) {
            ctx->pc = 0x2B11B4u;
            goto label_2b11b4;
        }
    }
    ctx->pc = 0x2B11A8u;
    // 0x2b11a8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2b11a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2b11ac: 0x90421913  lbu         $v0, 0x1913($v0)
    ctx->pc = 0x2b11acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571913u));
    // 0x2b11b0: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x2b11b0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2b11b4:
    // 0x2b11b4: 0xc25d384  jal         func_974E10
    ctx->pc = 0x2B11B4u;
    SET_GPR_U32(ctx, 31, 0x2B11BCu);
    ctx->pc = 0x974E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974E10u, 0x2B11B4u, 0x2B11BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B11BCu;
label_2b11bc:
    // 0x2b11bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b11bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b11c0: 0x1019c0  sll         $v1, $s0, 7
    ctx->pc = 0x2b11c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 7));
    // 0x2b11c4: 0x3044007f  andi        $a0, $v0, 0x7F
    ctx->pc = 0x2b11c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x2b11c8: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x2b11c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x2b11cc: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2b11ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2b11d0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b11d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b11d4: 0xac402ac0  sw          $zero, 0x2AC0($v0)
    ctx->pc = 0x2b11d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C2AC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C2AC0u, _value); } while (0);
    // 0x2b11d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b11d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b11dc: 0xc0ac480  jal         func_2B1200
    ctx->pc = 0x2B11DCu;
    SET_GPR_U32(ctx, 31, 0x2B11E4u);
    ctx->pc = 0x2B11E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B11DCu;
    // 0x2b11e0: 0xa3a3002c  sb          $v1, 0x2C($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 44), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1200u, 0x2B11DCu, 0x2B11E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B11E4u;
label_2b11e4:
    // 0x2b11e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b11e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b11e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b11e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b11ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2B11ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B11F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B11ECu;
        // 0x2b11f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B11ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B11F4u;
    // 0x2b11f4: 0x0  nop
    ctx->pc = 0x2b11f4u;
    // NOP
    // 0x2b11f8: 0x0  nop
    ctx->pc = 0x2b11f8u;
    // NOP
    // 0x2b11fc: 0x0  nop
    ctx->pc = 0x2b11fcu;
    // NOP
    ctx->pc = 0x2b1200u;
}
